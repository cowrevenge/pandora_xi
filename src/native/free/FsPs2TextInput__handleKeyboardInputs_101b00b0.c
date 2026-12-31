/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b00b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "FsTextInput_onFinalize_101b6c00.h"
#include "FsTextInput_onKeyDown_101b5d10.h"
#include "FsTextInput_turnOffWordCompletion_101b6ea0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "operator_delete_10311bf0.h"

uint32_t FsPs2TextInput__handleKeyboardInputs(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x23dcu;
uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_23d0;
    uint32_t loc_23d4;
    uint32_t loc_23d8;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b00bau: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_101b00ba;
    case 0x101b00d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b00d1;
    case 0x101b00dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b00df;
    case 0x101b00ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b00eb;
    case 0x101b00fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b00fd;
    case 0x101b0101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0101;
    case 0x101b0105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0105;
    case 0x101b0118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0118;
    case 0x101b012du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b012d;
    case 0x101b0136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0136;
    case 0x101b0145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0145;
    case 0x101b014au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b014a;
    case 0x101b0151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0151;
    case 0x101b0157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0157;
    case 0x101b015cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b015c;
    case 0x101b016cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b016c;
    case 0x101b0188u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0188;
    case 0x101b0196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0196;
    case 0x101b01a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b01a2;
    case 0x101b01a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01a7;
    case 0x101b01adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01ad;
    case 0x101b01b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01b8;
    case 0x101b01bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01bb;
    case 0x101b01c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01c0;
    case 0x101b01c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01c5;
    case 0x101b01cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01ca;
    case 0x101b01ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01cc;
    case 0x101b01d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01d1;
    case 0x101b01e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01e1;
    case 0x101b01f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01f6;
    case 0x101b01ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b01ff;
    case 0x101b0205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0205;
    case 0x101b0214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0214;
    case 0x101b0223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0223;
    case 0x101b022fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b022f;
    case 0x101b023fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b023f;
    case 0x101b0246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0246;
    case 0x101b024fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b024f;
    case 0x101b0257u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0257;
    case 0x101b0260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0260;
    case 0x101b0268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0268;
    case 0x101b026fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b026f;
    case 0x101b0273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0273;
    case 0x101b0279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0279;
    case 0x101b027du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b027d;
    case 0x101b0283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0283;
    case 0x101b028bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b028b;
    case 0x101b029bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b029b;
    case 0x101b02a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02a1;
    case 0x101b02b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02b0;
    case 0x101b02b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02b6;
    case 0x101b02c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02c5;
    case 0x101b02ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02cc;
    case 0x101b02d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02d3;
    case 0x101b02dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02db;
    case 0x101b02e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02e3;
    case 0x101b02e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b02e7;
    case 0x101b02ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b02ec;
    case 0x101b02f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b02f1;
    case 0x101b02fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b02fa;
    case 0x101b0307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0307;
    case 0x101b0313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0313;
    case 0x101b0329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0329;
    case 0x101b032fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b032f;
    case 0x101b0337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0337;
    case 0x101b033fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b033f;
    case 0x101b0346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0346;
    case 0x101b034au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b034a;
    case 0x101b0355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0355;
    case 0x101b0359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0359;
    case 0x101b035eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b035e;
    case 0x101b0363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0363;
    case 0x101b036au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b036a;
    case 0x101b036eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b036e;
    case 0x101b0375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0375;
    case 0x101b0381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0381;
    case 0x101b0388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0388;
    case 0x101b039cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b039c;
    case 0x101b03a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b03a8;
    case 0x101b03b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b03b4;
    case 0x101b03c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b03c0;
    case 0x101b03d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b03d0;
    case 0x101b03e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b03e3;
    case 0x101b03f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b03f1;
    case 0x101b03f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b03f3;
    case 0x101b03fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b03fd;
    case 0x101b040fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b040f;
    case 0x101b0414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0414;
    case 0x101b041bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b041b;
    case 0x101b0424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0424;
    case 0x101b042fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b042f;
    case 0x101b043eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b043e;
    case 0x101b044bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b044b;
    case 0x101b0459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0459;
    case 0x101b0463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0463;
    case 0x101b0472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0472;
    case 0x101b047du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b047d;
    case 0x101b0484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0484;
    case 0x101b0488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0488;
    case 0x101b0498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0498;
    case 0x101b04b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b04b4;
    case 0x101b04c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b04c2;
    case 0x101b04ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b04ce;
    case 0x101b04d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b04d3;
    case 0x101b04ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b04dd;
    case 0x101b04e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b04e4;
    case 0x101b04f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b04f3;
    case 0x101b050fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b050f;
    case 0x101b051eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b051e;
    case 0x101b052cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b052c;
    case 0x101b0531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0531;
    case 0x101b0537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0537;
    case 0x101b053bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b053b;
    case 0x101b053fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b053f;
    case 0x101b054fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b054f;
    case 0x101b0558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0558;
    case 0x101b055fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b055f;
    case 0x101b0569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0569;
    case 0x101b057au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b057a;
    case 0x101b0589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0589;
    case 0x101b0597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0597;
    case 0x101b059cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b059c;
    case 0x101b05abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b05ab;
    case 0x101b05c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b05c7;
    case 0x101b05d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b05d1;
    case 0x101b05e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b05e0;
    case 0x101b05e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b05e7;
    case 0x101b05ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b05ec;
    case 0x101b05f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b05f3;
    case 0x101b05f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b05f8;
    case 0x101b0607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0607;
    case 0x101b061cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b061c;
    case 0x101b0621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0621;
    case 0x101b0629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0629;
    case 0x101b0631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0631;
    case 0x101b0641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0641;
    case 0x101b065du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b065d;
    case 0x101b066cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b066c;
    case 0x101b067cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b067c;
    case 0x101b0681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0681;
    case 0x101b0688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0688;
    case 0x101b0691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0691;
    case 0x101b0696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0696;
    case 0x101b069eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b069e;
    case 0x101b06a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b06a6;
    case 0x101b06b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b06b5;
    case 0x101b06d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b06d1;
    case 0x101b06e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b06e0;
    case 0x101b06e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b06e9;
    case 0x101b06fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b06fb;
    case 0x101b0703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0703;
    case 0x101b070fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b070f;
    case 0x101b0716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0716;
    case 0x101b071fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b071f;
    case 0x101b0724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0724;
    case 0x101b072cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b072c;
    case 0x101b0732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0732;
    case 0x101b0740u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0740;
    case 0x101b0745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0745;
    case 0x101b074cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b074c;
    case 0x101b0754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0754;
    case 0x101b0759u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0759;
    case 0x101b075eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b075e;
    case 0x101b0763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0763;
    case 0x101b0771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0771;
    case 0x101b0777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0777;
    case 0x101b077cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b077c;
    case 0x101b0781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0781;
    case 0x101b078fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b078f;
    case 0x101b07a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b07a4;
    case 0x101b07b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b07b3;
    case 0x101b07bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b07bc;
    case 0x101b07c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b07c1;
    case 0x101b07d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b07d0;
    case 0x101b07d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b07d6;
    case 0x101b07dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b07dc;
    case 0x101b07e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b07e4;
    case 0x101b07f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b07f4;
    case 0x101b07fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b07fc;
    case 0x101b0810u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0810;
    case 0x101b081eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b081e;
    case 0x101b0827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0827;
    case 0x101b082cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b082c;
    case 0x101b0833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0833;
    case 0x101b0838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0838;
    case 0x101b083du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b083d;
    case 0x101b0841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0841;
    case 0x101b0845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0845;
    case 0x101b084du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b084d;
    case 0x101b0855u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0855;
    case 0x101b0864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0864;
    case 0x101b0887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0887;
    case 0x101b088du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b088d;
    case 0x101b0892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0892;
    case 0x101b08a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b08a1;
    case 0x101b08b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b08b5;
    case 0x101b08bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b08ba;
    case 0x101b08beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b08be;
    case 0x101b08c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b08c2;
    case 0x101b08ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b08ce;
    case 0x101b08deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b08de;
    case 0x101b08ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b08ec;
    case 0x101b08fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b08fa;
    case 0x101b08feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b08fe;
    case 0x101b090eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b090e;
    case 0x101b092au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b092a;
    case 0x101b0936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0936;
    case 0x101b093bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b093b;
    case 0x101b0946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0946;
    case 0x101b094bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b094b;
    case 0x101b0959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0959;
    case 0x101b0963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0963;
    case 0x101b0974u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0974;
    case 0x101b097fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b097f;
    case 0x101b0984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0984;
    case 0x101b0993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0993;
    case 0x101b09a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09a2;
    case 0x101b09a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09a9;
    case 0x101b09b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09b1;
    case 0x101b09b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09b7;
    case 0x101b09bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09bf;
    case 0x101b09c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09c5;
    case 0x101b09cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09cd;
    case 0x101b09d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09d3;
    case 0x101b09e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09e3;
    case 0x101b09eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09ea;
    case 0x101b09eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09ee;
    case 0x101b09f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09f5;
    case 0x101b09f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b09f9;
    case 0x101b0a08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a08;
    case 0x101b0a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0a16;
    case 0x101b0a27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a27;
    case 0x101b0a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a3e;
    case 0x101b0a53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a53;
    case 0x101b0a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a59;
    case 0x101b0a61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a61;
    case 0x101b0a69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a69;
    case 0x101b0a70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a70;
    case 0x101b0a74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a74;
    case 0x101b0a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a7f;
    case 0x101b0a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0a83;
    case 0x101b0a88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0a88;
    case 0x101b0a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a8d;
    case 0x101b0a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a94;
    case 0x101b0a98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a98;
    case 0x101b0a9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0a9f;
    case 0x101b0aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0aab;
    case 0x101b0ab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0ab2;
    case 0x101b0ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0ac1;
    case 0x101b0addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0add;
    case 0x101b0aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0aec;
    case 0x101b0b06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b06;
    case 0x101b0b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b16;
    case 0x101b0b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b1d;
    case 0x101b0b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b2f;
    case 0x101b0b3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b3e;
    case 0x101b0b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b4c;
    case 0x101b0b50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b50;
    case 0x101b0b52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b52;
    case 0x101b0b5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b0b5c;
    case 0x101b0b61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b61;
    case 0x101b0b66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b66;
    case 0x101b0b71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b71;
    case 0x101b0b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b7a;
    case 0x101b0b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b82;
    case 0x101b0b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b89;
    case 0x101b0b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0b8e;
    case 0x101b0b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0b9d;
    case 0x101b0bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0bb9;
    case 0x101b0bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0bc7;
    case 0x101b0bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0bd1;
    case 0x101b0bdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0bdb;
    case 0x101b0bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0bf1;
    case 0x101b0c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0c0d;
    case 0x101b0c1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0c1c;
    case 0x101b0c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0c21;
    case 0x101b0c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0c2a;
    case 0x101b0c3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0c3f;
    case 0x101b0c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0c54;
    case 0x101b0c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0c5f;
    case 0x101b0c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0c68;
    case 0x101b0c70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0c70;
    case 0x101b0c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0c77;
    case 0x101b0c7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0c7c;
    case 0x101b0c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0c8b;
    case 0x101b0ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0ca0;
    case 0x101b0ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0ca7;
    case 0x101b0cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0cb6;
    case 0x101b0cc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0cc0;
    case 0x101b0ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0cca;
    case 0x101b0cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0cd6;
    case 0x101b0cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0cdb;
    case 0x101b0ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0ce4;
    case 0x101b0cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0cf3;
    case 0x101b0d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d08;
    case 0x101b0d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d11;
    case 0x101b0d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d17;
    case 0x101b0d1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d1b;
    case 0x101b0d22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d22;
    case 0x101b0d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d29;
    case 0x101b0d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d31;
    case 0x101b0d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d39;
    case 0x101b0d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0d41;
    case 0x101b0d46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0d46;
    case 0x101b0d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d4b;
    case 0x101b0d52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d52;
    case 0x101b0d5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d5a;
    case 0x101b0d60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d60;
    case 0x101b0d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d68;
    case 0x101b0d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d6e;
    case 0x101b0d76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d76;
    case 0x101b0d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0d86;
    case 0x101b0da2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0da2;
    case 0x101b0db0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0db0;
    case 0x101b0db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0db9;
    case 0x101b0dbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0dbe;
    case 0x101b0dc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0dc4;
    case 0x101b0dd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0dd9;
    case 0x101b0de0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0de0;
    case 0x101b0de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0de4;
    case 0x101b0de8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0de8;
    case 0x101b0e04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0e04;
    case 0x101b0e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e09;
    case 0x101b0e10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e10;
    case 0x101b0e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e14;
    case 0x101b0e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e1c;
    case 0x101b0e2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e2a;
    case 0x101b0e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e3a;
    case 0x101b0e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0e56;
    case 0x101b0e65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e65;
    case 0x101b0e6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e6d;
    case 0x101b0e74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e74;
    case 0x101b0e7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e7c;
    case 0x101b0e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e8b;
    case 0x101b0e8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0e8c;
    case 0x101b0e9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0e9a;
    case 0x101b0eb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0eb6;
    case 0x101b0ec5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0ec5;
    case 0x101b0eceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0ece;
    case 0x101b0ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0ed3;
    case 0x101b0edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0eda;
    case 0x101b0edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0ede;
    case 0x101b0eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0eee;
    case 0x101b0f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0f0a;
    case 0x101b0f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f19;
    case 0x101b0f20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f20;
    case 0x101b0f25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f25;
    case 0x101b0f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f2a;
    case 0x101b0f32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f32;
    case 0x101b0f3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f3b;
    case 0x101b0f4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f4b;
    case 0x101b0f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b0f5d;
    case 0x101b0f6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f6c;
    case 0x101b0f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0f71;
    case 0x101b0f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f76;
    case 0x101b0f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f7d;
    case 0x101b0f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0f82;
    case 0x101b0f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0f90;
    case 0x101b0f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0f98;
    case 0x101b0facu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b0fac;
    case 0x101b0fbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0fbb;
    case 0x101b0fc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0fc0;
    case 0x101b0fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b0fc8;
    case 0x101b0fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0fd4;
    case 0x101b0fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b0fe6;
    case 0x101b0ff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b0ff7;
    case 0x101b1008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b1008;
    case 0x101b100fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b100f;
    case 0x101b1010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b1010;
    case 0x101b1014u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b1014;
    case 0x101b101du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b101d;
    case 0x101b102cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b102c;
    case 0x101b103eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b103e;
    case 0x101b104cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b104c;
    case 0x101b1051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b1051;
    case 0x101b1055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b1055;
    case 0x101b105bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b105b;
    case 0x101b1063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b1063;
    case 0x101b1069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b1069;
    case 0x101b1072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b1072;
    case 0x101b1081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b1081;
    case 0x101b1089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b1089;
    case 0x101b109du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b109d;
    case 0x101b10acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b10ac;
    case 0x101b10b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b10b3;
    case 0x101b10bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b10bb;
    case 0x101b10c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b10c1;
    case 0x101b10c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b10c9;
    case 0x101b10d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b10d9;
    case 0x101b10ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b10eb;
    case 0x101b1104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b1104;
    case 0x101b110eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b110e;
    case 0x101b111eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b111e;
    case 0x101b1129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); goto E_101b1129;
    case 0x101b1138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b1138;
    case 0x101b113au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b113a;
    case 0x101b1149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101b1149;
    case 0x101b114bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b114b;
    case 0x101b1157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b1157;
    case 0x101b1160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b1160;
    case 0x101b1165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b1165;
    case 0x101b1167u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_23d8 = xi_ld32(pnx_sp0 + (-9176)); loc_23d4 = xi_ld32(pnx_sp0 + (-9172)); loc_23d0 = xi_ld32(pnx_sp0 + (-9168)); goto E_101b1167;
    case 0x101b1177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b1177;
    case 0x101b1183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_101b1183;
    default: break;
    }
