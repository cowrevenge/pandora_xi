/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b29f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_fn_101b29f0_101b29f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsCSKLogic_resetMode_101911a0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsPs2TextInput_fn_101b5c80_101b5c80.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "FsTextInput_onChar_101b6810.h"
#include "FsTextInput_onFinalize_101b6c00.h"
#include "FsTextInput_onKeyDown_101b5d10.h"
#include "FsTextInput_setSetting_101b7ee0.h"
#include "FsTextInput_turnOffWordCompletion_101b6ea0.h"
#include "Scene_IsState70_101b4350.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_ClassifyVirtualKey_101b4270.h"
#include "TextInputFiles_IsModeThree_101b5cc0.h"
#include "TextInputFiles_IsOemSlash_101b4260.h"

uint32_t FsTextInput_fn_101b29f0(uint32_t pnx_entry, struct FsTextInput *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1f8u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_1dc;
    uint32_t loc_1e0;
    uint32_t loc_1e4;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x101b2a05u: eax = (*out_eax); self = XI_CAST(struct FsTextInput *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-472)); in_esi = xi_ld32(pnx_sp0 + (-468)); in_ebp = xi_ld32(pnx_sp0 + (-464)); in_ebx = xi_ld32(pnx_sp0 + (-460)); *out_ebp = xi_ld32(pnx_sp0 + (-464)); *out_ebx = xi_ld32(pnx_sp0 + (-460)); *out_edi = xi_ld32(pnx_sp0 + (-472)); *out_esi = xi_ld32(pnx_sp0 + (-468)); goto E_101b2a05;
    case 0x101b2a0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2a0a;
    case 0x101b2a19u: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-472)); in_esi = xi_ld32(pnx_sp0 + (-468)); in_ebp = xi_ld32(pnx_sp0 + (-464)); *out_ebp = xi_ld32(pnx_sp0 + (-464)); *out_edi = xi_ld32(pnx_sp0 + (-472)); *out_esi = xi_ld32(pnx_sp0 + (-468)); goto E_101b2a19;
    case 0x101b2a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2a59;
    case 0x101b2a69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2a69;
    case 0x101b2a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2a9d;
    case 0x101b2b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2b4b;
    case 0x101b2b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2b62;
    case 0x101b2b71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2b71;
    case 0x101b2b79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2b79;
    case 0x101b2b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2b7d;
    case 0x101b2b8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2b8c;
    case 0x101b2b95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2b95;
    case 0x101b2ba3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2ba3;
    case 0x101b2bafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2baf;
    case 0x101b2bb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2bb6;
    case 0x101b2bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2bbe;
    case 0x101b2bc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2bc6;
    case 0x101b2bcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2bcf;
    case 0x101b2c60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2c60;
    case 0x101b2c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2c77;
    case 0x101b2c85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2c85;
    case 0x101b2c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2c8d;
    case 0x101b2c95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2c95;
    case 0x101b2c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2c9d;
    case 0x101b2cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); goto E_101b2cac;
    case 0x101b2cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2cb6;
    case 0x101b2cbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); goto E_101b2cbf;
    case 0x101b2cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2cc3;
    case 0x101b2cc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2cc8;
    case 0x101b2ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2ccf;
    case 0x101b2cd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2cd4;
    case 0x101b2ce0u: eax = (*out_eax); self = XI_CAST(struct FsTextInput *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b2ce0;
    case 0x101b2ce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2ce5;
    case 0x101b2ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2ce9;
    case 0x101b2cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2cf8;
    case 0x101b2d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d07;
    case 0x101b2d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2d19;
    case 0x101b2d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2d29;
    case 0x101b2d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2d38;
    case 0x101b2d3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d3f;
    case 0x101b2d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d4b;
    case 0x101b2d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d53;
    case 0x101b2d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d62;
    case 0x101b2d69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d69;
    case 0x101b2d71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d71;
    case 0x101b2d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d79;
    case 0x101b2d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d88;
    case 0x101b2d96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d96;
    case 0x101b2d9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2d9a;
    case 0x101b2da6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2da6;
    case 0x101b2dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2dad;
    case 0x101b2db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2db2;
    case 0x101b2dbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2dbe;
    case 0x101b2dc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2dc5;
    case 0x101b2dcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2dca;
    case 0x101b2dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2dd0;
    case 0x101b2dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2dd4;
    case 0x101b2de3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2de3;
    case 0x101b2deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2dea;
    case 0x101b2df8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2df8;
    case 0x101b2dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); goto E_101b2dfa;
    case 0x101b2e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2e0d;
    case 0x101b2e12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2e12;
    case 0x101b2e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e22;
    case 0x101b2e29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e29;
    case 0x101b2e2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e2d;
    case 0x101b2e34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e34;
    case 0x101b2e38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e38;
    case 0x101b2e3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e3f;
    case 0x101b2e43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e43;
    case 0x101b2e51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e51;
    case 0x101b2e5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2e5f;
    case 0x101b2e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e66;
    case 0x101b2e75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2e75;
    case 0x101b2e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2e82;
    case 0x101b2e95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2e95;
    case 0x101b2ea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2ea1;
    case 0x101b2ea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2ea6;
    case 0x101b2eb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2eb2;
    case 0x101b2eb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2eb6;
    case 0x101b2ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2ec2;
    case 0x101b2ec6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2ec6;
    case 0x101b2eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2ecc;
    case 0x101b2ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); goto E_101b2ed0;
    case 0x101b2ed9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); goto E_101b2ed9;
    case 0x101b2ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); goto E_101b2ee2;
    case 0x101b2ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b2ee7;
    case 0x101b2eecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2eec;
    case 0x101b2ef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2ef3;
    case 0x101b2efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2efb;
    case 0x101b2f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f0b;
    case 0x101b2f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f12;
    case 0x101b2f24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2f24;
    case 0x101b2f29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f29;
    case 0x101b2f31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f31;
    case 0x101b2f37u: eax = (*out_eax); self = XI_CAST(struct FsTextInput *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b2f37;
    case 0x101b2f3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f3c;
    case 0x101b2f4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f4c;
    case 0x101b2f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f53;
    case 0x101b2f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f5b;
    case 0x101b2f63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f63;
    case 0x101b2f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f71;
    case 0x101b2f7du: eax = (*out_eax); self = XI_CAST(struct FsTextInput *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b2f7d;
    case 0x101b2f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f82;
    case 0x101b2f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f8a;
    case 0x101b2f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f91;
    case 0x101b2f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2f98;
    case 0x101b2fa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2fa4;
    case 0x101b2fb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2fb0;
    case 0x101b2fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2fbc;
    case 0x101b2fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2fc8;
    case 0x101b2fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b2fd4;
    case 0x101b2ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b2ff0;
    case 0x101b3003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3003;
    case 0x101b3012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3012;
    case 0x101b301eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b301e;
    case 0x101b3029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3029;
    case 0x101b3036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3036;
    case 0x101b3045u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3045;
    case 0x101b304cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b304c;
    case 0x101b3054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3054;
    case 0x101b305bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b305b;
    case 0x101b3063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3063;
    case 0x101b3072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3072;
    case 0x101b307bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b307b;
    case 0x101b3082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3082;
    case 0x101b308eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b308e;
    case 0x101b309au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b309a;
    case 0x101b30a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b30a6;
    case 0x101b30b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b30b2;
    case 0x101b30beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b30be;
    case 0x101b30dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b30da;
    case 0x101b30edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b30ed;
    case 0x101b30fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b30fc;
    case 0x101b310au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b310a;
    case 0x101b310fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b310f;
    case 0x101b3116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3116;
    case 0x101b311eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b311e;
    case 0x101b312du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b312d;
    case 0x101b313bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b313b;
    case 0x101b313fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b313f;
    case 0x101b314bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b314b;
    case 0x101b314fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b314f;
    case 0x101b315eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b315e;
    case 0x101b316bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b316b;
    case 0x101b317au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b317a;
    case 0x101b3181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3181;
    case 0x101b3186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3186;
    case 0x101b3196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3196;
    case 0x101b31a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b31a3;
    case 0x101b31b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b31b1;
    case 0x101b31b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b31b8;
    case 0x101b31bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b31bd;
    case 0x101b31c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b31c4;
    case 0x101b31c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b31c8;
    case 0x101b31d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b31d8;
    case 0x101b31e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b31e3;
    case 0x101b31f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b31f1;
    case 0x101b3201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3201;
    case 0x101b320eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b320e;
    case 0x101b321du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b321d;
    case 0x101b3224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3224;
    case 0x101b3228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3228;
    case 0x101b3237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3237;
    case 0x101b3242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3242;
    case 0x101b3250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3250;
    case 0x101b3260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3260;
    case 0x101b3266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); goto E_101b3266;
    case 0x101b326du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b326d;
    case 0x101b327bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b327b;
    case 0x101b328bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b328b;
    case 0x101b3298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3298;
    case 0x101b32a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b32a7;
    case 0x101b32afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b32af;
    case 0x101b32b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b32b7;
    case 0x101b32c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b32c5;
    case 0x101b32ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b32cc;
    case 0x101b32d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b32d1;
    case 0x101b32e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b32e1;
    case 0x101b32eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b32ee;
    case 0x101b32fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b32fc;
    case 0x101b3304u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3304;
    case 0x101b330cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b330c;
    case 0x101b331au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b331a;
    case 0x101b3321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3321;
    case 0x101b3326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3326;
    case 0x101b332du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b332d;
    case 0x101b3332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3332;
    case 0x101b3337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3337;
    case 0x101b333bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b333b;
    case 0x101b334au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b334a;
    case 0x101b3353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3353;
    case 0x101b3362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3362;
    case 0x101b3364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); goto E_101b3364;
    case 0x101b337bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b337b;
    case 0x101b3388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3388;
    case 0x101b3395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3395;
    case 0x101b33a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b33a4;
    case 0x101b33b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b33b1;
    case 0x101b33bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b33bd;
    case 0x101b33c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b33c2;
    case 0x101b33cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b33cd;
    case 0x101b33d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b33d2;
    case 0x101b33e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b33e0;
    case 0x101b33eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b33ea;
    case 0x101b33fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b33fb;
    case 0x101b3406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3406;
    case 0x101b340bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b340b;
    case 0x101b3412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3412;
    case 0x101b3421u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3421;
    case 0x101b342cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b342c;
    case 0x101b3433u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3433;
    case 0x101b3437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3437;
    case 0x101b3447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3447;
    case 0x101b3454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3454;
    case 0x101b3462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3462;
    case 0x101b3469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3469;
    case 0x101b346eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b346e;
    case 0x101b3478u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3478;
    case 0x101b3486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3486;
    case 0x101b348bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b348b;
    case 0x101b3490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3490;
    case 0x101b3496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3496;
    case 0x101b349au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b349a;
    case 0x101b349eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b349e;
    case 0x101b34acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b34ac;
    case 0x101b34bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b34bc;
    case 0x101b34c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b34c9;
    case 0x101b34d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b34d7;
    case 0x101b34deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b34de;
    case 0x101b34e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b34e3;
    case 0x101b34f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b34f3;
    case 0x101b3500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3500;
    case 0x101b350fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b350f;
    case 0x101b3516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3516;
    case 0x101b3518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3518;
    case 0x101b351fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b351f;
    case 0x101b3523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3523;
    case 0x101b3529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3529;
    case 0x101b352du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b352d;
    case 0x101b3534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3534;
    case 0x101b3536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3536;
    case 0x101b353du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b353d;
    case 0x101b3542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3542;
    case 0x101b3547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3547;
    case 0x101b354bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b354b;
    case 0x101b3550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3550;
    case 0x101b3555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3555;
    case 0x101b355au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b355a;
    case 0x101b355fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b355f;
    case 0x101b3566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3566;
    case 0x101b3568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3568;
    case 0x101b3569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3569;
    case 0x101b3577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; goto E_101b3577;
    case 0x101b357cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); goto E_101b357c;
    case 0x101b3583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); goto E_101b3583;
    case 0x101b358du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b358d;
    case 0x101b3592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3592;
    case 0x101b3594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3594;
    case 0x101b3599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_101b3599;
    case 0x101b35a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b35a9;
    default: break;
    }