E_101b00b0:
E_101b00ba:
    xi_st32(pnx_sp0 + (-9152), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-9156), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-9160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-9164), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-9141), (uint8_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = FsCandidateMenu_init_items(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8676))), in_df, eax, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    edx = t1;
E_101b00d1:
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t2));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t2;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t4 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_101b00df:
    if (xi_ld8(self + (61676)) != 0u)
    {
        edi = eax;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (61676));
E_101b0101:
        ebx = xi_ld32(pnx_sp0 + (-9140));
    }
    else
    {
        edi = eax;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (61676));
E_101b00eb:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(0x1c2u));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9128))));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-9128));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        t7 = pnx_gcall_at(pnx_esp, 0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 8u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9128))), 0x1c2u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_101b00fd:
        ebx = eax;
    }
E_101b0105:
    t10 = (uint8_t)arg_0x8;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t10));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t11 = FsPs2TextInput_find_key_code_index(t10);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    ebp = t10;
E_101b0118:
    xi_st8(pnx_sp0 + (-9148), (uint8_t)((uint8_t)eax));
    if (xi_ld8(self + (61676)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (61676));
        goto L_101b01ad;
    }
E_101b012d:
    if (ebp - 1u > 0xcfu) goto L_101b0151;
    ebp = ebp - 1u;
E_101b0136:
    switch (ebp)
    {
    case 0: eax = 0u; goto L_101b0157;
    case 27: case 68: eax = 1u; goto L_101b0145;
    case 199: case 207: goto L_101b01a7;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 200: case 201: case 202: case 203: case 204: case 205: case 206: goto L_101b0151;
    default: XI_TRAP(0x1b013eu, "switch");
    }
    return 0;
L_101b0145: ;
E_101b0145:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t26 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t26;
E_101b014a:
    *out_edx = xi_ld32(self + (0));
    t27 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t28 = (*out_edx);
    edx = t28;
L_101b0151: ;
E_101b0151:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    loc_23d0 = edi;
L_101b0f82: ;
E_101b0f82:
    t542 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t542));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t542), (uint32_t)(uintptr_t)(loc_23d0));