E_101b29f0:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-468), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(in_edi));
    t1 = (self->field_0xf100);
    if ((uint8_t)t1 != 1u) goto L_101b2a19;
E_101b2a05:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (52))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
E_101b2a0a:
    *out_ebx = xi_ld32(pnx_sp0 + (-460));
    *out_esi = xi_ld32(pnx_sp0 + (-468));
    *out_edi = xi_ld32(pnx_sp0 + (-472));
    *out_ebp = xi_ld32(pnx_sp0 + (-464));
    return 0u;
L_101b2a19: ;
E_101b2a19:
    self->m_cacheValid = (uint8_t)(0u);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t2));
    *out_eax = in_eax;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t3 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b2a30:
    if (arg_0x4 != 0xe5u)
    {
        ebp = arg_0x4;
        edi = eax;
        goto L_101b2a78;
    }
    edi = eax;
E_101b2a41:
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t5));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t5;
    *out_edx = edx;
    t6 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t7 = pnx_gcall_at(pnx_esp, 0x102bc840u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_101b2a4f:
    if (eax != 0xffu)
    {
        ebp = eax;
        goto L_101b2a78;
    }
E_101b2a59:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t10));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(edi));
E_101b2a69:
    *out_ebx = xi_ld32(pnx_sp0 + (-460));
    *out_esi = xi_ld32(pnx_sp0 + (-468));
    *out_edi = xi_ld32(pnx_sp0 + (-472));
    *out_ebp = xi_ld32(pnx_sp0 + (-464));
    return 0u;
L_101b2a78: ;
E_101b2a78:
    self->field_0xf124 = (uint8_t)(1u);
;
    xi_st8(pnx_sp0 + (-456), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t11 = (FsTextInput_isInputOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101b2a8a:
    if ((uint8_t)eax != 0u) goto L_101b2ce0;
E_101b2a94:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t13 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (64))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101b2a99:
    if ((uint8_t)eax != 0u) goto L_101b2aac;
E_101b2a9d:
    xi_st8(pnx_sp0 + (-456), (uint8_t)((uint8_t)eax));
    self->field_0xf124 = (uint8_t)((uint8_t)eax);
;
L_101b3599: ;
E_101b3599:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t469 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t469));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t469), (uint32_t)(uintptr_t)(edi));
E_101b35a9:
    *out_ebx = xi_ld32(pnx_sp0 + (-460));
    *out_esi = xi_ld32(pnx_sp0 + (-468));
    *out_edi = xi_ld32(pnx_sp0 + (-472));
    *out_ebp = xi_ld32(pnx_sp0 + (-464));
    return (uint8_t)xi_ld32(pnx_sp0 + (-456));
L_101b2aac: ;
E_101b2aac:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x38u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t16 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x38u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101b2ab8:
    if ((uint8_t)eax != 0u) goto L_101b2cd4;
E_101b2ac0:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0xb8u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t18 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0xb8u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101b2acf:
    if ((uint8_t)eax != 0u) goto L_101b2cd4;
E_101b2ad7:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x1du));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t20 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x1du, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_101b2ae3:
    if ((uint8_t)eax != 0u) goto L_101b2cd4;
E_101b2aeb:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x9du));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t22 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x9du, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_101b2afa:
    if ((uint8_t)eax != 0u) goto L_101b2cd4;
E_101b2b02:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ebp));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t24 = (TextInputFiles_IsOemSlash(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_101b2b0a:
    if ((uint8_t)eax != 1u) goto L_101b2bd4;
E_101b2b12:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t27 = (TextInputFiles_IsModeThree(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_101b2b19:
    if ((uint8_t)eax != 0u)
    {
E_101b2b21:
        *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
        *out_edx = edx;
        t29 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (64))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
E_101b2b28:
        if ((uint8_t)eax != 0u)
        {
E_101b2b30:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t33 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            eax = t33;
E_101b2b36:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
            t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t34));
            *out_edx = t34;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(edi));
            t35 = (*out_edx);
            edx = t35;
            ebx = (in_ebx & 0xffffff00u) | eax != 0u;
E_101b2b4b:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-484), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-488), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-492), (uint32_t)(0x78u));
            xi_st32(pnx_sp0 + (-496), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-500), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-504), (uint32_t)(4u));
            *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
            t36 = ((uint32_t)(uintptr_t)self->field_0x0);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t37 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (40))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
            eax = t37;
E_101b2b62:
            t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(t38));
            *out_eax = eax;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            *out_edx = t38;
            t39 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t40 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t38));
            t41 = (*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
E_101b2b71:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t43 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
            t44 = (*out_edx);
            edx = t44;
            edi = eax;
            eax = t43;
E_101b2b79:
            if (eax != 0u)
            {
E_101b2b7d:
                xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
                t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
                xi_st32(pnx_sp0 + (-480), (uint32_t)(t45));
                *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
                t46 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

                t47 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(edi));
                eax = t47;
E_101b2b8c:
                xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
                *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
                t48 = ((uint32_t)(uintptr_t)self->field_0x0);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
                t49 = (*out_edx);
                edx = t49;
E_101b2b95:
                t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
                xi_st32(pnx_sp0 + (-476), (uint32_t)(t50));
                *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
                *out_ecx = t50;
                *out_edx = edx;
                t51 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

                t52 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t50));
                t53 = (*out_ecx);
                t54 = (*out_edx);
                eax = t52;
                ecx = t53;
                edx = t54;
E_101b2ba3:
                if ((self->field_0xf121) == 0u)
                {
                    edi = eax;
                    eax = (eax & 0xffffff00u) | (self->field_0xf121);
                }
                else
                {
                    edi = eax;
                    eax = (eax & 0xffffff00u) | (self->field_0xf121);
E_101b2baf:
                    self->field_0xf2f4 = (uint8_t)(1u);
;
                }
E_101b2bb6:
                xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-480), (uint32_t)(edi));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

                t55 = pnx_gcall_at(pnx_esp, 0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), 0u);
                t56 = (*out_edx);
                eax = t55;
                edx = t56;
            }
E_101b2bbe:
            if ((uint8_t)ebx != 0u)
            {
E_101b2bc6:
                xi_st32(pnx_sp0 + (-476), (uint32_t)(0x2fu));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

                t57 = FsTextInput_onChar(0u, XI_PTRP(unsigned char *, self), 0x2fu, in_cf, in_df, eax, ebp, ebx, edi, (*out_edx), esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x8u), 0x2fu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                eax = t57;
E_101b2bcf: ;
            }
        }
    }
L_101b3594: ;
E_101b3594:
    xi_st8(pnx_sp0 + (-456), (uint8_t)(1u));
    goto L_101b3599;
L_101b2bd4: ;
E_101b2bd4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t58 = (FsTextInput_setSetting((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_101b2bd9:
    if ((uint8_t)eax != 0u) goto L_101b2cc8;
E_101b2be1:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t60 = (TextInputFiles_ClassifyVirtualKey(ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t61 = (*out_ecx);
    eax = t60;
    ecx = t61;
E_101b2be9:
    if ((uint8_t)eax != 1u) goto L_101b2cc8;
E_101b2bf1:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t62 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t62));
    *out_eax = t62;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t63 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t62), (uint32_t)(uintptr_t)(edi));
    eax = t63;
E_101b2c01:
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t64 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (88))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t65 = (*out_edx);
    edx = t65;
E_101b2c08:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(1u));
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t66 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t67 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
    eax = t67;
E_101b2c11:
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t68 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t69 = (*out_edx);
    edx = t69;
E_101b2c18:
    t70 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t70));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t71 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t72 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t70));
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_101b2c26:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t74 = (TextInputFiles_IsModeThree(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    edi = eax;
    eax = t74;
E_101b2c2f:
    if ((uint8_t)eax != 0u)
    {
E_101b2c37:
        *out_eax = eax;
        *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
        t75 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t76 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (64))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t77 = (*out_ecx);
        t78 = (*out_edx);
        eax = t76;
        ecx = t77;
        edx = t78;
E_101b2c3e:
        if ((uint8_t)eax != 0u)
        {
E_101b2c46:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t79 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t80 = (*out_edx);
            eax = t79;
            edx = t80;
E_101b2c4c:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
            t81 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t81));
            *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            t82 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t83 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t81), (uint32_t)(uintptr_t)(edi));
            ebx = (in_ebx & 0xffffff00u) | eax != 0u;
            eax = t83;