E_101b0f90:
    t543 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t543));
    edx = t543;
    loc_23d0 = t543;
L_101b0f98: ;
E_101b0f98:
    t544 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t544));
    t545 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t545));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t545, t544, loc_23d0, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t546 = (*out_ecx);
    ecx = t546;
E_101b0fac:
    t547 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t547));
    eax = t547;
    edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    loc_23d0 = t547;
L_101b1160: ;
E_101b1160:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t562 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t563 = (*out_ecx);
    eax = t562;
    ecx = t563;
L_101b1165: ;
E_101b1165:
    edi = eax;
L_101b1167: ;
E_101b1167:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t564 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t564));
    *out_eax = t564;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t565 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t566 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t564), (uint32_t)(uintptr_t)(edi));
    t567 = (*out_edx);
    eax = t566;
    edx = t567;
E_101b1177:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t568 = (FsCandidateMenu_dtor_items(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8676))), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t568;
E_101b1183:
    *out_ebx = xi_ld32(pnx_sp0 + (-9152));
    *out_esi = xi_ld32(pnx_sp0 + (-9160));
    *out_edi = xi_ld32(pnx_sp0 + (-9164));
    *out_ebp = xi_ld32(pnx_sp0 + (-9156));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-9141));
L_101b0157: ;
E_101b0157:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t15 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t15;
E_101b015c:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(edi));
E_101b016c:
    t17 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t17));
    t18 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t18));
    t19 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t19));
    *out_edx = t19;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t19, t18, t17, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t20 = (*out_edx);
    edx = t20;
E_101b0188:
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t21));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t22 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t23 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t21));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_101b0196:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (FsKeyboard_keyboardTrgClear(XI_CAST(unsigned char *, 0x104e1c40u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_ecx);
    ecx = t25;
    edi = eax;
E_101b01a2:
    goto L_101b1167;
L_101b01a7: ;
E_101b01a7:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    loc_23d0 = edi;
L_101b1072: ;
E_101b1072:
    t290 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t290));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t290), (uint32_t)(uintptr_t)(loc_23d0));
E_101b1081:
    t291 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t291));
    loc_23d0 = t291;
L_101b1089: ;
E_101b1089:
    t292 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t292));
    t293 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t293));
    *out_eax = t293;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t294 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t293, t292, loc_23d0, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t294;
E_101b109d:
    t295 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t295));
    ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    edx = t295;
    loc_23d0 = t295;
    goto L_101b1160;
L_101b01ad: ;
E_101b01ad:
    if (xi_ld32(self + (61708)) != 1u)
    {
        ecx = xi_ld32(self + (61708));
        goto L_101b01f6;
    }
    ecx = xi_ld32(self + (61708));
E_101b01b8:
    if (ebp == 1u)
    {
E_101b01cc:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        t30 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t30;
    }
    else
    {
        ebp = ebp - 1u;
E_101b01bb:
        if (ebp == 0x1bu) goto L_101b01c5;
        ebp = ebp - 0x1bu;
E_101b01c0:
        if (ebp != 0x29u) goto L_101b01d1;
L_101b01c5: ;
E_101b01c5:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        t29 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t29;
E_101b01ca: ;
    }
L_101b01d1: ;
E_101b01d1:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t31));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(edi));
E_101b01e1:
    t32 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t32));
    t33 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t33));
    eax = t32;
    loc_23d0 = t32;
    loc_23d4 = t33;
L_101b114b: ;
E_101b114b:
    t559 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t559));
    *out_edx = t559;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t559, loc_23d4, loc_23d0, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t560 = (*out_edx);
    edx = t560;
E_101b1157:
    t561 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t561));
    eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    ecx = t561;
    loc_23d0 = t561;
    goto L_101b1160;
L_101b01f6: ;
E_101b01f6:
    if ((int32_t)ebp > 69) goto L_101b0984;
    zf = ebp == 0x45u;
E_101b01ff:
    if (zf) goto L_101b082c;
E_101b0205:
    if (ebp + 0x40u > 0x84u) goto L_101b10eb;
    ebp = ebp + 0x40u;
E_101b0214:
    switch (ebp)
    {
    case 0: edx = 0u; goto L_101b0732;
    case 65: edx = 1u; goto L_101b047d;
    case 78: edx = 2u; goto L_101b05ec;
    case 79: goto L_101b09d3;
    case 85: edx = 4u; goto L_101b0223;
    case 89: edx = 5u; goto L_101b02b6;
    case 92: edx = 6u; goto L_101b082c;
    case 110: edx = 7u; goto L_101b0681;
    case 119: edx = 8u; goto L_101b0d08;
    case 121: edx = 9u; goto L_101b0329;
    case 122: edx = 10u; goto L_101b07d6;
    case 123: case 124: case 125: case 126: case 128: case 129: case 130: case 131: case 132: edx = 11u; goto L_101b10ac;
    case 127: edx = 12u; goto L_101b070f;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 80: case 81: case 82: case 83: case 84: case 86: case 87: case 88: case 90: case 91: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 120: edx = 13u; goto L_101b10eb;
    default: XI_TRAP(0x1b021cu, "switch");
    }
    return 0;
L_101b0223: ;
E_101b0223:
    if ((uint8_t)arg_0x10 != 1u)
    {
        ebx = arg_0x10;
        goto L_101b0268;
    }
E_101b022f:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9132))));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9136))));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(edi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-9132));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-9136));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t209 = pnx_gcall_at(pnx_esp, 0x102bc882u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9136))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9132))));
    t210 = (*out_ecx);
    t211 = (*out_edx);
    eax = t209;
    ecx = t210;
    edx = t211;
E_101b023f:
    t212 = xi_ld32(pnx_sp0 + (-9136));
    if (t212 != 0x19u)
    {
E_101b0257:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(3u));
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = (FsConfig_setConfigValue(3u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t214 = (*out_ecx);
        ecx = t214;
E_101b0260: ;
    }
    else
    {
E_101b0246:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(3u));
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = (FsConfig_setConfigValue(3u, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t213 = (*out_ecx);
        ecx = t213;
E_101b024f: ;
    }
    goto L_101b1167;
L_101b0268: ;
E_101b0268:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t215 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t216 = (*out_ecx);
    t217 = (*out_edx);
    eax = t215;
    ecx = t216;
    edx = t217;
E_101b026f:
    if ((uint8_t)eax != 0u) goto L_101b02a1;
E_101b0273:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t218 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t219 = (*out_ecx);
    t220 = (*out_edx);
    eax = t218;
    ecx = t219;
    edx = t220;
E_101b0279:
    if (eax == 0u) goto L_101b02a1;
E_101b027d:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t221 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t222 = (*out_ecx);
    eax = t221;
    ecx = t222;
E_101b0283:
    if (eax == 0u) goto L_101b1167;
E_101b028b:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t223 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t223));
    *out_eax = t223;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t224 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t223), (uint32_t)(uintptr_t)(edi));
    eax = t224;
E_101b029b:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebx));
    loc_23d0 = ebx;
L_101b07fc: ;
E_101b07fc:
    t225 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t225));
    t226 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t226));
    *out_edx = t226;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t226, t225, loc_23d0, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t227 = (*out_edx);
    edx = t227;
E_101b0810:
    t228 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t228));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t229 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t230 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t228));
    eax = t230;
E_101b081e:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t231 = (*out_ecx);
    ecx = t231;
    edi = eax;
E_101b0827:
    goto L_101b1167;
L_101b02a1: ;
E_101b02a1:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t232 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t232));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t232), (uint32_t)(uintptr_t)(edi));
E_101b02b0:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebx));
    loc_23d0 = ebx;
    goto L_101b1089;
L_101b02b6: ;
E_101b02b6:
    if (arg_0x4 != 0u) goto L_101b1167;
E_101b02c5:
    *out_eax = xi_ld32(self + (0));
    t193 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t194 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t193) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t194;
E_101b02cc:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t195 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t196 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t195) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t197 = (*out_edx);
    eax = t196;
    edx = t197;
E_101b02d3:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(eax));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t198 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x23d0u;

    t199 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t198) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t200 = (*out_edx);
    eax = t199;
    edx = t200;
E_101b02db:
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t201 = (uint32_t)(uintptr_t)(FsTextInput_onFinalize(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, xi_ld32(pnx_sp0 + (-9168)), in_cf, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebx, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t202 = (*out_ecx);
    t203 = (*out_edx);
    eax = t201;
    ecx = t202;
    edx = t203;
E_101b02e3:
    if ((int32_t)eax >= 0) goto L_101b02f1;
E_101b02e7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t204 = (*out_ecx);
    ecx = t204;
E_101b02ec:
    goto L_101b1167;
L_101b02f1: ;
E_101b02f1:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t205 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t206 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t205) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t207 = (*out_ecx);
    t208 = (*out_edx);
    eax = t206;
    ecx = t207;
    edx = t208;
L_101b02fa: ;
E_101b02fa:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    xi_st8(self + (61728), (uint8_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t382 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9168))));
    t383 = (*out_ecx);
    t384 = (*out_edx);
    eax = t382;
    ecx = t383;
    edx = t384;