E_101b2c60:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-484), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-488), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-492), (uint32_t)(0x78u));
            xi_st32(pnx_sp0 + (-496), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-500), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-504), (uint32_t)(4u));
            *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
            t84 = ((uint32_t)(uintptr_t)self->field_0x0);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t84) + (40))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
            t85 = (*out_edx);
            edx = t85;
E_101b2c77:
            t86 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(t86));
            *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            *out_ecx = t86;
            *out_edx = edx;
            t87 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t88 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t86));
            t89 = (*out_ecx);
            t90 = (*out_edx);
            eax = t88;
            ecx = t89;
            edx = t90;
E_101b2c85:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t91 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
            t92 = (*out_ecx);
            t93 = (*out_edx);
            ecx = t92;
            edx = t93;
            edi = eax;
            eax = t91;
E_101b2c8d:
            if (eax != 0u)
            {
E_101b2c95:
                if ((uint8_t)ebx == 0u)
                {
E_101b2c9d:
                    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-484), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-488), (uint32_t)(ebp));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t94 = (XI_GLOBAL(uint32_t, 0x10329320u));
                    pnx_esp = pnx_sp0_src - 0x1e0u;

                    t95 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t94), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), 0u);   /* user32.dll!MapVirtualKeyA */
                    t96 = (*out_ecx);
                    t97 = (*out_edx);
                    eax = t95;
                    ecx = t96;
                    edx = t97;
                    esi = t94;
E_101b2cac:
                    xi_st32(pnx_sp0 + (-484), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-488), (uint32_t)(ebp));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t98 = (XI_GLOBAL(uint32_t, 0x1032931cu));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

                    t99 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t98), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(eax), 0u, 0u);   /* user32.dll!keybd_event */
                    t100 = (*out_ecx);
                    t101 = (*out_edx);
                    eax = t99;
                    ecx = t100;
                    edx = t101;
                    ebx = t98;
E_101b2cb6:
                    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-480), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-484), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-488), (uint32_t)(ebp));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x1e0u;

                    t102 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebp), 0u);
                    t103 = (*out_ecx);
                    t104 = (*out_edx);
                    eax = t102;
                    ecx = t103;
                    edx = t104;
E_101b2cbf:
                    xi_st32(pnx_sp0 + (-484), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-488), (uint32_t)(ebp));
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

                    t105 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(eax), 2u, 0u);
                    eax = t105;
E_101b2cc3: ;
                }
            }
        }
    }
    goto L_101b3594;
L_101b2cc8: ;
E_101b2cc8:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t106 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    eax = t106;
E_101b2ccf:
    goto L_101b3599;
L_101b2cd4: ;
E_101b2cd4:
    self->field_0xf124 = (uint8_t)(0u);
;
    goto L_101b3599;
L_101b2ce0: ;
E_101b2ce0:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t107 = (Scene_IsState70((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    eax = t107;
    ecx = t108;
    edx = t109;
E_101b2ce5:
    if ((uint8_t)eax == 0u) goto L_101b2d07;
E_101b2ce9:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t110 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t110));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t110), (uint32_t)(uintptr_t)(edi));
E_101b2cf8:
    *out_ebx = xi_ld32(pnx_sp0 + (-460));
    *out_esi = xi_ld32(pnx_sp0 + (-468));
    *out_edi = xi_ld32(pnx_sp0 + (-472));
    *out_ebp = xi_ld32(pnx_sp0 + (-464));
    return 0u;
L_101b2d07: ;
E_101b2d07:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-452))));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-452));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t111 = pnx_gcall_at(pnx_esp, 0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 8u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-452))), 0x1c2u);
    t112 = (*out_edx);
    eax = t111;
    edx = t112;
E_101b2d19:
    if (ebp - 8u > 0xecu)
    {
        eax = ebp - 8u;
        goto L_101b3536;
    }
    ebx = eax;
    eax = ebp - 8u;
E_101b2d29:
    switch (eax)
    {
    case 0: goto L_101b340b;
    case 1: case 11: ecx = 1u; goto L_101b2e12;
    case 5: goto L_101b3326;
    case 19: goto L_101b342c;
    case 20: goto L_101b2eec;
    case 24: goto L_101b3029;
    case 27: case 28: goto L_101b3568;
    case 29: ecx = 7u; goto L_101b327b;
    case 30: goto L_101b31bd;
    case 31: goto L_101b32d1;
    case 32: goto L_101b321d;
    case 109: case 110: case 111: case 112: case 113: goto L_101b3518;
    case 235: case 236: goto L_101b2d38;
    case 2: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 21: case 22: case 23: case 25: case 26: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: goto L_101b3536;
    default: XI_TRAP(0x1b2d31u, "switch");
    }
    return 0;
L_101b2d38: ;
E_101b2d38:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t411 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t412 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t411) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t413 = (*out_ecx);
    t414 = (*out_edx);
    eax = t412;
    ecx = t413;
    edx = t414;
E_101b2d3f:
    if ((self->field_0xf0ec) != 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0xf0ec);
        goto L_101b2dca;
    }
    eax = (eax & 0xffffff00u) | (self->field_0xf0ec);
E_101b2d4b:
    t415 = (self->field_0xf10c);
    if (t415 != 0u) goto L_101b2dca;
E_101b2d53:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t416 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t416));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t417 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t418 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t416), (uint32_t)(uintptr_t)(edi));
    eax = t418;
E_101b2d62:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t419 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t420 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t419) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t421 = (*out_edx);
    eax = t420;
    edx = t421;
E_101b2d69:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = edx;
    t422 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x1dcu;

    t423 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t422) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t424 = (*out_edx);
    eax = t423;
    edx = t424;
E_101b2d71:
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    *out_ebx = 0u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t425 = FsTextInput_onFinalize(0u, XI_PTRP(unsigned char *, self), eax, xi_ld32(pnx_sp0 + (-476)), in_cf, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebx, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t425;
E_101b2d79:
    t426 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t426));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t426;
    t427 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t428 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t426));
    t429 = (*out_ecx);
    t430 = (*out_edx);
    eax = t428;
    ecx = t429;
    edx = t430;
E_101b2d88:
    self->field_0xf120 = (uint8_t)(0u);
;
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t431 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t432 = (*out_ecx);
    t433 = (*out_edx);
    ecx = t432;
    edx = t433;
    edi = eax;
    eax = t431;
E_101b2d96:
    if (eax != 0u)
    {
E_101b2db2:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
        self->field_0xf121 = (uint8_t)(0u);
;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t438 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-476))));
        t439 = (*out_ecx);
        t440 = (*out_edx);
        eax = t438;
        ecx = t439;
        edx = t440;
E_101b2dbe:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(edi));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t441 = pnx_gcall_at(pnx_esp, 0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax));
        eax = t441;
E_101b2dc5: ;
    }
    else
    {
E_101b2d9a:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
        self->field_0xf2f4 = (uint8_t)(0u);
;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t434 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-476))));
        t435 = (*out_ecx);
        t436 = (*out_edx);
        eax = t434;
        ecx = t435;
        edx = t436;
E_101b2da6:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(edi));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t437 = pnx_gcall_at(pnx_esp, 0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax));
        eax = t437;
E_101b2dad: ;
    }
    goto L_101b3594;
L_101b2dca: ;
E_101b2dca:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t442 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t443 = (*out_ecx);
    t444 = (*out_edx);
    eax = t442;
    ecx = t443;
    edx = t444;
E_101b2dd0:
    if (eax != 0u)
    {
E_101b2dd4:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
        t445 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t445));
        *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        t446 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t447 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t445), (uint32_t)(uintptr_t)(edi));
        eax = t447;
E_101b2de3:
        *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
        t448 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t448) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t449 = (*out_edx);
        edx = t449;
E_101b2dea:
        t450 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t450));
        *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        *out_ecx = t450;
        *out_edx = edx;
        t451 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t452 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t450));
        t453 = (*out_ecx);
        t454 = (*out_edx);
        eax = t452;
        ecx = t453;
        edx = t454;
E_101b2df8:
        edi = eax;
    }
E_101b2dfa:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(edi));
    self->field_0xf120 = (uint8_t)(0u);
;
    self->field_0xf2f4 = (uint8_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t455 = pnx_gcall_at(pnx_esp, 0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-476))));
    eax = t455;
E_101b2e0d:
    goto L_101b3594;
L_101b2e12: ;
E_101b2e12:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t374 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t374));
    *out_eax = t374;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t375 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t376 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t374), (uint32_t)(uintptr_t)(edi));
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
E_101b2e22:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t378 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t379 = (*out_edx);
    eax = t378;
    edx = t379;
E_101b2e29:
    if ((uint8_t)eax != 0u) goto L_101b2ea6;
E_101b2e2d:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t380 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t381 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t380) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t382 = (*out_edx);
    eax = t381;
    edx = t382;
E_101b2e34:
    if ((uint8_t)eax == 0u) goto L_101b2ea6;
E_101b2e38:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t383 = (FsPs2TextInput_fn_101b5c80(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t384 = (*out_edx);
    eax = t383;
    edx = t384;
E_101b2e3f:
    if ((uint8_t)eax != 0u) goto L_101b2ea6;
E_101b2e43:
    t385 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t385));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t385;
    *out_edx = edx;
    t386 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t387 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t385));
    t388 = (*out_ecx);
    t389 = (*out_edx);
    eax = t387;
    ecx = t388;
    edx = t389;
E_101b2e51:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t390 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 0x15u, 3u, 0u);
    edi = eax;
    eax = t390;
E_101b2e5f:
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t391 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t391) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t392 = (*out_edx);
    edx = t392;
E_101b2e66:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t393 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t393));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t394 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t395 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t393), (uint32_t)(uintptr_t)(edi));
    t396 = (*out_edx);
    eax = t395;
    edx = t396;
E_101b2e75:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t397 = FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 9u, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t398 = (*out_edx);
    eax = t397;
    edx = t398;
E_101b2e82:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x10377cbcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t399 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x10377cbcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t400 = (*out_ecx);
    t401 = (*out_edx);
    eax = t399;
    ecx = t400;
    edx = t401;
E_101b2e95:
    self->field_0xf123 = (uint8_t)(0u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t402 = (*out_ecx);
    ecx = t402;
E_101b2ea1:
L_101b3583: ;
E_101b3583:
    t467 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t467));
    eax = t467;
    edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    loc_1dc = t467;
L_101b358d: ;
E_101b358d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t468 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_1dc));
    eax = t468;
L_101b3592: ;
E_101b3592:
    edi = eax;
    goto L_101b3594;
L_101b2ea6: ;
E_101b2ea6:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x2au));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t403 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x2au, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t404 = (*out_edx);
    eax = t403;
    edx = t404;
E_101b2eb2:
    if ((uint8_t)eax != 0u) goto L_101b2ecc;
E_101b2eb6:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x36u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t405 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x36u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t406 = (*out_edx);
    eax = t405;
    edx = t406;
E_101b2ec2:
    if ((uint8_t)eax != 0u) goto L_101b2ecc;
E_101b2ec6:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    loc_1e0 = 0u;
L_101b2ed0: ;
E_101b2ed0:
    xi_st32(pnx_sp0 + (-484), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t407 = FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 9u, loc_1e0, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t408 = (*out_ecx);
    t409 = (*out_edx);
    eax = t407;
    ecx = t408;
    edx = t409;
E_101b2ed9:
    if (eax == 1u)
    {
E_101b2ee2:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t410 = (*out_ecx);
        ecx = t410;
E_101b2ee7: ;
    }
    goto L_101b3583;
L_101b2ecc: ;
E_101b2ecc:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(1u));
    loc_1e0 = 1u;
    goto L_101b2ed0;
L_101b2eec: ;
E_101b2eec:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t321 = (FsTextInput_isInputOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t321;
E_101b2ef3:
    if ((uint8_t)eax == 0u) goto L_101b3594;
E_101b2efb:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t322 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t322));
    *out_edx = t322;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t322), (uint32_t)(uintptr_t)(edi));
    t323 = (*out_edx);
    edx = t323;
E_101b2f0b:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t324 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t325 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t324) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    eax = t325;
E_101b2f12:
    t326 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t326));
    if ((uint8_t)eax == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        edx = t326;
        loc_1dc = t326;
        goto L_101b358d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    edx = t326;
    loc_1dc = t326;
E_101b2f24:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t327 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_1dc));
    t328 = (*out_ecx);
    t329 = (*out_edx);
    eax = t327;
    ecx = t328;
    edx = t329;
E_101b2f29:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t330 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t331 = (*out_edx);
    edx = t331;
    edi = eax;
    eax = t330;
E_101b2f31:
    if (eax != 0u) goto L_101b2f7d;
E_101b2f37:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t332 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t333 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t332) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    eax = t333;
E_101b2f3c:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t334 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t334));
    *out_edx = t334;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t334), (uint32_t)(uintptr_t)(edi));
    t335 = (*out_edx);
    edx = t335;
E_101b2f4c:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t336 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t337 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t336) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    eax = t337;
E_101b2f53:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t338 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x1dcu;

    t339 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t338) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t340 = (*out_edx);
    eax = t339;
    edx = t340;
E_101b2f5b:
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    FsTextInput_onFinalize(0u, XI_PTRP(unsigned char *, self), eax, xi_ld32(pnx_sp0 + (-476)), in_cf, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebx, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t341 = (*out_edx);
    edx = t341;
E_101b2f63:
    t342 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t342));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t343 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t344 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t342));
    eax = t344;
E_101b2f71:
    self->field_0xf120 = (uint8_t)(0u);
;
    goto L_101b3592;
L_101b2f7d: ;
E_101b2f7d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t345 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t346 = (*out_edx);
    eax = t345;
    edx = t346;
E_101b2f82:
    if ((uint8_t)eax == 0u) goto L_101b301e;