E_101b0307:
    t385 = -(eax != 0u) + 1u;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t385));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(edi));
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t385));
    t386 = (*out_ecx);
    ecx = t386;
E_101b0313:
    xi_st8(self + (61731), (uint8_t)(0u));
    xi_st32(self + (62192), (uint32_t)(0u));
    goto L_101b1167;
L_101b0329: ;
E_101b0329:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t162 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t163 = (*out_edx);
    eax = t162;
    edx = t163;
E_101b032f:
    if (eax == 0u) goto L_101b0414;
E_101b0337:
    if ((int32_t)ebx <= 0) goto L_101b0414;
E_101b033f:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t164 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t165 = (*out_edx);
    eax = t164;
    edx = t165;
E_101b0346:
    if ((uint8_t)eax == 0u) goto L_101b0363;
E_101b034a:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t166 = (uint32_t)(uintptr_t)((FsPhraseConstructor_isResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t167 = (*out_ecx);
    t168 = (*out_edx);
    eax = t166;
    ecx = t167;
    edx = t168;
E_101b0355:
    if ((uint8_t)eax == 0u) goto L_101b0363;
E_101b0359:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t169 = (*out_ecx);
    ecx = t169;
E_101b035e:
    goto L_101b1167;
L_101b0363: ;
E_101b0363:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t170 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t171 = (*out_edx);
    eax = t170;
    edx = t171;
E_101b036a:
    if ((uint8_t)eax != 0u)
    {
E_101b036e:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t172 = (uint32_t)(uintptr_t)((FsTextInput_turnOffWordCompletion((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t173 = (*out_ecx);
        t174 = (*out_edx);
        eax = t172;
        ecx = t173;
        edx = t174;
E_101b0375:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x15u));
        xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 3u, 0u);
        t175 = (*out_edx);
        edx = t175;
E_101b0381:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t176 = (*out_edx);
        edx = t176;
    }
E_101b0388:
    t177 = xi_ld32(self + (61736)) + 1u;
    xi_st32(self + (61736), (uint32_t)(t177));
    if (t177 != 1u)
    {
        eax = t177;
        goto L_101b03f3;
    }
    eax = t177;
    ecx = t177;
L_101b039c: ;
E_101b039c:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t488 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 2u, 0u);
    t489 = (*out_ecx);
    t490 = (*out_edx);
    eax = t488;
    ecx = t489;
    edx = t490;
E_101b03a8:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t491 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 2u, 0u);
    t492 = (*out_ecx);
    t493 = (*out_edx);
    eax = t491;
    ecx = t492;
    edx = t493;
E_101b03b4:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t494 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x12u, 0u, 0u);
    eax = t494;
E_101b03c0:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t495 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t495));
    *out_eax = eax;
    *out_edx = t495;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t496 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t495), (uint32_t)(uintptr_t)(edi));
    t497 = (*out_edx);
    eax = t496;
    edx = t497;
E_101b03d0:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x10377cbcu));
    *out_ebx = ebx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, edi, in_esi, zf, ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10377cbcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t498 = (*out_edx);
    edx = t498;
E_101b03e3:
    t499 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t499));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t500 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t501 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t499));
    eax = t501;
E_101b03f1:
    edi = eax;
L_101b03f3: ;
E_101b03f3:
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (61700))) + (0));
    t502 = xi_ld32(self + (61700));
    t503 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (61700))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t503) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t502));
    t504 = (*out_ecx);
    t505 = (*out_edx);
    ecx = t504;
    edx = t505;
E_101b03fd:
    xi_st8(self + (61731), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9140))));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(edi));
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x102bc870u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9140))));
    t506 = (*out_ecx);
    ecx = t506;
E_101b040f:
    goto L_101b1167;
L_101b0414: ;
E_101b0414:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t178 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t179 = (*out_ecx);
    t180 = (*out_edx);
    eax = t178;
    ecx = t179;
    edx = t180;
E_101b041b:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0f82;
    }
    loc_23d0 = edi;
E_101b0424:
    if (arg_0xc == 0u) goto L_101b0463;
    eax = (eax & 0xffffff00u) | arg_0xc;
E_101b042f:
    t181 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t181));
    *out_eax = eax;
    *out_edx = t181;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t182 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t181), (uint32_t)(uintptr_t)(loc_23d0));
    t183 = (*out_edx);
    eax = t182;
    edx = t183;
E_101b043e:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x26u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x26u, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t184 = (*out_edx);
    edx = t184;
E_101b044b:
    t185 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t185));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t185;
    t186 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t187 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t185));
    t188 = (*out_ecx);
    eax = t187;
    ecx = t188;
E_101b0459:
    xi_st8(pnx_sp0 + (-9141), (uint8_t)(1u));
    goto L_101b1165;
L_101b0463: ;
E_101b0463:
    t189 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t189));
    *out_eax = t189;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t190 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t191 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t189), (uint32_t)(uintptr_t)(loc_23d0));
    t192 = (*out_edx);
    eax = t191;
    edx = t192;
E_101b0472:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x28u));
    loc_23d0 = 0u;
    loc_23d4 = 0u;
    loc_23d8 = 0x28u;
L_101b0ca0: ;
E_101b0ca0:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t411 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_23d8, loc_23d4, loc_23d0, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t411;
E_101b0ca7:
    t412 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t412));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t413 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t414 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t412));
    t415 = (*out_ecx);
    eax = t414;
    ecx = t415;
E_101b0cb6:
    xi_st8(pnx_sp0 + (-9141), (uint8_t)(1u));
    goto L_101b1165;
L_101b047d: ;
E_101b047d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t103 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    eax = t103;
    ecx = t104;
    edx = t105;
E_101b0484:
    if ((uint8_t)eax == 0u)
    {
E_101b04d3:
        if (xi_ld8(self + (61731)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (61731));
E_101b0531:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t130 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t131 = (*out_edx);
            eax = t130;
            edx = t131;
E_101b0537:
            if (eax == 0u) goto L_101b059c;
E_101b053b:
            if ((int32_t)ebx <= 0) goto L_101b059c;
E_101b053f:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
            t132 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(t132));
            *out_edx = t132;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t132), (uint32_t)(uintptr_t)(edi));
            t133 = (*out_edx);
            edx = t133;
E_101b054f:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
            *out_eax = xi_ld32(self + (0));
            t134 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t135 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t134) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
            eax = t135;
E_101b0558:
            *out_eax = eax;
            *out_edx = xi_ld32(self + (0));
            t136 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t137 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t136) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t138 = (*out_edx);
            eax = t137;
            edx = t138;
E_101b055f:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = (FsKeyboard_keyboardTrgClear(XI_CAST(unsigned char *, 0x104e1c40u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t139 = (*out_edx);
            edx = t139;
E_101b0569:
            t140 = xi_ld32(self + (61700));
            xi_st8(self + (61728), (uint8_t)(0u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t140) + (0));
            t141 = xi_ld32(XI_PTR(unsigned char *, t140) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t142 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t141) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t140));
            eax = t142;
E_101b057a:
            t143 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(t143));
            *out_eax = eax;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            *out_edx = t143;
            t144 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t145 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t143));
            t146 = (*out_ecx);
            t147 = (*out_edx);
            eax = t145;
            ecx = t146;
            edx = t147;
E_101b0589:
            xi_st8(self + (61731), (uint8_t)(0u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t148 = (*out_ecx);
            ecx = t148;
            edi = eax;
E_101b0597: ;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (61731));
E_101b04dd:
            *out_edx = xi_ld32(self + (0));
            t117 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t117) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t118 = (*out_edx);
            edx = t118;
E_101b04e4:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
            t119 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(t119));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t119), (uint32_t)(uintptr_t)(edi));
E_101b04f3:
            t120 = arg_0x10;
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(t120));
            t121 = arg_0xc;
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(t121));
            t122 = xi_ld32(pnx_sp0 + (-9148));
            xi_st32(pnx_sp0 + (-9176), (uint32_t)(t122));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t122, t121, t120, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t123 = (*out_ecx);
            ecx = t123;
E_101b050f:
            t124 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(t124));
            *out_eax = t124;
            *out_ecx = ecx;
            *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            t125 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t126 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t124));
            t127 = (*out_ecx);
            t128 = (*out_edx);
            eax = t126;
            ecx = t127;
            edx = t128;
E_101b051e:
            xi_st8(self + (61731), (uint8_t)(0u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t129 = (*out_ecx);
            ecx = t129;
            edi = eax;
E_101b052c: ;
        }
    }
    else
    {
E_101b0488:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
        t106 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(t106));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t106), (uint32_t)(uintptr_t)(edi));
E_101b0498:
        t107 = arg_0x10;
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(t107));
        t108 = arg_0xc;
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(t108));
        t109 = xi_ld32(pnx_sp0 + (-9148));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)(t109));
        *out_edx = t109;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t109, t108, t107, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t110 = (*out_edx);
        edx = t110;
E_101b04b4:
        t111 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(t111));
        *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        *out_ecx = t111;
        *out_edx = edx;
        t112 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        t113 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t111));
        t114 = (*out_ecx);
        t115 = (*out_edx);
        eax = t113;
        ecx = t114;
        edx = t115;
E_101b04c2:
        xi_st8(pnx_sp0 + (-9141), (uint8_t)(1u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t116 = (*out_ecx);
        ecx = t116;
        edi = eax;
E_101b04ce: ;
    }
    goto L_101b1167;
L_101b059c: ;
E_101b059c:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t149 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t149));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t149), (uint32_t)(uintptr_t)(edi));
E_101b05ab:
    t150 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t150));
    t151 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t151));
    t152 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t152));
    *out_eax = t151;
    *out_edx = t150;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t153 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t152, t151, t150, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t154 = (*out_edx);
    eax = t153;
    edx = t154;
E_101b05c7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (FsKeyboard_keyboardTrgClear(XI_CAST(unsigned char *, 0x104e1c40u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t155 = (*out_ecx);
    ecx = t155;
E_101b05d1:
    t156 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t156));
    *out_eax = t156;
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t157 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t158 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t156));
    t159 = (*out_ecx);
    t160 = (*out_edx);
    eax = t158;
    ecx = t159;
    edx = t160;
E_101b05e0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t161 = (*out_ecx);
    ecx = t161;
    edi = eax;
E_101b05e7:
    goto L_101b1167;
L_101b05ec: ;
E_101b05ec:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t85 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t86 = (*out_ecx);
    t87 = (*out_edx);
    eax = t85;
    ecx = t86;
    edx = t87;
E_101b05f3:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b061c;
    }
    loc_23d0 = edi;
E_101b05f8:
    t88 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t88));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t88), (uint32_t)(uintptr_t)(loc_23d0));
E_101b0607:
    t89 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t89));
    t90 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t90));
    eax = t89;
    loc_23d0 = t89;
    loc_23d4 = t90;
    goto L_101b114b;
L_101b061c: ;
E_101b061c:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t91 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t92 = (*out_ecx);
    eax = t91;
    ecx = t92;
E_101b0621:
    if (eax == 0u) goto L_101b10c9;
E_101b0629:
    if ((int32_t)ebx <= 0) goto L_101b10c9;
E_101b0631:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t93));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t93), (uint32_t)(uintptr_t)(edi));
E_101b0641:
    t94 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t94));
    t95 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t95));
    t96 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t96));
    *out_eax = t96;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t97 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t96, t95, t94, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t97;
E_101b065d:
    t98 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t98));
    *out_eax = eax;
    *out_edx = t98;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t99 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t98));
    t100 = (*out_edx);
    eax = t99;
    edx = t100;
E_101b066c:
    t101 = xi_ld32(self + (0));
    xi_st8(self + (61731), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t101) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t102 = (*out_ecx);
    ecx = t102;
    edi = eax;
E_101b067c:
    goto L_101b1167;
L_101b0681: ;
E_101b0681:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t68 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_101b0688:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax != 0u)
    {
        loc_23d0 = edi;
        goto L_101b1072;
    }
    loc_23d0 = edi;
E_101b0691:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t71 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_101b0696:
    if (eax == 0u) goto L_101b10c9;
E_101b069e:
    if ((int32_t)ebx <= 0) goto L_101b10c9;
E_101b06a6:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t73 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t73));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t73), (uint32_t)(uintptr_t)(edi));
E_101b06b5:
    t74 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t74));
    t75 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t75));
    t76 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t76));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t76, t75, t74, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t77 = (*out_ecx);
    ecx = t77;
E_101b06d1:
    t78 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t78));
    *out_eax = t78;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t79 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t78));
    eax = t79;
E_101b06e0:
    *out_edx = xi_ld32(self + (0));
    t80 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t80) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t81 = (*out_ecx);
    t82 = (*out_edx);
    ecx = t81;
    edx = t82;
    edi = eax;
E_101b06e9:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9128))));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-9128));
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t83 = pnx_gcall_at(pnx_esp, 0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 8u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9128))), 0x1c2u);
    t84 = (*out_ecx);
    eax = t83;
    ecx = t84;
E_101b06fb:
    if ((int32_t)eax <= 0)
    {
E_101b0703:
        xi_st8(self + (61728), (uint8_t)(0u));
    }
    goto L_101b1167;
L_101b070f: ;
E_101b070f:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t62 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_101b0716:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax != 0u)
    {
        loc_23d0 = edi;
        goto L_101b1072;
    }
    loc_23d0 = edi;
E_101b071f:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t65 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_101b0724:
    if (eax != 0u) goto L_101b1167;
E_101b072c:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    loc_23d0 = edi;
    goto L_101b0f82;
L_101b0732: ;
E_101b0732:
    if ((uint8_t)arg_0x10 != 1u)
    {
        ebx = arg_0x10;
        goto L_101b0759;
    }
    ebx = arg_0x10;
E_101b0740:
    *out_edx = xi_ld32(self + (0));
    t39 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t40 = (*out_edx);
    edx = t40;
E_101b0745:
    *out_eax = xi_ld32(self + (0));
    t41 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t42 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t42;
E_101b074c:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t43 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x23d0u;

    t44 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_101b0754:
L_101b0d31: ;
E_101b0d31:
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t378 = (uint32_t)(uintptr_t)(FsTextInput_onFinalize(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, xi_ld32(pnx_sp0 + (-9168)), in_cf, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebx, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t379 = (*out_ecx);
    t380 = (*out_edx);
    eax = t378;
    ecx = t379;
    edx = t380;
E_101b0d39:
    if ((int32_t)eax >= 0) goto L_101b02fa;
E_101b0d41:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t381 = (*out_ecx);
    ecx = t381;
E_101b0d46:
    goto L_101b1167;
L_101b0759: ;
E_101b0759:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t46 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_101b075e:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0777;
    }
    loc_23d0 = edi;
E_101b0763:
    t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t49));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)(loc_23d0));
E_101b0771:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebx));
    loc_23d0 = ebx;
    goto L_101b1089;
L_101b0777: ;
E_101b0777:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t50 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_101b077c:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if (eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b07c1;
    }
    loc_23d0 = edi;
E_101b0781:
    t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t52));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t52), (uint32_t)(uintptr_t)(loc_23d0));
E_101b078f:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebx));
    t53 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t53));
    t54 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t54));
    *out_eax = t54;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t55 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t54, t53, ebx, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t55;
E_101b07a4:
    t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t56));
    *out_eax = eax;
    *out_edx = t56;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t57 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t56));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_101b07b3:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t59 = (*out_ecx);
    ecx = t59;
    edi = eax;
E_101b07bc:
    goto L_101b1167;
L_101b07c1: ;
E_101b07c1:
    t60 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t60));
    *out_edx = t60;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t60), (uint32_t)(uintptr_t)(loc_23d0));
    t61 = (*out_edx);
    edx = t61;
E_101b07d0:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebx));
    loc_23d0 = ebx;
    goto L_101b0f98;
L_101b07d6: ;
E_101b07d6:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t35 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t36 = (*out_ecx);
    eax = t35;
    ecx = t36;
E_101b07dc:
    if (eax == 0u) goto L_101b1167;
E_101b07e4:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t37));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(edi));
E_101b07f4:
    t38 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t38));
    eax = t38;
    loc_23d0 = t38;
    goto L_101b07fc;
L_101b082c: ;
E_101b082c:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t233 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t234 = (*out_ecx);
    t235 = (*out_edx);
    eax = t233;
    ecx = t234;
    edx = t235;
E_101b0833:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b08b5;
    }
    loc_23d0 = edi;
E_101b0838:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t236 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t237 = (*out_ecx);
    t238 = (*out_edx);
    eax = t236;
    ecx = t237;
    edx = t238;
E_101b083d:
    if (eax != 0u)
    {
E_101b0841:
        if ((int32_t)ebx > 0)
        {
E_101b0845:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(edi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t239 = pnx_gcall_at(pnx_esp, 0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), 0u);
            t240 = (*out_ecx);
            t241 = (*out_edx);
            eax = t239;
            ecx = t240;
            edx = t241;
E_101b084d:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(edi));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = pnx_gcall_at(pnx_esp, 0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), 1u);
            t242 = (*out_edx);
            edx = t242;
        }
    }
E_101b0855:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t243 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t243));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t243), (uint32_t)(uintptr_t)(edi));
E_101b0864:
    t244 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t244));
    t245 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t245));
    t246 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t246));
    xi_st8(self + (61728), (uint8_t)(0u));
    *out_eax = t245;
    *out_edx = t244;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t247 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-9176)), xi_ld32(pnx_sp0 + (-9172)), xi_ld32(pnx_sp0 + (-9168)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t248 = (*out_ecx);
    t249 = (*out_edx);
    eax = t247;
    ecx = t248;
    edx = t249;
E_101b0887:
    if ((int32_t)eax >= 0)
    {
E_101b08a1:
        t252 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(t252));
        eax = t252;
        edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        ebp = 1u;
        loc_23d0 = t252;
    }
    else
    {
        ebp = eax;
E_101b088d:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t250 = (*out_ecx);
        ecx = t250;
E_101b0892:
        t251 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(t251));
        eax = t251;
        edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        loc_23d0 = t251;
    }