E_101b2f8a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t347 = (FsTextInput_turnOffWordCompletion(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t347;
E_101b2f91:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t348 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t349 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t348) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t350 = (*out_ecx);
    t351 = (*out_edx);
    eax = t349;
    ecx = t350;
    edx = t351;
E_101b2f98:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t352 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 3u, 0u);
    t353 = (*out_ecx);
    t354 = (*out_edx);
    eax = t352;
    ecx = t353;
    edx = t354;
E_101b2fa4:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t355 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 2u, 0u);
    t356 = (*out_ecx);
    t357 = (*out_edx);
    eax = t355;
    ecx = t356;
    edx = t357;
E_101b2fb0:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t358 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 2u, 0u);
    t359 = (*out_ecx);
    t360 = (*out_edx);
    eax = t358;
    ecx = t359;
    edx = t360;
E_101b2fbc:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x17u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t361 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x17u, 0u, 0u);
    t362 = (*out_ecx);
    t363 = (*out_edx);
    eax = t361;
    ecx = t362;
    edx = t363;
E_101b2fc8:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x16u, 0u, 0u);
    t364 = (*out_edx);
    edx = t364;
E_101b2fd4:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t365 = (self->field_0xf128) + 1u;
    self->field_0xf128 = (uint32_t)(t365);
;
    t366 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t366));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t367 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t368 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t366), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-476))));
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_101b2ff0:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x10377cbcu));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x10377cbcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t370 = (*out_ecx);
    ecx = t370;
E_101b3003:
    t371 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t371));
    *out_eax = t371;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t372 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t371));
    eax = t372;
E_101b3012:
    self->field_0xf123 = (uint8_t)(1u);
;
    goto L_101b3592;
L_101b301e: ;
E_101b301e:
    t373 = (self->field_0xf128);
    self->field_0xf128 = (uint32_t)(t373 + 1u);
;
    goto L_101b3594;
L_101b3029: ;
E_101b3029:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    CTkMouse_SetDrawStatus(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), 0u, ebx, edx, esi, ebx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t247 = (*out_edx);
    edx = t247;
E_101b3036:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t248 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t248));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t249 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t250 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t248), (uint32_t)(uintptr_t)(edi));
    t251 = (*out_edx);
    eax = t250;
    edx = t251;
E_101b3045:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t252 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t253 = (*out_edx);
    eax = t252;
    edx = t253;
E_101b304c:
    if ((uint8_t)eax == 0u) goto L_101b310f;
E_101b3054:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t254 = pnx_gcall_at(pnx_esp, 0x101b3f70u, 0x0u, 0u, 0u, 0u, 0u);
    t255 = (*out_ecx);
    t256 = (*out_edx);
    eax = t254;
    ecx = t255;
    edx = t256;
E_101b305b:
    if ((uint8_t)eax == 0u) goto L_101b310f;
E_101b3063:
    t257 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t257));
    *out_eax = t257;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t258 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t259 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t257));
    t260 = (*out_edx);
    eax = t259;
    edx = t260;
E_101b3072:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t261 = (FsTextInput_turnOffWordCompletion(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    edi = eax;
    eax = t261;
E_101b307b:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t262 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t263 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t262) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
E_101b3082:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t266 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 3u, 0u);
    t267 = (*out_ecx);
    t268 = (*out_edx);
    eax = t266;
    ecx = t267;
    edx = t268;
E_101b308e:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t269 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 2u, 0u);
    t270 = (*out_ecx);
    t271 = (*out_edx);
    eax = t269;
    ecx = t270;
    edx = t271;
E_101b309a:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t272 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 2u, 0u);
    t273 = (*out_ecx);
    t274 = (*out_edx);
    eax = t272;
    ecx = t273;
    edx = t274;
E_101b30a6:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x17u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t275 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x17u, 0u, 0u);
    t276 = (*out_ecx);
    t277 = (*out_edx);
    eax = t275;
    ecx = t276;
    edx = t277;
E_101b30b2:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(edi));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x16u, 0u, 0u);
    t278 = (*out_edx);
    edx = t278;
E_101b30be:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t279 = (self->field_0xf128) + 1u;
    self->field_0xf128 = (uint32_t)(t279);
;
    t280 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t280));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t281 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t282 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t280), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-476))));
    t283 = (*out_edx);
    eax = t282;
    edx = t283;
E_101b30da:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x10377cbcu));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x10377cbcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t284 = (*out_ecx);
    ecx = t284;
E_101b30ed:
    t285 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t285));
    *out_eax = t285;
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t286 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t287 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t285));
    t288 = (*out_ecx);
    t289 = (*out_edx);
    eax = t287;
    ecx = t288;
    edx = t289;
E_101b30fc:
    self->field_0xf123 = (uint8_t)(1u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t290 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    edi = eax;
    eax = t290;
E_101b310a:
    goto L_101b3594;
L_101b310f: ;
E_101b310f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t291 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t292 = (*out_ecx);
    eax = t291;
    ecx = t292;
E_101b3116:
    if ((uint8_t)eax == 0u) goto L_101b3583;
E_101b311e:
    t293 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t293));
    *out_eax = eax;
    *out_edx = t293;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t294 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t293));
    t295 = (*out_edx);
    eax = t294;
    edx = t295;
E_101b312d:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x2au));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t296 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x2au, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t297 = (*out_edx);
    edx = t297;
    edi = eax;
    eax = t296;
E_101b313b:
    if ((uint8_t)eax != 0u) goto L_101b3186;
E_101b313f:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x36u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t298 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x36u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t299 = (*out_edx);
    eax = t298;
    edx = t299;
E_101b314b:
    if ((uint8_t)eax != 0u) goto L_101b3186;
E_101b314f:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t300 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t300));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t301 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t302 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t300), (uint32_t)(uintptr_t)(edi));
    t303 = (*out_edx);
    eax = t302;
    edx = t303;
E_101b315e:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(9u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 9u, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t304 = (*out_ecx);
    ecx = t304;
E_101b316b:
    t305 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t305));
    *out_eax = t305;
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t306 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t307 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t305));
    t308 = (*out_ecx);
    t309 = (*out_edx);
    eax = t307;
    ecx = t308;
    edx = t309;
E_101b317a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t310 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    edi = eax;
    eax = t310;
E_101b3181:
    goto L_101b3594;
L_101b3186: ;
E_101b3186:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t311 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t311));
    *out_eax = eax;
    *out_edx = t311;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t312 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t311), (uint32_t)(uintptr_t)(edi));
    t313 = (*out_edx);
    eax = t312;
    edx = t313;
E_101b3196:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(9u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 9u, 1u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t314 = (*out_edx);
    edx = t314;
E_101b31a3:
    t315 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t315));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t315;
    *out_edx = edx;
    t316 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t317 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t315));
    t318 = (*out_ecx);
    t319 = (*out_edx);
    eax = t317;
    ecx = t318;
    edx = t319;