L_101b0936: ;
E_101b0936:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t272 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t273 = (*out_ecx);
    t274 = (*out_edx);
    eax = t272;
    ecx = t273;
    edx = t274;
E_101b093b:
    if (ebp != 1u)
    {
        edi = eax;
        goto L_101b1167;
    }
    edi = eax;
L_101b0946: ;
E_101b0946:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t275 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t276 = (*out_ecx);
    t277 = (*out_edx);
    eax = t275;
    ecx = t276;
    edx = t277;
E_101b094b:
    if (xi_ld8(self + (61696)) != 0u)
    {
E_101b0959:
        if (xi_ld32(self + (61684)) != 0u)
        {
            eax = xi_ld32(self + (61684));
E_101b0974:
            t278 = (XI_GLOBAL(uint32_t, 0x1066269cu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = (FsCSKLogic_resetMode(XI_CAST(uint32_t *, t278), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t279 = (*out_ecx);
            ecx = t279;
E_101b097f: ;
        }
        else
        {
E_101b0963:
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dacu))) + (20), (uint32_t)(0u));
        }
    }
    goto L_101b1167;
L_101b08b5: ;
E_101b08b5:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t253 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t254 = (*out_ecx);
    t255 = (*out_edx);
    eax = t253;
    ecx = t254;
    edx = t255;
E_101b08ba:
    if (eax == 0u) goto L_101b08fe;
E_101b08be:
    if ((int32_t)ebx <= 0) goto L_101b08fe;
E_101b08c2:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t256 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 1u, 0u);
    eax = t256;
E_101b08ce:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t257 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t257));
    *out_eax = eax;
    *out_edx = t257;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t258 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t257), (uint32_t)(uintptr_t)(edi));
    t259 = (*out_edx);
    eax = t258;
    edx = t259;
E_101b08de:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(0x800u));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)((FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (struct FsPs2TextInput *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0x800u, eax, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0xcu), 0u, 0x800u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t260 = (*out_edx);
    edx = t260;
E_101b08ec:
    t261 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t261));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t261;
    *out_edx = edx;
    t262 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t263 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t261));
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
E_101b08fa:
    edi = eax;
    goto L_101b0946;
L_101b08fe: ;
E_101b08fe:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t266 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t266));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t266), (uint32_t)(uintptr_t)(edi));
E_101b090e:
    t267 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t267));
    t268 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t268));
    t269 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t269));
    *out_eax = t269;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t270 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t269, t268, t267, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t270;
E_101b092a:
    t271 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t271));
    ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    edx = t271;
    ebp = eax;
    loc_23d0 = t271;
    goto L_101b0936;
L_101b0984: ;
E_101b0984:
    if (ebp - 0x47u > 0x8au) goto L_101b10eb;
    ebp = ebp - 0x47u;
E_101b0993:
    switch (ebp)
    {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 110: edx = 0u; goto L_101b0d08;
    case 16: case 17: edx = 1u; goto L_101b10ac;
    case 50: edx = 2u; goto L_101b0a53;
    case 52: edx = 3u; goto L_101b09a2;
    case 126: goto L_101b09d3;
    case 128: case 136: edx = 5u; goto L_101b1063;
    case 129: edx = 6u; goto L_101b0b66;
    case 130: edx = 7u; goto L_101b0ed3;
    case 132: case 134: edx = 8u; goto L_101b0dbe;
    case 137: edx = 9u; goto L_101b0c54;
    case 138: edx = 10u; goto L_101b0f76;
    case 13: case 14: case 15: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 51: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 127: case 131: case 133: case 135: edx = 11u; goto L_101b10eb;
    default: XI_TRAP(0x1b099bu, "switch");
    }
    return 0;
L_101b09a2: ;
E_101b09a2:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t525 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t526 = (*out_ecx);
    t527 = (*out_edx);
    eax = t525;
    ecx = t526;
    edx = t527;
E_101b09a9:
    if ((uint8_t)eax != 0u) goto L_101b0151;
E_101b09b1:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t528 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t529 = (*out_ecx);
    t530 = (*out_edx);
    eax = t528;
    ecx = t529;
    edx = t530;
E_101b09b7:
    if (eax == 0u) goto L_101b0151;
E_101b09bf:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t531 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t532 = (*out_ecx);
    t533 = (*out_edx);
    eax = t531;
    ecx = t532;
    edx = t533;
E_101b09c5:
    if (eax == 0u) goto L_101b1167;
E_101b09cd:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    loc_23d0 = edi;
L_101b0e8c: ;
E_101b0e8c:
    t534 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t534));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t534), (uint32_t)(uintptr_t)(loc_23d0));
E_101b0e9a:
    t535 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t535));
    t536 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t536));
    t537 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t537));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t537, t536, t535, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t538 = (*out_ecx);
    ecx = t538;
E_101b0eb6:
    t539 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t539));
    *out_eax = t539;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t540 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t539));
    eax = t540;
E_101b0ec5:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t541 = (*out_ecx);
    ecx = t541;
    edi = eax;
E_101b0ece:
    goto L_101b1167;
L_101b09d3: ;
E_101b09d3:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t507 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t507));
    *out_eax = eax;
    *out_edx = t507;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t508 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t507), (uint32_t)(uintptr_t)(edi));
    t509 = (*out_edx);
    eax = t508;
    edx = t509;
E_101b09e3:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t510 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t511 = (*out_edx);
    eax = t510;
    edx = t511;
E_101b09ea:
    if ((uint8_t)eax == 0u)
    {
E_101b09ee:
        *out_eax = xi_ld32(self + (0));
        t512 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t513 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t512) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        eax = t513;
E_101b09f5:
        if ((uint8_t)eax != 0u)
        {
E_101b09f9:
            t514 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(t514));
            *out_eax = eax;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            *out_edx = t514;
            t515 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t516 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t514));
            t517 = (*out_ecx);
            t518 = (*out_edx);
            eax = t516;
            ecx = t517;
            edx = t518;
E_101b0a08:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x15u));
            xi_st32(pnx_sp0 + (-9180), (uint32_t)(eax));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 0x15u, 3u, 0u);
            t519 = (*out_edx);
            edx = t519;
            edi = eax;
E_101b0a16:
            t520 = xi_ld32(self + (0));
            xi_st32(self + (61736), (uint32_t)(0u));
            *out_eax = t520;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t521 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t520) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            eax = t521;
E_101b0a27:
            xi_st8(self + (61731), (uint8_t)(0u));
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
            t522 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(t522));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t522), (uint32_t)(uintptr_t)(edi));
        }
    }
E_101b0a3e:
    t523 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t523));
    t524 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t524));
    eax = t523;
    loc_23d0 = t523;
    loc_23d4 = t524;
    goto L_101b114b;
L_101b0a53: ;
E_101b0a53:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t444 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t445 = (*out_ecx);
    t446 = (*out_edx);
    eax = t444;
    ecx = t445;
    edx = t446;
E_101b0a59:
    if (eax == 0u) goto L_101b1167;
E_101b0a61:
    if ((int32_t)ebx <= 0) goto L_101b1167;
E_101b0a69:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t447 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t448 = (*out_edx);
    eax = t447;
    edx = t448;
E_101b0a70:
    if ((uint8_t)eax == 0u) goto L_101b0a8d;
E_101b0a74:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t449 = (uint32_t)(uintptr_t)((FsPhraseConstructor_isResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t450 = (*out_ecx);
    t451 = (*out_edx);
    eax = t449;
    ecx = t450;
    edx = t451;
E_101b0a7f:
    if ((uint8_t)eax == 0u) goto L_101b0a8d;
E_101b0a83:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t452 = (*out_ecx);
    ecx = t452;
E_101b0a88:
    goto L_101b1167;
L_101b0a8d: ;
E_101b0a8d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t453 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t454 = (*out_edx);
    eax = t453;
    edx = t454;
E_101b0a94:
    if ((uint8_t)eax != 0u)
    {
E_101b0a98:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t455 = (uint32_t)(uintptr_t)((FsTextInput_turnOffWordCompletion((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t456 = (*out_ecx);
        t457 = (*out_edx);
        eax = t455;
        ecx = t456;
        edx = t457;
E_101b0a9f:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x15u));
        xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        t458 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 3u, 0u);
        eax = t458;
E_101b0aab:
        *out_edx = xi_ld32(self + (0));
        t459 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t459) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t460 = (*out_edx);
        edx = t460;
    }
E_101b0ab2:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t461 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t461));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t461), (uint32_t)(uintptr_t)(edi));
E_101b0ac1:
    t462 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t462));
    t463 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t463));
    t464 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t464));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t464, t463, t462, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t465 = (*out_ecx);
    ecx = t465;
E_101b0add:
    t466 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t466));
    *out_eax = t466;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t467 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t468 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t466));
    t469 = (*out_edx);
    eax = t468;
    edx = t469;
E_101b0aec:
    t470 = xi_ld32(self + (61736)) + 1u;
    xi_st32(self + (61736), (uint32_t)(t470));
    if (t470 == 1u)
    {
        ecx = t470;
        edi = eax;
        eax = t470;
        goto L_101b039c;
    }
    ecx = t470;
    edi = eax;
E_101b0b06:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t471 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t471));
    *out_eax = t471;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t472 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t471), (uint32_t)(uintptr_t)(edi));
    eax = t472;
E_101b0b16:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t473 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t474 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t473) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t475 = (*out_edx);
    eax = t474;
    edx = t475;
E_101b0b1d:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8676))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8676)))));
    t476 = (*out_ecx);
    ecx = t476;
    ebp = eax + 1u;
E_101b0b2f:
    t477 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t477));
    *out_eax = t477;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t478 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t479 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t477));
    t480 = (*out_edx);
    eax = t479;
    edx = t480;
E_101b0b3e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t481 = (FsCandidateList_getCandidateNum(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8676))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t482 = (*out_ecx);
    t483 = (*out_edx);
    ecx = t482;
    edx = t483;
    edi = eax;
    eax = t481;
E_101b0b4c:
    if ((int32_t)eax <= (int32_t)ebp)
    {
E_101b0b50:
        ebp = 0u;
    }
E_101b0b52:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t484 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x12u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp));
    t485 = (*out_ecx);
    t486 = (*out_edx);
    eax = t484;
    ecx = t485;
    edx = t486;
E_101b0b5c:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t487 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t487;
E_101b0b61:
    goto L_101b03f3;
L_101b0b66: ;
E_101b0b66:
    if (xi_ld32(self + (61704)) == 4u)
    {
        eax = xi_ld32(self + (61704));
        goto L_101b0b82;
    }
    eax = xi_ld32(self + (61704));
E_101b0b71:
    if (eax != 5u) goto L_101b1167;
E_101b0b7a:
    if (ecx != 0u) goto L_101b1167;
L_101b0b82: ;
E_101b0b82:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t421 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t422 = (*out_ecx);
    t423 = (*out_edx);
    eax = t421;
    ecx = t422;
    edx = t423;
E_101b0b89:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0bd1;
    }
    loc_23d0 = edi;
E_101b0b8e:
    t424 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t424));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t424), (uint32_t)(uintptr_t)(loc_23d0));
E_101b0b9d:
    t425 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t425));
    t426 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t426));
    t427 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t427));
    *out_edx = t427;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t427, t426, t425, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t428 = (*out_edx);
    edx = t428;
E_101b0bb9:
    t429 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t429));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t429;
    t430 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t431 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t429));
    t432 = (*out_ecx);
    eax = t431;
    ecx = t432;
E_101b0bc7:
    xi_st8(pnx_sp0 + (-9141), (uint8_t)(1u));
    goto L_101b1165;
L_101b0bd1: ;
E_101b0bd1:
    if (xi_ld32(self + (61736)) != 0u)
    {
        eax = xi_ld32(self + (61736));
        goto L_101b0c1c;
    }
L_101b0bdb: ;
E_101b0bdb:
    xi_st8(self + (61728), (uint8_t)(0u));
    t433 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t433));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t433), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9168))));
E_101b0bf1:
    t434 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t434));
    t435 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t435));
    t436 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t436));
    *out_eax = t436;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t437 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t436, t435, t434, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t437;
E_101b0c0d:
    t438 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t438));
    ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    edx = t438;
    loc_23d0 = t438;
    goto L_101b1160;
L_101b0c1c: ;
E_101b0c1c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t439 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t440 = (*out_edx);
    eax = t439;
    edx = t440;
E_101b0c21:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if (eax != 0u)
    {
        loc_23d0 = edi;
        goto L_101b0f82;
    }
    loc_23d0 = edi;
E_101b0c2a:
    xi_st8(self + (61728), (uint8_t)((uint8_t)eax));
    t441 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t441));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t441), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9168))));
E_101b0c3f:
    t442 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t442));
    t443 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t443));
    eax = t442;
    loc_23d0 = t442;
    loc_23d4 = t443;
    goto L_101b114b;
L_101b0c54: ;
E_101b0c54:
    if (xi_ld32(self + (61704)) == 4u)
    {
        eax = xi_ld32(self + (61704));
        goto L_101b0c70;
    }
    eax = xi_ld32(self + (61704));
E_101b0c5f:
    if (eax != 5u) goto L_101b1167;
E_101b0c68:
    if (ecx != 0u) goto L_101b1167;
L_101b0c70: ;
E_101b0c70:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t404 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t405 = (*out_ecx);
    t406 = (*out_edx);
    eax = t404;
    ecx = t405;
    edx = t406;
E_101b0c77:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0cc0;
    }
    loc_23d0 = edi;
E_101b0c7c:
    t407 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t407));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t407), (uint32_t)(uintptr_t)(loc_23d0));
E_101b0c8b:
    t408 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t408));
    t409 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t409));
    t410 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t410));
    eax = t410;
    edx = t409;
    loc_23d0 = t408;
    loc_23d4 = t409;
    loc_23d8 = t410;
    goto L_101b0ca0;
L_101b0cc0: ;
E_101b0cc0:
    if (xi_ld32(self + (61736)) != 0u)
    {
        eax = xi_ld32(self + (61736));
        goto L_101b0cd6;
    }
E_101b0cca:
    xi_st8(self + (61728), (uint8_t)(0u));
    loc_23d0 = xi_ld32(pnx_sp0 + (-9168));
    goto L_101b0f82;
L_101b0cd6: ;
E_101b0cd6:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t416 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t417 = (*out_ecx);
    eax = t416;
    ecx = t417;
E_101b0cdb:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if (eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0bdb;
    }
    loc_23d0 = edi;
E_101b0ce4:
    t418 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t418));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t418), (uint32_t)(uintptr_t)(loc_23d0));
E_101b0cf3:
    t419 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t419));
    t420 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t420));
    eax = t419;
    loc_23d0 = t419;
    loc_23d4 = t420;
    goto L_101b114b;
L_101b0d08: ;
E_101b0d08:
    t367 = xi_ld32(self + (61692));
    if (t367 != 1u) goto L_101b0d4b;
E_101b0d11:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t368 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_101b0d17:
    if (eax == 0u) goto L_101b0d4b;
E_101b0d1b:
    *out_eax = xi_ld32(self + (0));
    t370 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t371 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t370) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t371;
E_101b0d22:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t372 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t373 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t372) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t374 = (*out_edx);
    eax = t373;
    edx = t374;
E_101b0d29:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(eax));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t375 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x23d0u;

    t376 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t375) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
    goto L_101b0d31;
L_101b0d4b: ;
E_101b0d4b:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t387 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t388 = (*out_ecx);
    t389 = (*out_edx);
    eax = t387;
    ecx = t388;
    edx = t389;
E_101b0d52:
    if ((uint8_t)eax != 0u) goto L_101b0151;
E_101b0d5a:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t390 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t391 = (*out_ecx);
    t392 = (*out_edx);
    eax = t390;
    ecx = t391;
    edx = t392;
E_101b0d60:
    if (eax == 0u) goto L_101b0151;
E_101b0d68:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t393 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t394 = (*out_ecx);
    eax = t393;
    ecx = t394;
E_101b0d6e:
    if (eax != 0u)
    {
E_101b0d76:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
        t395 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(t395));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t395), (uint32_t)(uintptr_t)(edi));
E_101b0d86:
        t396 = arg_0x10;
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(t396));
        t397 = arg_0xc;
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(t397));
        t398 = xi_ld32(pnx_sp0 + (-9148));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)(t398));
        *out_edx = t398;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t398, t397, t396, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t399 = (*out_edx);
        edx = t399;
E_101b0da2:
        t400 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(t400));
        *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        t401 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        t402 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t400));
        eax = t402;
E_101b0db0:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t403 = (*out_ecx);
        ecx = t403;
        edi = eax;
E_101b0db9: ;
    }
    goto L_101b1167;
L_101b0dbe: ;
E_101b0dbe:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t338 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    eax = t338;
E_101b0dc4:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t339 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t339));
    *out_eax = eax;
    *out_edx = t339;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t340 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t339), (uint32_t)(uintptr_t)(edi));
    t341 = (*out_edx);
    edx = t341;
    ebx = (ebx & 0xffffff00u) | eax != 0u;
    eax = t340;
E_101b0dd9:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t342 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t343 = (*out_edx);
    eax = t342;
    edx = t343;
E_101b0de0:
    if ((uint8_t)eax == 0u) goto L_101b0e09;
E_101b0de4:
    if ((uint8_t)ebx != 0u) goto L_101b0e09;
E_101b0de8:
    t344 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t344));
    t345 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t345));
    t346 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t346));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t346, t345, t344, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t347 = (*out_ecx);
    ecx = t347;
E_101b0e04:
    goto L_101b1167;
L_101b0e09: ;
E_101b0e09:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t348 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t349 = (*out_edx);
    eax = t348;
    edx = t349;
E_101b0e10:
    if ((uint8_t)eax == 0u) goto L_101b0e65;