E_101b31b1:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t320 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    edi = eax;
    eax = t320;
E_101b31b8:
    goto L_101b3594;
L_101b31bd: ;
E_101b31bd:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t234 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t235 = (*out_ecx);
    eax = t234;
    ecx = t235;
E_101b31c4:
    if ((uint8_t)eax == 0u) goto L_101b31e3;
E_101b31c8:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t236 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t236));
    *out_eax = eax;
    *out_edx = t236;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t237 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t236), (uint32_t)(uintptr_t)(edi));
    t238 = (*out_edx);
    eax = t237;
    edx = t238;
E_101b31d8:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(9u));
    loc_1e0 = 1u;
    loc_1e4 = 9u;
L_101b3266: ;
E_101b3266:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), loc_1e4, loc_1e0, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t239 = (*out_edx);
    edx = t239;
E_101b326d:
    t240 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t240));
    eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    ecx = t240;
    loc_1dc = t240;
    goto L_101b358d;
L_101b31e3: ;
E_101b31e3:
    if ((self->field_0xf128) != 0u)
    {
        eax = (self->field_0xf128);
        goto L_101b3594;
    }
E_101b31f1:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t241 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t241));
    *out_eax = t241;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t242 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t243 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t241), (uint32_t)(uintptr_t)(edi));
    t244 = (*out_edx);
    eax = t243;
    edx = t244;
E_101b3201:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x26u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t245 = FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 0x26u, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t245;
E_101b320e:
    t246 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t246));
    ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    edx = t246;
    loc_1dc = t246;
    goto L_101b358d;
L_101b321d: ;
E_101b321d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t225 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t226 = (*out_edx);
    eax = t225;
    edx = t226;
E_101b3224:
    if ((uint8_t)eax == 0u) goto L_101b3242;
E_101b3228:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t227 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t227));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t228 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t229 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t227), (uint32_t)(uintptr_t)(edi));
    t230 = (*out_edx);
    eax = t229;
    edx = t230;
E_101b3237:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(9u));
    loc_1e4 = 9u;
L_101b357c: ;
E_101b357c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), loc_1e4, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t466 = (*out_ecx);
    ecx = t466;
    goto L_101b3583;
L_101b3242: ;
E_101b3242:
    if ((self->field_0xf128) != 0u)
    {
        eax = (self->field_0xf128);
        goto L_101b3594;
    }
    eax = (self->field_0xf128);
E_101b3250:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t231 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t231));
    *out_eax = eax;
    *out_edx = t231;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t232 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t231), (uint32_t)(uintptr_t)(edi));
    t233 = (*out_edx);
    eax = t232;
    edx = t233;
E_101b3260:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x28u));
    loc_1e0 = 0u;
    loc_1e4 = 0x28u;
    goto L_101b3266;
L_101b327b: ;
E_101b327b:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t211 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t211));
    *out_eax = t211;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t212 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t213 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t211), (uint32_t)(uintptr_t)(edi));
    t214 = (*out_edx);
    eax = t213;
    edx = t214;
E_101b328b:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x25u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t215 = FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 0x25u, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t215;
E_101b3298:
    t216 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t216));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t216;
    t217 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t218 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t216));
    t219 = (*out_ecx);
    t220 = (*out_edx);
    eax = t218;
    ecx = t219;
    edx = t220;
E_101b32a7:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t221 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t222 = (*out_edx);
    edx = t222;
    edi = eax;
    eax = t221;
E_101b32af:
    if (eax != 0u)
    {
E_101b32b7:
        if ((int32_t)(uintptr_t)(self->field_0xf128) <= 0)
        {
            eax = (self->field_0xf128);
        }
        else
        {
E_101b32c5:
            *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
            t223 = ((uint32_t)(uintptr_t)self->field_0x0);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t224 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t223) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            eax = t224;
E_101b32cc: ;
        }
    }
    goto L_101b3594;
L_101b32d1: ;
E_101b32d1:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t200 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t200));
    *out_eax = eax;
    *out_edx = t200;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t201 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t200), (uint32_t)(uintptr_t)(edi));
    t202 = (*out_edx);
    eax = t201;
    edx = t202;
E_101b32e1:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x27u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 0x27u, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t203 = (*out_edx);
    edx = t203;
E_101b32ee:
    t204 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t204));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t204;
    *out_edx = edx;
    t205 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t206 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t204));
    t207 = (*out_ecx);
    t208 = (*out_edx);
    eax = t206;
    ecx = t207;
    edx = t208;
E_101b32fc:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t209 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    edi = eax;
    eax = t209;
E_101b3304:
    if (eax != 0u)
    {
E_101b330c:
        if ((int32_t)(uintptr_t)(self->field_0xf128) <= 0)
        {
            eax = (self->field_0xf128);
        }
        else
        {
            eax = (self->field_0xf128);
E_101b331a:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t210 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            eax = t210;
E_101b3321: ;
        }
    }
    goto L_101b3594;
L_101b3326: ;
E_101b3326:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t169 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t170 = (*out_ecx);
    t171 = (*out_edx);
    eax = t169;
    ecx = t170;
    edx = t171;
E_101b332d:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    if ((uint8_t)eax == 0u)
    {
        loc_1dc = edi;
E_101b3395:
        t187 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t187));
        *out_eax = t187;
        *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        t188 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t189 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t187), (uint32_t)(uintptr_t)(loc_1dc));
        t190 = (*out_edx);
        eax = t189;
        edx = t190;
E_101b33a4:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(0xdu));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t191 = FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 0xdu, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t191;
E_101b33b1:
        t192 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t192));
        ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        edx = t192;
        ebx = eax;
        loc_1dc = t192;
    }
    else
    {
        loc_1dc = edi;
E_101b3332:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t172 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_1dc));
        t173 = (*out_edx);
        eax = t172;
        edx = t173;
E_101b3337:
        if (eax != 0u)
        {
E_101b333b:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
            t174 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t174));
            *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            *out_edx = edx;
            t175 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t176 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t174), (uint32_t)(uintptr_t)(edi));
            t177 = (*out_edx);
            eax = t176;
            edx = t177;
E_101b334a:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            pnx_gcall_at(pnx_esp, 0x101b3b50u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
            t178 = (*out_ecx);
            ecx = t178;
E_101b3353:
            t179 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(t179));
            *out_eax = t179;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t180 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t179));
            eax = t180;
E_101b3362:
            edi = eax;
        }
E_101b3364:
        self->field_0xf120 = (uint8_t)(0u);
;
        xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
        t181 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t181));
        *out_eax = eax;
        *out_edx = t181;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t182 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t181), (uint32_t)(uintptr_t)(edi));
        t183 = (*out_edx);
        eax = t182;
        edx = t183;
E_101b337b:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(0xdu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t184 = FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 0xdu, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t185 = (*out_edx);
        eax = t184;
        edx = t185;
E_101b3388:
        t186 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t186));
        ecx = t186;
        ebx = eax;
        eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        loc_1dc = t186;
    }
E_101b33bd:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t193 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_1dc));
    t194 = (*out_ecx);
    t195 = (*out_edx);
    eax = t193;
    ecx = t194;
    edx = t195;
E_101b33c2:
    if (ebx != 1u)
    {
        edi = eax;
    }
    else
    {
        edi = eax;
E_101b33cd:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t196 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t197 = (*out_edx);
        eax = t196;
        edx = t197;
E_101b33d2:
        if ((self->field_0xf100) == 0u)
        {
            eax = (eax & 0xffffff00u) | (self->field_0xf100);
        }
        else
        {
E_101b33e0:
            if ((self->field_0xf0f4) != 0u)
            {
                eax = (self->field_0xf0f4);
E_101b33fb:
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

                t199 = (FsCSKLogic_resetMode(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1066269cu))), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                eax = t199;
E_101b3406: ;
            }
            else
            {
E_101b33ea:
                t198 = (XI_GLOBAL(uint32_t, 0x10662dacu));
                xi_st32(XI_PTR(unsigned char *, t198) + (20), (uint32_t)(0u));
                eax = t198;
            }
        }
    }
    goto L_101b3594;
L_101b340b: ;
E_101b340b:
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t163 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t163) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t164 = (*out_edx);
    edx = t164;
E_101b3412:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t165 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t165));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t166 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t167 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t165), (uint32_t)(uintptr_t)(edi));
    t168 = (*out_edx);
    eax = t167;
    edx = t168;
E_101b3421:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(8u));
    loc_1e4 = 8u;
    goto L_101b357c;
L_101b342c: ;
E_101b342c:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t119 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t120 = (*out_ecx);
    t121 = (*out_edx);
    eax = t119;
    ecx = t120;
    edx = t121;
E_101b3433:
    if ((uint8_t)eax == 0u)
    {
E_101b346e:
        if ((self->field_0xf123) == 0u)
        {
            eax = (eax & 0xffffff00u) | (self->field_0xf123);
E_101b3490:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t137 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t138 = (*out_ecx);
            t139 = (*out_edx);
            eax = t137;
            ecx = t138;
            edx = t139;
E_101b3496:
            if (eax == 0u) goto L_101b34e3;
E_101b349a:
            if ((int32_t)ebx <= 0) goto L_101b34e3;
E_101b349e:
            t140 = ((uint32_t)(uintptr_t)self->field_0x0);
            self->field_0xf123 = (uint8_t)(0u);
;
            *out_eax = t140;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t141 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t140) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            eax = t141;
E_101b34ac:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
            t142 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t142));
            *out_eax = eax;
            *out_edx = t142;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t143 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t142), (uint32_t)(uintptr_t)(edi));
            t144 = (*out_edx);
            eax = t143;
            edx = t144;
E_101b34bc:
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-484), (uint32_t)(0x1bu));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 0x1bu, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t145 = (*out_edx);
            edx = t145;
E_101b34c9:
            t146 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(t146));
            *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
            *out_ecx = t146;
            *out_edx = edx;
            t147 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t148 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t146));
            t149 = (*out_ecx);
            t150 = (*out_edx);
            eax = t148;
            ecx = t149;
            edx = t150;
E_101b34d7:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t151 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            edi = eax;
            eax = t151;
E_101b34de: ;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (self->field_0xf123);
E_101b3478:
            t132 = ((uint32_t)(uintptr_t)self->field_0x0);
            self->field_0xf123 = (uint8_t)(0u);
;
            *out_eax = eax;
            *out_edx = t132;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t133 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t132) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            t134 = (*out_ecx);
            t135 = (*out_edx);
            eax = t133;
            ecx = t134;
            edx = t135;
E_101b3486:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t136 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            eax = t136;
E_101b348b: ;
        }
    }
    else
    {
E_101b3437:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
        t122 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t122));
        *out_eax = eax;
        *out_edx = t122;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t123 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t122), (uint32_t)(uintptr_t)(edi));
        t124 = (*out_edx);
        eax = t123;
        edx = t124;
E_101b3447:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(0x1bu));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 0x1bu, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t125 = (*out_edx);
        edx = t125;
E_101b3454:
        t126 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t126));
        *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        *out_ecx = t126;
        *out_edx = edx;
        t127 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t128 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t126));
        t129 = (*out_ecx);
        t130 = (*out_edx);
        eax = t128;
        ecx = t129;
        edx = t130;
E_101b3462:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t131 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        edi = eax;
        eax = t131;
E_101b3469: ;
    }
    goto L_101b3594;
L_101b34e3: ;
E_101b34e3:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    t152 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t152));
    *out_eax = t152;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t153 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t154 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t152), (uint32_t)(uintptr_t)(edi));
    t155 = (*out_edx);
    eax = t154;
    edx = t155;
E_101b34f3:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x1bu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t156 = FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), 0x1bu, 0u, 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t156;
E_101b3500:
    t157 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t157));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t157;
    t158 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t159 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t157));
    t160 = (*out_ecx);
    t161 = (*out_edx);
    eax = t159;
    ecx = t160;
    edx = t161;
E_101b350f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t162 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    edi = eax;
    eax = t162;
E_101b3516:
    goto L_101b3594;
L_101b3518: ;
E_101b3518:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t114 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
E_101b351f:
    if ((uint8_t)eax == 0u)
    {
E_101b3523:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

        t117 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        eax = t117;
E_101b3529:
        if (eax != 0u)
        {
E_101b352d:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

            t118 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            eax = t118;
E_101b3534: ;
        }
    }
    goto L_101b3594;
L_101b3536: ;
E_101b3536:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t456 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t457 = (*out_ecx);
    t458 = (*out_edx);
    eax = t456;
    ecx = t457;
    edx = t458;
E_101b353d:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    if ((uint8_t)eax != 0u)
    {
        loc_1dc = edi;
        goto L_101b3569;
    }
    loc_1dc = edi;
E_101b3542:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t459 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_1dc));
    t460 = (*out_edx);
    eax = t459;
    edx = t460;
E_101b3547:
    if (eax == 0u) goto L_101b3568;
E_101b354b:
    if (ebp == 0x2eu) goto L_101b3568;
E_101b3550:
    if (ebp == 0x22u) goto L_101b3568;
E_101b3555:
    if (ebp == 0x21u) goto L_101b3568;
E_101b355a:
    if (ebp == 0x10u) goto L_101b3568;
E_101b355f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t461 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    eax = t461;
E_101b3566:
    goto L_101b3594;
L_101b3568: ;
E_101b3568:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
    loc_1dc = edi;
L_101b3569: ;
E_101b3569:
    t462 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t462));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t463 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d8u);

    t464 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t462), (uint32_t)(uintptr_t)(loc_1dc));
    t465 = (*out_edx);
    eax = t464;
    edx = t465;
E_101b3577:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(ebp));
    loc_1e4 = ebp;
    goto L_101b357c;
    return eax;
}