E_101b0e14:
    if ((uint8_t)ebx == 0u) goto L_101b10d9;
E_101b0e1c:
    t350 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t350));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t350;
    t351 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t352 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t350));
    t353 = (*out_ecx);
    eax = t352;
    ecx = t353;
E_101b0e2a:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(eax));
    t354 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t354));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t354), (uint32_t)(uintptr_t)(eax));
E_101b0e3a:
    t355 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t355));
    t356 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t356));
    t357 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t357));
    *out_eax = t357;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t358 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t357, t356, t355, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t358;
E_101b0e56:
    t359 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t359));
    ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    edx = t359;
    loc_23d0 = t359;
    goto L_101b1160;
L_101b0e65: ;
E_101b0e65:
    if ((uint8_t)ebx == 0u) goto L_101b10d9;
E_101b0e6d:
    *out_eax = xi_ld32(self + (0));
    t360 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t361 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t360) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t361;
E_101b0e74:
    if ((uint8_t)eax == 0u) goto L_101b10d9;
E_101b0e7c:
    t362 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t362));
    *out_eax = eax;
    *out_edx = t362;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t363 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t362));
    t364 = (*out_edx);
    eax = t363;
    edx = t364;
E_101b0e8b:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(eax));
    loc_23d0 = eax;
    goto L_101b0e8c;
L_101b0ed3: ;
E_101b0ed3:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t318 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t319 = (*out_ecx);
    t320 = (*out_edx);
    eax = t318;
    ecx = t319;
    edx = t320;
E_101b0eda:
    if ((uint8_t)eax == 0u) goto L_101b0f19;
E_101b0ede:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t321 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t321));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t321), (uint32_t)(uintptr_t)(edi));
E_101b0eee:
    t322 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t322));
    t323 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t323));
    t324 = xi_ld32(pnx_sp0 + (-9148));
    xi_st32(pnx_sp0 + (-9176), (uint32_t)(t324));
    *out_eax = t324;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t325 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t324, t323, t322, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t325;
E_101b0f0a:
    t326 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t326));
    ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    edx = t326;
    loc_23d0 = t326;
    goto L_101b1160;
L_101b0f19: ;
E_101b0f19:
    *out_eax = xi_ld32(self + (0));
    t327 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t328 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t327) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t329 = (*out_ecx);
    eax = t328;
    ecx = t329;
E_101b0f20:
    if ((int32_t)eax > 7)
    {
E_101b0f25:
        eax = 7u;
    }
E_101b0f2a:
    if ((int32_t)eax > 0)
    {
E_101b0f32:
        ebx = arg_0xc;
        ebp = eax;
L_101b0f3b: ;
E_101b0f3b:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
        t330 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(t330));
        *out_edx = t330;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t330), (uint32_t)(uintptr_t)(edi));
        t331 = (*out_edx);
        edx = t331;
E_101b0f4b:
        t332 = arg_0x10;
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(t332));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x26u));
        *out_eax = t332;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t333 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x26u, ebx, t332, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        eax = t333;
E_101b0f5d:
        t334 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(t334));
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        t335 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        t336 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t334));
        t337 = (*out_ecx);
        eax = t336;
        ecx = t337;
E_101b0f6c:
        if (ebp != 1u)
        {
            ebp = ebp - 1u;
            edi = eax;
            goto L_101b0f3b;
        }
        edi = eax;
E_101b0f71: ;
    }
    goto L_101b1167;
L_101b0f76: ;
E_101b0f76:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t296 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t297 = (*out_ecx);
    t298 = (*out_edx);
    eax = t296;
    ecx = t297;
    edx = t298;
E_101b0f7d:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if ((uint8_t)eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0fbb;
    }
    loc_23d0 = edi;
    goto L_101b0f82;
L_101b0fbb: ;
E_101b0fbb:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t299 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_23d0));
    t300 = (*out_ecx);
    t301 = (*out_edx);
    eax = t299;
    ecx = t300;
    edx = t301;
E_101b0fc0:
    if (eax != 0u)
    {
E_101b0fc8:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        t302 = pnx_gcall_at(pnx_esp, 0x102bc86au, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0u, 0u, 0u);
        t303 = (*out_edx);
        eax = t302;
        edx = t303;
E_101b0fd4:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(0x1037c44cu));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9148))));
        *out_eax = eax;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-9148));
        pnx_esp = pnx_sp0_src - 0x23d0u;

        t304 = TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-9148)), eax, in_df, eax, edi, edx, in_esi, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t305 = (*out_ecx);
        ecx = t305;
        ebp = eax;
        eax = t304;
E_101b0fe6:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebp));
        t306 = xi_ld32(pnx_sp0 + (-9148));
        xi_st32(pnx_sp0 + (-9172), (uint32_t)(t306));
        xi_st32(pnx_sp0 + (-9176), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-9180), (uint32_t)(edi));
        *out_edx = t306;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = pnx_gcall_at(pnx_esp, 0x102bc86au, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0u, (uint32_t)(uintptr_t)(t306), (uint32_t)(uintptr_t)(ebp));
        t307 = (*out_edx);
        edx = t307;
E_101b0ff7:
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-9148))) + (8)) - xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-9148))) + (12))) <= 7)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-9148))) + (8)) - xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-9148))) + (12));
            ecx = xi_ld32(pnx_sp0 + (-9148));
E_101b100f:
            eax = eax - 1u;
        }
        else
        {
            ecx = xi_ld32(pnx_sp0 + (-9148));
E_101b1008:
            eax = 7u;
        }
E_101b1010:
        if ((int32_t)eax > 0)
        {
E_101b1014:
            ebx = arg_0xc;
            ebp = eax;
L_101b101d: ;
E_101b101d:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
            t308 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(t308));
            *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            t309 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t310 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t308), (uint32_t)(uintptr_t)(edi));
            eax = t310;
E_101b102c:
            t311 = arg_0x10;
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(t311));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x28u));
            *out_edx = t311;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            *out_eax = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x28u, ebx, t311, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t312 = (*out_edx);
            edx = t312;
E_101b103e:
            t313 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(t313));
            *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            *out_edx = edx;
            t314 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t315 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t313));
            t316 = (*out_edx);
            eax = t315;
            edx = t316;
E_101b104c:
            if (ebp != 1u)
            {
                ebp = ebp - 1u;
                edi = eax;
                goto L_101b101d;
            }
            edi = eax;
E_101b1051:
            ecx = xi_ld32(pnx_sp0 + (-9148));
        }
E_101b1055:
        xi_st32(pnx_sp0 + (-9168), (uint32_t)(ecx));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

        *out_eax = operator_delete(ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t317 = (*out_ecx);
        ecx = t317;
E_101b105b: ;
    }
    goto L_101b1167;
L_101b1063: ;
E_101b1063:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t287 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t288 = (*out_ecx);
    t289 = (*out_edx);
    eax = t287;
    ecx = t288;
    edx = t289;
E_101b1069:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    if (eax == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0f82;
    }
    loc_23d0 = edi;
    goto L_101b1072;
L_101b10ac: ;
E_101b10ac:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t281 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t282 = (*out_ecx);
    t283 = (*out_edx);
    eax = t281;
    ecx = t282;
    edx = t283;
E_101b10b3:
    if ((uint8_t)eax != 0u) goto L_101b1167;
E_101b10bb:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t284 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t285 = (*out_ecx);
    eax = t284;
    ecx = t285;
E_101b10c1:
    if (eax == 0u) goto L_101b1167;
L_101b10c9: ;
E_101b10c9:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t286 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t286));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t286), (uint32_t)(uintptr_t)(edi));
L_101b10d9: ;
E_101b10d9:
    t365 = arg_0x10;
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(t365));
    t366 = arg_0xc;
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t366));
    eax = t365;
    loc_23d0 = t365;
    loc_23d4 = t366;
    goto L_101b114b;
L_101b10eb: ;
E_101b10eb:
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
E_101b1104:
        if (xi_ld8(self + (61731)) != 0u)
        {
E_101b110e:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
            t548 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(t548));
            *out_eax = t548;
            *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            t549 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t550 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t548), (uint32_t)(uintptr_t)(edi));
            t551 = (*out_edx);
            eax = t550;
            edx = t551;
E_101b111e:
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-9172), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-9176), (uint32_t)(0x1bu));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t552 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1bu, ebx, ebp, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            eax = t552;
E_101b1129:
            t553 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-9168), (uint32_t)(t553));
            *out_eax = eax;
            *out_edx = t553;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

            t554 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t553));
            t555 = (*out_edx);
            eax = t554;
            edx = t555;
E_101b1138:
            edi = eax;
        }
    }
E_101b113a:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(edi));
    t556 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(t556));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t557 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23ccu);

    t558 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t556), (uint32_t)(uintptr_t)(edi));
    eax = t558;
E_101b1149:
    xi_st32(pnx_sp0 + (-9168), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-9172), (uint32_t)(ebx));
    loc_23d0 = ebp;
    loc_23d4 = ebx;
    goto L_101b114b;
    return eax;
}
