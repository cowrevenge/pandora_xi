/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026be74.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClient_1026be74.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10316d15_10316d15.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "ntTcpClient_do_perror_fragment_wrapper_m_1026d5ac.h"
#include "ntTcpClient_shared_step_1026d2bd.h"
#include "ntTcpClient_shared_step_a_1026d27f.h"
#include "ntTcpClient_shared_step_b_1026d26c.h"
#include "ntTcpClient_shared_step_c_1026d159.h"
#include "ntTcpClient_shared_step_d_1026d199.h"
#include "nt_queue_push_1026d1d4.h"
#include "nt_tcp_wait_network_events_1026d32b.h"
#include "perror_fragment_10316dab.h"
#include "perror_fragment_wrapper_g_1026d751.h"
#include "perror_fragment_wrapper_h_1026d6bc.h"
#include "perror_fragment_wrapper_i_1026d68f.h"
#include "perror_fragment_wrapper_j_1026d2f9.h"
#include "perror_fragment_wrapper_k_1026d654.h"
#include "perror_fragment_wrapper_m_1026d568.h"

uint32_t ntTcpClient(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1640u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_161c;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_8;
    uint32_t loc_c;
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
    case 0x1026be81u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1026be81;
    case 0x1026bed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1026bed0;
    case 0x1026bee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bee0;
    case 0x1026bee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bee7;
    case 0x1026bef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bef0;
    case 0x1026bef9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bef9;
    case 0x1026bf07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bf07;
    case 0x1026bf27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026bf27;
    case 0x1026bf33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bf33;
    case 0x1026bf3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bf3f;
    case 0x1026bf48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bf48;
    case 0x1026bf56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bf56;
    case 0x1026bf73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bf73;
    case 0x1026bf7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bf7c;
    case 0x1026bf8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bf8c;
    case 0x1026bf8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bf8f;
    case 0x1026bf91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1026bf91;
    case 0x1026bfa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bfa7;
    case 0x1026bfc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bfc1;
    case 0x1026bfd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); goto E_1026bfd3;
    case 0x1026bfe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bfe0;
    case 0x1026bfe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bfe7;
    case 0x1026bff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bff4;
    case 0x1026bffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bffb;
    case 0x1026c000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); goto E_1026c000;
    case 0x1026c009u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c009;
    case 0x1026c012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c012;
    case 0x1026c024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c024;
    case 0x1026c036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c036;
    case 0x1026c03bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c03b;
    case 0x1026c040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c040;
    case 0x1026c066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c066;
    case 0x1026c072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c072;
    case 0x1026c098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c098;
    case 0x1026c0aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c0aa;
    case 0x1026c0c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c0c7;
    case 0x1026c0cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c0ca;
    case 0x1026c0d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c0d0;
    case 0x1026c0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c0d9;
    case 0x1026c0e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c0e9;
    case 0x1026c0f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c0f0;
    case 0x1026c100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c100;
    case 0x1026c127u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c127;
    case 0x1026c12fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c12f;
    case 0x1026c13cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c13c;
    case 0x1026c156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c156;
    case 0x1026c15du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c15d;
    case 0x1026c16cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c16c;
    case 0x1026c179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c179;
    case 0x1026c180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c180;
    case 0x1026c18du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c18d;
    case 0x1026c194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c194;
    case 0x1026c199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c199;
    case 0x1026c1b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1b4;
    case 0x1026c1bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1bb;
    case 0x1026c1c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1c0;
    case 0x1026c1ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1cc;
    case 0x1026c1dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1dc;
    case 0x1026c1e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1e3;
    case 0x1026c1f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1f0;
    case 0x1026c1f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1f7;
    case 0x1026c1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c1fc;
    case 0x1026c21bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c21b;
    case 0x1026c222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c222;
    case 0x1026c227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c227;
    case 0x1026c233u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c233;
    case 0x1026c243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c243;
    case 0x1026c24au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c24a;
    case 0x1026c257u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c257;
    case 0x1026c25eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c25e;
    case 0x1026c263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c263;
    case 0x1026c282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c282;
    case 0x1026c289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c289;
    case 0x1026c28eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c28e;
    case 0x1026c29au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c29a;
    case 0x1026c2aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c2aa;
    case 0x1026c2b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c2b1;
    case 0x1026c2beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c2be;
    case 0x1026c2c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c2c5;
    case 0x1026c2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c2ca;
    case 0x1026c2f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c2f9;
    case 0x1026c300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c300;
    case 0x1026c305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c305;
    case 0x1026c311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c311;
    case 0x1026c321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c321;
    case 0x1026c328u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c328;
    case 0x1026c335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c335;
    case 0x1026c33cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c33c;
    case 0x1026c341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c341;
    case 0x1026c370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c370;
    case 0x1026c377u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c377;
    case 0x1026c37cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c37c;
    case 0x1026c388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c388;
    case 0x1026c398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c398;
    case 0x1026c39fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c39f;
    case 0x1026c3acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3ac;
    case 0x1026c3b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3b3;
    case 0x1026c3b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3b8;
    case 0x1026c3c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3c1;
    case 0x1026c3c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3c8;
    case 0x1026c3d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3d5;
    case 0x1026c3dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3dc;
    case 0x1026c3e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3e5;
    case 0x1026c3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3f5;
    case 0x1026c3fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c3fc;
    case 0x1026c401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c401;
    case 0x1026c40cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c40c;
    case 0x1026c414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c414;
    case 0x1026c421u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c421;
    case 0x1026c428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c428;
    case 0x1026c431u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c431;
    case 0x1026c441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c441;
    case 0x1026c448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c448;
    case 0x1026c44du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c44d;
    case 0x1026c457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c457;
    case 0x1026c460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c460;
    case 0x1026c46du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c46d;
    case 0x1026c474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c474;
    case 0x1026c489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c489;
    case 0x1026c490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c490;
    case 0x1026c49fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c49f;
    case 0x1026c4acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c4ac;
    case 0x1026c4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c4b9;
    case 0x1026c4c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c4c9;
    case 0x1026c4d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c4d7;
    case 0x1026c4e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c4e7;
    case 0x1026c4f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c4f2;
    case 0x1026c4fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c4fd;
    case 0x1026c505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c505;
    case 0x1026c512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c512;
    case 0x1026c519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c519;
    case 0x1026c522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c522;
    case 0x1026c532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c532;
    case 0x1026c539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c539;
    case 0x1026c53eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c53e;
    case 0x1026c54bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c54b;
    case 0x1026c553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c553;
    case 0x1026c560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c560;
    case 0x1026c567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c567;
    case 0x1026c570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c570;
    case 0x1026c580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c580;
    case 0x1026c587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c587;
    case 0x1026c58cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c58c;
    case 0x1026c599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c599;
    case 0x1026c5a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c5a0;
    case 0x1026c5acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c5ac;
    case 0x1026c5b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c5b9;
    case 0x1026c5c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c5c0;
    case 0x1026c5c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c5c9;
    case 0x1026c5dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c5db;
    case 0x1026c5edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c5ed;
    case 0x1026c5f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c5f5;
    case 0x1026c602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c602;
    case 0x1026c609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c609;
    case 0x1026c612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c612;
    case 0x1026c624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c624;
    case 0x1026c62du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c62d;
    case 0x1026c63fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c63f;
    case 0x1026c647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c647;
    case 0x1026c654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c654;
    case 0x1026c65bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c65b;
    case 0x1026c66au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c66a;
    case 0x1026c677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026c677;
    case 0x1026c687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c687;
    case 0x1026c68eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c68e;
    case 0x1026c69bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c69b;
    case 0x1026c6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c6a2;
    case 0x1026c6abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c6ab;
    case 0x1026c6bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c6bd;
    case 0x1026c6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c6c6;
    case 0x1026c6d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c6d8;
    case 0x1026c6e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c6e3;
    case 0x1026c6ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c6ec;
    case 0x1026c6feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c6fe;
    case 0x1026c70bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c70b;
    case 0x1026c71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c71b;
    case 0x1026c729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c729;
    case 0x1026c73cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c73c;
    case 0x1026c747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c747;
    case 0x1026c754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c754;
    case 0x1026c76bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c76b;
    case 0x1026c772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c772;
    case 0x1026c77bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c77b;
    case 0x1026c788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c788;
    case 0x1026c78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c78f;
    case 0x1026c798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c798;
    case 0x1026c7aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c7aa;
    case 0x1026c7b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c7b0;
    case 0x1026c7b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c7b5;
    case 0x1026c7bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c7bb;
    case 0x1026c7c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c7c4;
    case 0x1026c7d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c7d1;
    case 0x1026c7d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c7d8;
    case 0x1026c7e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c7e1;
    case 0x1026c7f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c7f3;
    case 0x1026c806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c806;
    case 0x1026c81fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c81f;
    case 0x1026c837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c837;
    case 0x1026c83eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c83e;
    case 0x1026c843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c843;
    case 0x1026c850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c850;
    case 0x1026c857u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c857;
    case 0x1026c860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c860;
    case 0x1026c872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c872;
    case 0x1026c890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c890;
    case 0x1026c897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c897;
    case 0x1026c8a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c8a0;
    case 0x1026c8a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c8a2;
    case 0x1026c8c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c8c3;
    case 0x1026c8c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c8c5;
    case 0x1026c8cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c8cb;
    case 0x1026c8cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c8cd;
    case 0x1026c8cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c8cf;
    case 0x1026c8d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c8d9;
    case 0x1026c8e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c8e9;
    case 0x1026c8f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c8f9;
    case 0x1026c906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c906;
    case 0x1026c90du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c90d;
    case 0x1026c916u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c916;
    case 0x1026c928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c928;
    case 0x1026c935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c935;
    case 0x1026c93cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c93c;
    case 0x1026c95bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c95b;
    case 0x1026c970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c970;
    case 0x1026c975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c975;
    case 0x1026c982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c982;
    case 0x1026c989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c989;
    case 0x1026c994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c994;
    case 0x1026c996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026c996;
    case 0x1026c9a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c9a3;
    case 0x1026c9aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c9aa;
    case 0x1026c9bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c9bd;
    case 0x1026c9d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c9d2;
    case 0x1026c9deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c9de;
    case 0x1026c9edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c9ed;
    case 0x1026c9efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c9ef;
    case 0x1026c9f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026c9f1;
    case 0x1026c9f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026c9f6;
    case 0x1026ca02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ca02;
    case 0x1026ca0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026ca0e;
    case 0x1026ca13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026ca13;
    case 0x1026ca19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026ca19;
    case 0x1026ca1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026ca1e;
    case 0x1026ca27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026ca27;
    case 0x1026ca2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026ca2c;
    case 0x1026ca3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ca3c;
    case 0x1026ca47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ca47;
    case 0x1026ca50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ca50;
    case 0x1026ca6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ca6b;
    case 0x1026ca7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026ca7c;
    case 0x1026ca9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ca9a;
    case 0x1026caa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026caa1;
    case 0x1026caaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026caaa;
    case 0x1026caacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1026caac;
    case 0x1026cac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026cac4;
    case 0x1026cac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026cac6;
    case 0x1026cac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026cac8;
    case 0x1026caceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026cace;
    case 0x1026caeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026caea;
    case 0x1026cb00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb00;
    case 0x1026cb05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026cb05;
    case 0x1026cb0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb0a;
    case 0x1026cb0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb0f;
    case 0x1026cb1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb1c;
    case 0x1026cb23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb23;
    case 0x1026cb2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb2e;
    case 0x1026cb3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb3b;
    case 0x1026cb42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb42;
    case 0x1026cb52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb52;
    case 0x1026cb68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb68;
    case 0x1026cb74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb74;
    case 0x1026cb83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb83;
    case 0x1026cb85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb85;
    case 0x1026cb87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cb87;
    case 0x1026cb8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026cb8c;
    case 0x1026cb91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026cb91;
    case 0x1026cb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026cb96;
    case 0x1026cba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cba9;
    case 0x1026cbb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026cbb2;
    case 0x1026cbc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026cbc0;
    case 0x1026cbdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cbdb;
    case 0x1026cbe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cbe2;
    case 0x1026cbffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cbff;
    case 0x1026cc04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026cc04;
    case 0x1026cc10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cc10;
    case 0x1026cc20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cc20;
    case 0x1026cc27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cc27;
    case 0x1026cc38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_161c = xi_ld32(pnx_sp0 + (-5660)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1026cc38;
    case 0x1026cc3du: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cc3d;
    case 0x1026cc4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1026cc4c;
    default: break;
    }
E_1026be74:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
E_1026be81:
    xi_st32(pnx_sp0 + (-5672), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-5676), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-5668));
    eax = 0xccccccccu;
    ecx = 0x588u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-5656), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x21u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-5668), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t1));
    *out_eax = t1;
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t2 = pnx_gcall_at(pnx_esp, 0x1026d76cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1026bed0:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0d48u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0d48u);   /* kernel32.dll!OutputDebugStringA */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1026bee0:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026bee7:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    loc_3c = 0u;
L_1026bef9: ;
E_1026bef9:
    if ((int32_t)loc_3c >= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (4)))
    {
        eax = xi_ld32(pnx_sp0 + (-5656));
        ecx = loc_3c;
        goto L_1026bf27;
    }
E_1026bf07:
    t8 = loc_3c * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (0));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, t8) + (16), (uint32_t)(0xffffffffu));
E_1026bef0:
    t9 = xi_ld32(pnx_sp0 + (-60)) + 1u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t9));
    loc_3c = t9;
    goto L_1026bef9;
L_1026bf27: ;
E_1026bf27:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-5652))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
E_1026bf33:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    loc_3c = 0u;
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_1026bf48: ;
E_1026bf48:
    if ((int32_t)loc_3c >= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (4)))
    {
        edx = loc_3c;
        goto L_1026bf91;
    }
E_1026bf56:
    t10 = loc_3c * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (0));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (36));
    if (t11 < 2u)
    {
        loc_40 = t10;
    }
    else
    {
        loc_40 = t10;
E_1026bf73:
        t12 = xi_ld32(XI_PTR(unsigned char *, loc_40) + (36));
        if (t12 < 6u)
        {
            eax = loc_40;
E_1026bf7c:
            xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
            xi_st32(pnx_sp0 + (-5684), (uint32_t)(loc_40));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

            *out_eax = ntTcpClient_shared_step_a(loc_40, (uint32_t)(pnx_sp0_src + (uint32_t)(-5652)));
E_1026bf8c:
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
        }
    }
E_1026bf8f:
E_1026bf3f:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c + 1u));
    loc_3c = loc_3c + 1u;
    goto L_1026bf48;
L_1026bf91: ;
E_1026bf91:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
    t13 = xi_ld32(pnx_sp0 + (-5656)) + 0x20u;
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t13));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = ntTcpClient_shared_step_a(t13, (uint32_t)(pnx_sp0_src + (uint32_t)(-5652)));
E_1026bfa7:
    t14 = xi_ld32(pnx_sp0 + (-5656));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-5652));
    *out_edx = t14;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t15 = (nt_tcp_wait_network_events(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-5652)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t14, in_cf, in_df, in_ebp, edi, edx, esi, in_of, in_pf, in_sf, in_zf, edi, (pnx_esp - 0x10u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1026bfc1:
    xi_st32(pnx_sp0 + (-5660), (uint32_t)(eax));
    if (eax != 0xffffffffu)
    {
        loc_161c = eax;
        goto L_1026c000;
    }
E_1026bfd3:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0d58u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0d58u);   /* kernel32.dll!OutputDebugStringA */
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1026bfe0:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t21 = (perror_fragment(0u), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_1026bfe7:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_1026bff4:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t27 = (perror_fragment(0u), 0u);
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
E_1026bffb:
    goto L_1026bf27;
L_1026c000: ;
E_1026c000:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    loc_3c = 0u;
L_1026c012: ;
E_1026c012:
    if ((int32_t)loc_3c >= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (4)))
    {
        eax = xi_ld32(pnx_sp0 + (-5656));
        ecx = loc_3c;
        goto L_1026cb91;
    }
E_1026c024:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (12))) + (0)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (12));
        ecx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (12))) + (0));
        edx = xi_ld32(pnx_sp0 + (-5656));
        goto L_1026c03b;
    }
E_1026c036:
E_1026cc38:
E_1026cb96:
    xi_st32(pnx_sp0 + (-5668), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    loc_3c = 0u;
L_1026cbb2: ;
E_1026cbb2:
    if ((int32_t)loc_3c >= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (4)))
    {
        eax = xi_ld32(pnx_sp0 + (-5656));
        ecx = loc_3c;
        goto L_1026cc04;
    }
E_1026cbc0:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5668))));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(0x8004667eu));
    t29 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(t29));
    *out_eax = xi_ld32(pnx_sp0 + (-64));
    *out_ecx = t29;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-5668));
    t30 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t29), 0x8004667eu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5668))));   /* ws2_32.dll!ioctlsocket */
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_1026cbdb:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026cbe2:
    t34 = xi_ld32(pnx_sp0 + (-60)) * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (0));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t34));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t34), t34, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
E_1026cbff:
E_1026cba9:
    t35 = xi_ld32(pnx_sp0 + (-60)) + 1u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t35));
    loc_3c = t35;
    goto L_1026cbb2;
L_1026c009: ;
E_1026c009:
    t472 = xi_ld32(pnx_sp0 + (-60)) + 1u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t472));
    loc_161c = xi_ld32(pnx_sp0 + (-5660));
    loc_3c = t472;
    goto L_1026c012;
L_1026c03b: ;
E_1026c03b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t49 = (perror_fragment_wrapper_h(XI_CAST(unsigned char *, ecx), 0u, edx, esi, (pnx_esp - 0x4u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    eax = t49;
E_1026c040:
    xi_st32(pnx_sp0 + (-5664), (uint32_t)(eax));
    t50 = xi_ld32(pnx_sp0 + (-60)) * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (0));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t50 + 0x2cu));
    *out_eax = xi_ld32(pnx_sp0 + (-5656));
    t51 = xi_ld32(pnx_sp0 + (-5656));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t52 = ntTcpClient_shared_step_d(t50 + 0x2cu);
    t53 = (*out_ecx);
    eax = t52;
    ecx = t53;
E_1026c066:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    if (eax != 1u)
    {
        loc_30 = eax;
    }
    else
    {
        loc_30 = eax;
E_1026c072:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(1u));
        t54 = xi_ld32(pnx_sp0 + (-5664));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (28), (uint32_t)(t54));
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t55 = xi_ld32(pnx_sp0 + (-64)) + 0x2cu;
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t55));
        *out_eax = t55;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t56 = ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t54), t55, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
        eax = t56;
E_1026c098:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x10u));
        t57 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t57));
        t58 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5688), (uint32_t)(t58));
        *out_edx = t58;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = fn_103169e0(0u, t58, t57, 0x10u, in_df, eax, ecx, edi, esi, (pnx_esp - 0x10u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t59 = (*out_edx);
        edx = t59;
E_1026c0aa:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t60 = xi_ld32(pnx_sp0 + (-64)) + 0x4034u;
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t60));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t61 = (nt_queue_push(XI_CAST(unsigned char *, t60), t60, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
        t62 = (*out_ecx);
        eax = t61;
        ecx = t62;
E_1026c0c7:
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_1026c0ca:
    if (loc_30 != 5u)
    {
E_1026c12f:
        t74 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36));
        if (t74 != 1u)
        {
            edx = xi_ld32(pnx_sp0 + (-64));
            goto L_1026c457;
        }
        edx = xi_ld32(pnx_sp0 + (-64));
E_1026c13c:
        t75 = xi_ld32(pnx_sp0 + (-5664));
        t76 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(XI_PTR(unsigned char *, t76) + (28), (uint32_t)(t75));
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-5688), (uint32_t)(2u));
        *out_eax = t76;
        *out_ecx = t75;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t77 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032948cu)), 0x10u, 0u, 0u, 0u, 3u, 2u, 1u, 6u);   /* ws2_32.dll!socket */
        t78 = (*out_ecx);
        t79 = (*out_edx);
        eax = t77;
        ecx = t78;
        edx = t79;
E_1026c156:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t80 = (perror_fragment(0u), 0u);
        t81 = (*out_ecx);
        eax = t80;
        ecx = t81;
E_1026c15d:
        t82 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(XI_PTR(unsigned char *, t82) + (16), (uint32_t)(eax));
        t83 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
        if (t83 != 0xffffffffu) goto L_1026c199;
        eax = xi_ld32(pnx_sp0 + (-64));
        edx = t82;
E_1026c16c:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0d84u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t84 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0d84u);   /* kernel32.dll!OutputDebugStringA */
        t85 = (*out_ecx);
        t86 = (*out_edx);
        eax = t84;
        ecx = t85;
        edx = t86;
E_1026c179:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t87 = (perror_fragment(0u), 0u);
        t88 = (*out_ecx);
        t89 = (*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
E_1026c180:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t90 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
        t91 = (*out_ecx);
        t92 = (*out_edx);
        eax = t90;
        ecx = t91;
        edx = t92;
E_1026c18d:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (perror_fragment(0u), 0u);
E_1026c194: ;
    }
    else
    {
E_1026c0d0:
        t63 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(t63));
        *out_eax = eax;
        *out_edx = t63;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t64 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t63, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
        t65 = (*out_ecx);
        t66 = (*out_edx);
        eax = t64;
        ecx = t65;
        edx = t66;
E_1026c0d9:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0d70u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t67 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0d70u);   /* kernel32.dll!OutputDebugStringA */
        t68 = (*out_ecx);
        t69 = (*out_edx);
        eax = t67;
        ecx = t68;
        edx = t69;
E_1026c0e9:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (perror_fragment(0u), 0u);
        t70 = (*out_edx);
        edx = t70;
E_1026c0f0:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t71 = xi_ld32(pnx_sp0 + (-64)) + 0x2cu;
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t71));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t71), t71, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
E_1026c100:
        t72 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(XI_PTR(unsigned char *, t72) + (36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t73 = xi_ld32(pnx_sp0 + (-64)) + 0x4034u;
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t73));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (nt_queue_push(XI_CAST(unsigned char *, t73), t73, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
E_1026c127: ;
    }
    goto L_1026c009;
L_1026c199: ;
E_1026c199:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5668))));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(0x8004667eu));
    t93 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(t93));
    *out_eax = t93;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-5668));
    *out_edx = xi_ld32(pnx_sp0 + (-64));
    t94 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t95 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t93), 0x8004667eu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5668))));   /* ws2_32.dll!ioctlsocket */
    t96 = (*out_ecx);
    t97 = (*out_edx);
    eax = t95;
    ecx = t96;
    edx = t97;
E_1026c1b4:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t98 = (perror_fragment(0u), 0u);
    eax = t98;
E_1026c1bb:
    if (eax != 0xffffffffu) goto L_1026c1fc;
E_1026c1c0:
    t99 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t99));
    *out_eax = eax;
    t100 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t101 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, t100), t99, in_ebp, t99, esi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t102 = (*out_ecx);
    t103 = (*out_edx);
    eax = t101;
    ecx = t102;
    edx = t103;
E_1026c1cc:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0d94u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t104 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0d94u);   /* kernel32.dll!OutputDebugStringA */
    t105 = (*out_ecx);
    t106 = (*out_edx);
    eax = t104;
    ecx = t105;
    edx = t106;
E_1026c1dc:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t107 = (perror_fragment(0u), 0u);
    t108 = (*out_ecx);
    t109 = (*out_edx);
    eax = t107;
    ecx = t108;
    edx = t109;
E_1026c1e3:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t110 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t111 = (*out_ecx);
    t112 = (*out_edx);
    eax = t110;
    ecx = t111;
    edx = t112;
E_1026c1f0:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c1f7:
    goto L_1026c009;
L_1026c1fc: ;
E_1026c1fc:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5668))));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-5692), (uint32_t)(0xffffu));
    t113 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5696), (uint32_t)(t113));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-5668));
    *out_ecx = xi_ld32(pnx_sp0 + (-64));
    *out_edx = t113;
    t114 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t115 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t113), 0xffffu, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5668))), 4u);   /* ws2_32.dll!setsockopt */
    t116 = (*out_ecx);
    t117 = (*out_edx);
    eax = t115;
    ecx = t116;
    edx = t117;
E_1026c21b:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t118 = (perror_fragment(0u), 0u);
    t119 = (*out_edx);
    eax = t118;
    edx = t119;
E_1026c222:
    if (eax != 0xffffffffu) goto L_1026c263;
E_1026c227:
    t120 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t120));
    *out_eax = xi_ld32(pnx_sp0 + (-64));
    t121 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t122 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, t120), t120, in_ebp, edx, esi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t123 = (*out_ecx);
    t124 = (*out_edx);
    eax = t122;
    ecx = t123;
    edx = t124;
E_1026c233:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0d9cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t125 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0d9cu);   /* kernel32.dll!OutputDebugStringA */
    t126 = (*out_ecx);
    t127 = (*out_edx);
    eax = t125;
    ecx = t126;
    edx = t127;
E_1026c243:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t128 = (perror_fragment(0u), 0u);
    t129 = (*out_ecx);
    t130 = (*out_edx);
    eax = t128;
    ecx = t129;
    edx = t130;
E_1026c24a:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t131 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t132 = (*out_ecx);
    t133 = (*out_edx);
    eax = t131;
    ecx = t132;
    edx = t133;
E_1026c257:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c25e:
    goto L_1026c009;
L_1026c263: ;
E_1026c263:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5668))));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-5692), (uint32_t)(0xffffu));
    t134 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5696), (uint32_t)(t134));
    *out_eax = xi_ld32(pnx_sp0 + (-64));
    *out_ecx = t134;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-5668));
    t135 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t136 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t134), 0xffffu, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5668))), 4u);   /* ws2_32.dll!setsockopt */
    t137 = (*out_ecx);
    t138 = (*out_edx);
    eax = t136;
    ecx = t137;
    edx = t138;
E_1026c282:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t139 = (perror_fragment(0u), 0u);
    t140 = (*out_ecx);
    eax = t139;
    ecx = t140;
E_1026c289:
    if (eax != 0xffffffffu) goto L_1026c2ca;
E_1026c28e:
    t141 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t141));
    *out_eax = t141;
    t142 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t143 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, ecx), t141, in_ebp, t142, esi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t144 = (*out_ecx);
    t145 = (*out_edx);
    eax = t143;
    ecx = t144;
    edx = t145;
E_1026c29a:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0db0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t146 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0db0u);   /* kernel32.dll!OutputDebugStringA */
    t147 = (*out_ecx);
    t148 = (*out_edx);
    eax = t146;
    ecx = t147;
    edx = t148;
E_1026c2aa:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t149 = (perror_fragment(0u), 0u);
    t150 = (*out_ecx);
    t151 = (*out_edx);
    eax = t149;
    ecx = t150;
    edx = t151;
E_1026c2b1:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t152 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t153 = (*out_ecx);
    t154 = (*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
E_1026c2be:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c2c5:
    goto L_1026c009;
L_1026c2ca: ;
E_1026c2ca:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(0x1002u));
    xi_st32(pnx_sp0 + (-5692), (uint32_t)(0xffffu));
    t155 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5696), (uint32_t)(t155));
    *out_eax = xi_ld32(pnx_sp0 + (-64));
    *out_ecx = t155;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t156 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t157 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t155), 0xffffu, 0x1002u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 4u);   /* ws2_32.dll!setsockopt */
    t158 = (*out_ecx);
    t159 = (*out_edx);
    eax = t157;
    ecx = t158;
    edx = t159;
E_1026c2f9:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t160 = (perror_fragment(0u), 0u);
    t161 = (*out_ecx);
    eax = t160;
    ecx = t161;
E_1026c300:
    if (eax != 0xffffffffu) goto L_1026c341;
E_1026c305:
    t162 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t162));
    *out_eax = t162;
    t163 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t164 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, ecx), t162, in_ebp, t163, esi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t165 = (*out_ecx);
    t166 = (*out_edx);
    eax = t164;
    ecx = t165;
    edx = t166;
E_1026c311:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0dc4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t167 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0dc4u);   /* kernel32.dll!OutputDebugStringA */
    t168 = (*out_ecx);
    t169 = (*out_edx);
    eax = t167;
    ecx = t168;
    edx = t169;
E_1026c321:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t170 = (perror_fragment(0u), 0u);
    t171 = (*out_ecx);
    t172 = (*out_edx);
    eax = t170;
    ecx = t171;
    edx = t172;
E_1026c328:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t173 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t174 = (*out_ecx);
    t175 = (*out_edx);
    eax = t173;
    ecx = t174;
    edx = t175;
E_1026c335:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c33c:
    goto L_1026c009;
L_1026c341: ;
E_1026c341:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(0x1001u));
    xi_st32(pnx_sp0 + (-5692), (uint32_t)(0xffffu));
    t176 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5696), (uint32_t)(t176));
    *out_eax = xi_ld32(pnx_sp0 + (-64));
    *out_ecx = t176;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t177 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t178 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t176), 0xffffu, 0x1001u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 4u);   /* ws2_32.dll!setsockopt */
    t179 = (*out_ecx);
    t180 = (*out_edx);
    eax = t178;
    ecx = t179;
    edx = t180;
E_1026c370:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t181 = (perror_fragment(0u), 0u);
    t182 = (*out_ecx);
    t183 = (*out_edx);
    eax = t181;
    ecx = t182;
    edx = t183;
E_1026c377:
    if (eax != 0xffffffffu) goto L_1026c3b8;
E_1026c37c:
    t184 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t184));
    *out_eax = t184;
    t185 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t186 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, ecx), t184, in_ebp, t185, esi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t187 = (*out_ecx);
    t188 = (*out_edx);
    eax = t186;
    ecx = t187;
    edx = t188;
E_1026c388:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0dd8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t189 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0dd8u);   /* kernel32.dll!OutputDebugStringA */
    t190 = (*out_ecx);
    t191 = (*out_edx);
    eax = t189;
    ecx = t190;
    edx = t191;
E_1026c398:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t192 = (perror_fragment(0u), 0u);
    t193 = (*out_ecx);
    t194 = (*out_edx);
    eax = t192;
    ecx = t193;
    edx = t194;
E_1026c39f:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t195 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t196 = (*out_ecx);
    t197 = (*out_edx);
    eax = t195;
    ecx = t196;
    edx = t197;
E_1026c3ac:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c3b3:
    goto L_1026c009;
L_1026c3b8: ;
E_1026c3b8:
    t198 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t198));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t199 = (perror_fragment_wrapper_k(0u, XI_CAST(unsigned char *, t198), t198, in_ebp, edx, esi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t200 = (*out_ecx);
    t201 = (*out_edx);
    eax = t199;
    ecx = t200;
    edx = t201;
E_1026c3c1:
    if (eax != 0u) goto L_1026c401;
E_1026c3c8:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0decu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t202 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0decu);   /* kernel32.dll!OutputDebugStringA */
    t203 = (*out_ecx);
    t204 = (*out_edx);
    eax = t202;
    ecx = t203;
    edx = t204;
E_1026c3d5:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t205 = (perror_fragment(0u), 0u);
    t206 = (*out_ecx);
    eax = t205;
    ecx = t206;
E_1026c3dc:
    t207 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t207));
    *out_eax = eax;
    *out_edx = t207;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t208 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t207, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t209 = (*out_ecx);
    t210 = (*out_edx);
    eax = t208;
    ecx = t209;
    edx = t210;
E_1026c3e5:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t211 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t212 = (*out_ecx);
    t213 = (*out_edx);
    eax = t211;
    ecx = t212;
    edx = t213;
E_1026c3f5:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c3fc:
    goto L_1026c009;
L_1026c401: ;
E_1026c401:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x10u));
    t214 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t214));
    *out_eax = t214;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t215 = (perror_fragment_wrapper_j(0u, t214, 0x10u, in_ebp, esi, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t216 = (*out_ecx);
    t217 = (*out_edx);
    eax = t215;
    ecx = t216;
    edx = t217;
E_1026c40c:
    if (eax != 0xffffffffu) goto L_1026c44d;
E_1026c414:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0dfcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t218 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0dfcu);   /* kernel32.dll!OutputDebugStringA */
    t219 = (*out_ecx);
    t220 = (*out_edx);
    eax = t218;
    ecx = t219;
    edx = t220;
E_1026c421:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t221 = (perror_fragment(0u), 0u);
    t222 = (*out_edx);
    eax = t221;
    edx = t222;
E_1026c428:
    t223 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t223));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t224 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t223), t223, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t225 = (*out_ecx);
    t226 = (*out_edx);
    eax = t224;
    ecx = t225;
    edx = t226;
E_1026c431:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t227 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t228 = (*out_ecx);
    t229 = (*out_edx);
    eax = t227;
    ecx = t228;
    edx = t229;
E_1026c441:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c448:
    goto L_1026c009;
L_1026c44d: ;
E_1026c44d:
    t230 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(XI_PTR(unsigned char *, t230) + (36), (uint32_t)(2u));
    edx = t230;
L_1026c457: ;
E_1026c457:
    t231 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36));
    if (t231 != 2u)
    {
E_1026c49f:
        t241 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36));
        if (t241 != 3u) goto L_1026c624;
        edx = xi_ld32(pnx_sp0 + (-64));
E_1026c4ac:
        t242 = xi_ld32(pnx_sp0 + (-5660));
        if ((int32_t)t242 <= 0) goto L_1026c5db;
E_1026c4b9:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
        t243 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t243));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-5652));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t244 = ntTcpClient_shared_step(t243);
        t245 = (*out_ecx);
        t246 = (*out_edx);
        eax = t244;
        ecx = t245;
        edx = t246;
E_1026c4c9:
        if ((eax & 0x10u) == 0u) goto L_1026c5db;
E_1026c4d7:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
        t247 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t247));
        *out_eax = t247;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-5652));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t248 = pnx_gcall_at(pnx_esp, 0x1026d2ebu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t247), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
        t249 = (*out_ecx);
        t250 = (*out_edx);
        eax = t248;
        ecx = t249;
        edx = t250;
E_1026c4e7:
        if (eax != 0u) goto L_1026c5ac;
E_1026c4f2:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0u));
        t251 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t251));
        *out_eax = eax;
        *out_ecx = t251;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t252 = (perror_fragment_wrapper_j(0u, t251, 0u, in_ebp, esi, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
        t253 = (*out_ecx);
        t254 = (*out_edx);
        eax = t252;
        ecx = t253;
        edx = t254;
E_1026c4fd:
        if (eax != 0xffffffffu) goto L_1026c53e;
E_1026c505:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0e20u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t255 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0e20u);   /* kernel32.dll!OutputDebugStringA */
        t256 = (*out_ecx);
        t257 = (*out_edx);
        eax = t255;
        ecx = t256;
        edx = t257;
E_1026c512:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t258 = (perror_fragment(0u), 0u);
        t259 = (*out_ecx);
        eax = t258;
        ecx = t259;
E_1026c519:
        t260 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(t260));
        *out_eax = eax;
        *out_edx = t260;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t261 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t260, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
        t262 = (*out_ecx);
        t263 = (*out_edx);
        eax = t261;
        ecx = t262;
        edx = t263;
E_1026c522:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t264 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
        t265 = (*out_ecx);
        t266 = (*out_edx);
        eax = t264;
        ecx = t265;
        edx = t266;
E_1026c532:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (perror_fragment(0u), 0u);
E_1026c539: ;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-64));
E_1026c460:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0e0cu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t232 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0e0cu);   /* kernel32.dll!OutputDebugStringA */
        t233 = (*out_ecx);
        t234 = (*out_edx);
        eax = t232;
        ecx = t233;
        edx = t234;
E_1026c46d:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (perror_fragment(0u), 0u);
E_1026c474:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x10u));
        t235 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t235));
        t236 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
        xi_st32(pnx_sp0 + (-5688), (uint32_t)(t236));
        *out_eax = t236;
        *out_ecx = t235;
        *out_edx = xi_ld32(pnx_sp0 + (-64));
        t237 = xi_ld32(pnx_sp0 + (-64));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t238 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329490u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t236), (uint32_t)(uintptr_t)(t235), 0x10u);   /* ws2_32.dll!connect */
        t239 = (*out_ecx);
        t240 = (*out_edx);
        eax = t238;
        ecx = t239;
        edx = t240;
E_1026c489:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (perror_fragment(0u), 0u);
E_1026c490:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(3u));
    }
    goto L_1026c009;
L_1026c53e: ;
E_1026c53e:
    t267 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t267));
    t268 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t268));
    *out_eax = t267;
    *out_ecx = t268;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t269 = (perror_fragment_wrapper_j(0u, t268, t267, in_ebp, esi, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t270 = (*out_ecx);
    t271 = (*out_edx);
    eax = t269;
    ecx = t270;
    edx = t271;
E_1026c54b:
    if (eax != 0xffffffffu) goto L_1026c58c;
E_1026c553:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0e30u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t272 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0e30u);   /* kernel32.dll!OutputDebugStringA */
    t273 = (*out_ecx);
    t274 = (*out_edx);
    eax = t272;
    ecx = t273;
    edx = t274;
E_1026c560:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t275 = (perror_fragment(0u), 0u);
    t276 = (*out_ecx);
    eax = t275;
    ecx = t276;
E_1026c567:
    t277 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t277));
    *out_eax = eax;
    *out_edx = t277;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t278 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t277, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t279 = (*out_ecx);
    t280 = (*out_edx);
    eax = t278;
    ecx = t279;
    edx = t280;
E_1026c570:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t281 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t282 = (*out_ecx);
    t283 = (*out_edx);
    eax = t281;
    ecx = t282;
    edx = t283;
E_1026c580:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c587:
    goto L_1026c009;
L_1026c58c: ;
E_1026c58c:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0e40u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t284 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0e40u);   /* kernel32.dll!OutputDebugStringA */
    t285 = (*out_ecx);
    t286 = (*out_edx);
    eax = t284;
    ecx = t285;
    edx = t286;
E_1026c599:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
    t287 = (*out_edx);
    edx = t287;
E_1026c5a0:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(4u));
L_1026c5db: ;
E_1026c5db:
    t294 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (28)) - xi_ld32(pnx_sp0 + (-5664));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t294));
    *out_eax = xi_ld32(pnx_sp0 + (-64));
    *out_ecx = t294;
    *out_edx = edx;
    t295 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t296 = (fn_10316d15(t294, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t297 = (*out_ecx);
    t298 = (*out_edx);
    eax = t296;
    ecx = t297;
    edx = t298;
E_1026c5ed:
    if ((int32_t)eax <= 10) goto L_1026c624;
E_1026c5f5:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0e68u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t299 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0e68u);   /* kernel32.dll!OutputDebugStringA */
    t300 = (*out_ecx);
    t301 = (*out_edx);
    eax = t299;
    ecx = t300;
    edx = t301;
E_1026c602:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t302 = (perror_fragment(0u), 0u);
    t303 = (*out_ecx);
    eax = t302;
    ecx = t303;
E_1026c609:
    t304 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t304));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t304, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
E_1026c612:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(6u));
    goto L_1026c009;
L_1026c5ac: ;
E_1026c5ac:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0e54u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t288 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0e54u);   /* kernel32.dll!OutputDebugStringA */
    t289 = (*out_ecx);
    t290 = (*out_edx);
    eax = t288;
    ecx = t289;
    edx = t290;
E_1026c5b9:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t291 = (perror_fragment(0u), 0u);
    t292 = (*out_edx);
    eax = t291;
    edx = t292;
E_1026c5c0:
    t293 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t293));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t293), t293, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
E_1026c5c9:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(7u));
    goto L_1026c009;
L_1026c624: ;
E_1026c624:
    t305 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36));
    if (t305 != 7u) goto L_1026c66a;
    ecx = xi_ld32(pnx_sp0 + (-64));
E_1026c62d:
    t306 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (28)) - xi_ld32(pnx_sp0 + (-5664));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t306));
    *out_eax = t306;
    *out_ecx = ecx;
    *out_edx = xi_ld32(pnx_sp0 + (-64));
    t307 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t308 = (fn_10316d15(t306, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t309 = (*out_ecx);
    t310 = (*out_edx);
    eax = t308;
    ecx = t309;
    edx = t310;
E_1026c63f:
    if ((int32_t)eax <= 1) goto L_1026c66a;
E_1026c647:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0e84u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t311 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0e84u);   /* kernel32.dll!OutputDebugStringA */
    t312 = (*out_ecx);
    t313 = (*out_edx);
    eax = t311;
    ecx = t312;
    edx = t313;
E_1026c654:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c65b:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(6u));
    goto L_1026c009;
L_1026c66a: ;
E_1026c66a:
    t314 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36));
    if (t314 != 4u) goto L_1026cb8c;
    edx = xi_ld32(pnx_sp0 + (-64));
E_1026c677:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
    t315 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t315));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-5652));
    *out_ecx = t315;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t316 = pnx_gcall_at(pnx_esp, 0x1026d2ebu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t315), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
    t317 = (*out_ecx);
    t318 = (*out_edx);
    eax = t316;
    ecx = t317;
    edx = t318;
E_1026c687:
    if (eax == 0u) goto L_1026c6bd;
E_1026c68e:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0e98u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t319 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0e98u);   /* kernel32.dll!OutputDebugStringA */
    t320 = (*out_ecx);
    t321 = (*out_edx);
    eax = t319;
    ecx = t320;
    edx = t321;
E_1026c69b:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t322 = (perror_fragment(0u), 0u);
    t323 = (*out_ecx);
    eax = t322;
    ecx = t323;
E_1026c6a2:
    t324 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t324));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t324, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
E_1026c6ab:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(7u));
    goto L_1026c009;
L_1026c6bd: ;
E_1026c6bd:
    t325 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (32));
    if (t325 == 0u) goto L_1026c6fe;
    ecx = xi_ld32(pnx_sp0 + (-64));
E_1026c6c6:
    t326 = xi_ld32(pnx_sp0 + (-5664)) - xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (28));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t326));
    *out_eax = t326;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t327 = (fn_10316d15(t326, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t327;
E_1026c6d8:
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (32))) goto L_1026c6fe;
    ecx = xi_ld32(pnx_sp0 + (-64));
E_1026c6e3:
    t328 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t328));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t328, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
E_1026c6ec:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(6u));
    goto L_1026c009;
L_1026c6fe: ;
E_1026c6fe:
    t329 = xi_ld32(pnx_sp0 + (-5660));
    if ((int32_t)t329 > 0)
    {
E_1026c70b:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5652))));
        t330 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t330));
        *out_eax = eax;
        *out_edx = t330;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t331 = ntTcpClient_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-5652)));
        t332 = (*out_ecx);
        t333 = (*out_edx);
        eax = t331;
        ecx = t332;
        edx = t333;
E_1026c71b:
        if (!(eax & 1u)) goto L_1026c9f6;
L_1026c729: ;
E_1026c729:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        t334 = xi_ld32(pnx_sp0 + (-64)) + 0x803cu;
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t334));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-56));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t335 = ntTcpClient_shared_step_c(t334, (uint32_t)(pnx_sp0_src + (uint32_t)(-56)));
        t336 = (*out_ecx);
        t337 = (*out_edx);
        eax = t335;
        ecx = t336;
        edx = t337;
E_1026c73c:
        if ((int32_t)eax < 0) goto L_1026c9ef;
E_1026c747:
        t338 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (12));
        if (t338 != 0u) goto L_1026c806;
E_1026c754:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-5688), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t339 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
        xi_st32(pnx_sp0 + (-5692), (uint32_t)(t339));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_ecx = xi_ld32(pnx_sp0 + (-64));
        *out_edx = t339;
        t340 = xi_ld32(pnx_sp0 + (-64));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t341 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329414u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t339), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 4u, 2u);   /* ws2_32.dll!recv */
        t342 = (*out_ecx);
        t343 = (*out_edx);
        eax = t341;
        ecx = t342;
        edx = t343;
E_1026c76b:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t344 = (perror_fragment(0u), 0u);
        t345 = (*out_ecx);
        t346 = (*out_edx);
        eax = t344;
        ecx = t345;
        edx = t346;
E_1026c772:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        if (eax != 0u)
        {
            loc_34 = eax;
            goto L_1026c7aa;
        }
E_1026c77b:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0eacu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t347 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0eacu);   /* kernel32.dll!OutputDebugStringA */
        t348 = (*out_ecx);
        t349 = (*out_edx);
        eax = t347;
        ecx = t348;
        edx = t349;
E_1026c788:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (perror_fragment(0u), 0u);
        t350 = (*out_ecx);
        t351 = (*out_edx);
        ecx = t350;
        edx = t351;
E_1026c78f:
        t352 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(t352));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t352, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
        t353 = (*out_edx);
        edx = t353;
E_1026c798:
        t354 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(XI_PTR(unsigned char *, t354) + (36), (uint32_t)(6u));
        ecx = t354;
L_1026c9f6: ;
E_1026c9f6:
        t429 = xi_ld32(pnx_sp0 + (-64)) + 0x2cu;
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(t429));
        *out_eax = t429;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t430 = ntTcpClient_shared_step_d(t429);
        eax = t430;
E_1026ca02:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        if ((int32_t)eax >= 0)
        {
            loc_30 = eax;
            goto L_1026ca13;
        }
E_1026ca0e: ;
    }
L_1026cb8c: ;
E_1026cb8c:
    goto L_1026c009;
L_1026c7aa: ;
E_1026c7aa:
    if ((int32_t)loc_34 >= 4) goto L_1026c7b5;
E_1026c7b0:
    goto L_1026c9f6;
L_1026c7b5: ;
E_1026c7b5:
    t355 = xi_ld32(pnx_sp0 + (-8));
    if ((int32_t)t355 < 8) goto L_1026c7c4;
E_1026c7bb:
    t356 = xi_ld32(pnx_sp0 + (-8));
    if ((int32_t)t356 <= 2920) goto L_1026c7f3;
L_1026c7c4: ;
E_1026c7c4:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0ec0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t358 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0ec0u);   /* kernel32.dll!OutputDebugStringA */
    t359 = (*out_ecx);
    t360 = (*out_edx);
    eax = t358;
    ecx = t359;
    edx = t360;
E_1026c7d1:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t361 = (perror_fragment(0u), 0u);
    t362 = (*out_ecx);
    eax = t361;
    ecx = t362;
E_1026c7d8:
    t363 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t363));
    *out_edx = t363;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t363, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t364 = (*out_ecx);
    t365 = (*out_edx);
    ecx = t364;
    edx = t365;
E_1026c7e1:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(6u));
    goto L_1026c9f6;
L_1026c7f3: ;
E_1026c7f3:
    t357 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0))) + (0), (uint32_t)(t357));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    loc_28 = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1026c81f: ;
E_1026c81f:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(0x4004667fu));
    t368 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(t368));
    *out_eax = t368;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = xi_ld32(pnx_sp0 + (-64));
    t369 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t370 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t368), 0x4004667fu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));   /* ws2_32.dll!ioctlsocket */
    t371 = (*out_ecx);
    t372 = (*out_edx);
    eax = t370;
    ecx = t371;
    edx = t372;
E_1026c837:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t373 = (perror_fragment(0u), 0u);
    t374 = (*out_ecx);
    t375 = (*out_edx);
    eax = t373;
    ecx = t374;
    edx = t375;
E_1026c83e:
    if (eax != 0xffffffffu)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_1026c872;
    }
E_1026c843:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0ee0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t376 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0ee0u);   /* kernel32.dll!OutputDebugStringA */
    t377 = (*out_ecx);
    t378 = (*out_edx);
    eax = t376;
    ecx = t377;
    edx = t378;
E_1026c850:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t379 = (perror_fragment(0u), 0u);
    t380 = (*out_edx);
    eax = t379;
    edx = t380;
E_1026c857:
    t381 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t381));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t381), t381, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t382 = (*out_ecx);
    ecx = t382;
E_1026c860:
    t383 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(XI_PTR(unsigned char *, t383) + (36), (uint32_t)(6u));
    edx = t383;
    goto L_1026c9f6;
L_1026c806: ;
E_1026c806:
    t366 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0))) + (0)) - xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (12));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t366));
    t367 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t367));
    loc_28 = t367;
    loc_8 = t366;
    goto L_1026c81f;
L_1026c872: ;
E_1026c872:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(loc_8));
    t384 = loc_28 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(t384));
    t385 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5692), (uint32_t)(t385));
    *out_eax = xi_ld32(pnx_sp0 + (-64));
    *out_ecx = t385;
    *out_edx = t384;
    t386 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t387 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329414u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t385), (uint32_t)(uintptr_t)(t384), (uint32_t)(uintptr_t)(loc_8), 0u);   /* ws2_32.dll!recv */
    t388 = (*out_ecx);
    t389 = (*out_edx);
    eax = t387;
    ecx = t388;
    edx = t389;
E_1026c890:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t390 = (perror_fragment(0u), 0u);
    t391 = (*out_ecx);
    t392 = (*out_edx);
    eax = t390;
    ecx = t391;
    edx = t392;
E_1026c897:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    if ((int32_t)eax > 0)
    {
        loc_34 = eax;
        goto L_1026c8a2;
    }
    loc_34 = eax;
E_1026c8a0:
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1026c8cf: ;
E_1026c8cf:
    if ((int32_t)loc_34 <= 0) goto L_1026c996;
E_1026c8d9:
    if (loc_28 != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0))) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0));
        ecx = loc_28;
        edx = xi_ld32(pnx_sp0 + (-56));
        goto L_1026c975;
    }
E_1026c8e9:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0))) + (4)) == (XI_GLOBAL(uint32_t, 0x103907e0u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0))) + (4));
        edx = xi_ld32(pnx_sp0 + (-56));
        goto L_1026c928;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0))) + (4));
    edx = xi_ld32(pnx_sp0 + (-56));
E_1026c8f9:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0ef8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t396 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0ef8u);   /* kernel32.dll!OutputDebugStringA */
    t397 = (*out_ecx);
    t398 = (*out_edx);
    eax = t396;
    ecx = t397;
    edx = t398;
E_1026c906:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t399 = (perror_fragment(0u), 0u);
    t400 = (*out_ecx);
    eax = t399;
    ecx = t400;
E_1026c90d:
    t401 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t401));
    *out_edx = t401;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t401, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t402 = (*out_ecx);
    t403 = (*out_edx);
    ecx = t402;
    edx = t403;
E_1026c916:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(6u));
    goto L_1026c9f6;
L_1026c8a2: ;
E_1026c8a2:
    t393 = loc_34 + xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t393));
    t394 = xi_ld32(pnx_sp0 + (-8)) - loc_34;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t394));
    t395 = xi_ld32(pnx_sp0 + (-12)) - loc_34;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t395));
    if (t394 != 0u)
    {
        eax = t394;
        ecx = t395;
        edx = t393;
        loc_28 = t393;
        loc_8 = t394;
        loc_c = t395;
        goto L_1026c8c5;
    }
    eax = t394;
    ecx = t395;
    edx = t393;
    loc_28 = t393;
    loc_8 = t394;
    loc_c = t395;
E_1026c8c3:
    goto L_1026c8cf;
L_1026c8c5: ;
E_1026c8c5:
    if ((int32_t)loc_c > 0) goto L_1026c8cd;
E_1026c8cb:
    goto L_1026c8cf;
L_1026c8cd: ;
E_1026c8cd:
    goto L_1026c872;
L_1026c928: ;
E_1026c928:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0f14u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t404 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0f14u);   /* kernel32.dll!OutputDebugStringA */
    t405 = (*out_ecx);
    t406 = (*out_edx);
    eax = t404;
    ecx = t405;
    edx = t406;
E_1026c935:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c93c:
    t407 = xi_ld32(pnx_sp0 + (-5664));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (28), (uint32_t)(t407));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    t408 = xi_ld32(pnx_sp0 + (-64)) + 0x803cu;
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t408));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t408), t408, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
    t409 = (*out_ecx);
    ecx = t409;
E_1026c95b:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    t410 = xi_ld32(pnx_sp0 + (-64)) + 0xc044u;
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t410));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (nt_queue_push(XI_CAST(unsigned char *, ecx), t410, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t411 = (*out_edx);
    edx = t411;
E_1026c970:
E_1026c994:
E_1026c9ed:
E_1026c9f1:
    goto L_1026c729;
L_1026c975: ;
E_1026c975:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0f24u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t412 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0f24u);   /* kernel32.dll!OutputDebugStringA */
    t413 = (*out_ecx);
    t414 = (*out_edx);
    eax = t412;
    ecx = t413;
    edx = t414;
E_1026c982:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
E_1026c989:
    t415 = xi_ld32(pnx_sp0 + (-40));
    t416 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(XI_PTR(unsigned char *, t416) + (12), (uint32_t)(t415));
    ecx = t416;
    edx = t415;
    goto L_1026c9f6;
L_1026c996: ;
E_1026c996:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0f40u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t417 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0f40u);   /* kernel32.dll!OutputDebugStringA */
    t418 = (*out_ecx);
    t419 = (*out_edx);
    eax = t417;
    ecx = t418;
    edx = t419;
E_1026c9a3:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
    t420 = (*out_edx);
    edx = t420;
E_1026c9aa:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    t421 = xi_ld32(pnx_sp0 + (-64)) + 0x803cu;
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t421));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t421), t421, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
    t422 = (*out_ecx);
    ecx = t422;
E_1026c9bd:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    t423 = xi_ld32(pnx_sp0 + (-64)) + 0xc044u;
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t423));
    *out_eax = t423;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t424 = (nt_queue_push(XI_CAST(unsigned char *, ecx), t423, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t425 = (*out_edx);
    eax = t424;
    edx = t425;
E_1026c9d2:
    t426 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t426));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t426), t426, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t427 = (*out_ecx);
    ecx = t427;
E_1026c9de:
    t428 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(XI_PTR(unsigned char *, t428) + (36), (uint32_t)(6u));
    edx = t428;
    goto L_1026c9f6;
L_1026c9ef: ;
E_1026c9ef:
    goto L_1026c9f6;
L_1026ca13: ;
E_1026ca13:
    if (loc_30 == 0u) goto L_1026ca1e;
E_1026ca19:
    goto L_1026cb8c;
L_1026ca1e: ;
E_1026ca1e:
    t431 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36));
    if (t431 != 6u)
    {
        ecx = xi_ld32(pnx_sp0 + (-64));
        goto L_1026ca2c;
    }
E_1026ca27:
    goto L_1026cb8c;
L_1026ca2c: ;
E_1026ca2c:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
    t432 = xi_ld32(pnx_sp0 + (-64)) + 0x2cu;
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t432));
    *out_eax = t432;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t433 = ntTcpClient_shared_step_c(t432, (uint32_t)(pnx_sp0_src + (uint32_t)(-56)));
    eax = t433;
E_1026ca3c:
    if ((int32_t)eax < 0) goto L_1026cb85;
E_1026ca47:
    t434 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (12));
    if (t434 == 0u)
    {
E_1026ca6b:
        t437 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0))) + (0));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t437));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        loc_8 = t437;
        loc_28 = 0u;
    }
    else
    {
E_1026ca50:
        t435 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0))) + (0)) - xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (12));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t435));
        t436 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t436));
        loc_8 = t435;
        loc_28 = t436;
    }
L_1026ca7c: ;
E_1026ca7c:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(loc_8));
    t438 = loc_28 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (0));
    xi_st32(pnx_sp0 + (-5688), (uint32_t)(t438));
    t439 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (16));
    xi_st32(pnx_sp0 + (-5692), (uint32_t)(t439));
    *out_eax = t439;
    *out_ecx = t438;
    *out_edx = xi_ld32(pnx_sp0 + (-64));
    t440 = xi_ld32(pnx_sp0 + (-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t441 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329418u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t439), (uint32_t)(uintptr_t)(t438), (uint32_t)(uintptr_t)(loc_8), 0u);   /* ws2_32.dll!send */
    t442 = (*out_ecx);
    t443 = (*out_edx);
    eax = t441;
    ecx = t442;
    edx = t443;
E_1026ca9a:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t444 = (perror_fragment(0u), 0u);
    t445 = (*out_ecx);
    t446 = (*out_edx);
    eax = t444;
    ecx = t445;
    edx = t446;
E_1026caa1:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    if ((int32_t)eax > 0)
    {
        loc_34 = eax;
        goto L_1026caac;
    }
    loc_34 = eax;
E_1026caaa:
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_1026cac8: ;
E_1026cac8:
    if ((int32_t)loc_34 <= 0) goto L_1026cb05;
E_1026cace:
    t449 = xi_ld32(pnx_sp0 + (-5664));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (28), (uint32_t)(t449));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    t450 = xi_ld32(pnx_sp0 + (-64)) + 0x2cu;
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t450));
    *out_eax = t450;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t451 = ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t449), t450, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
    eax = t451;
E_1026caea:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    t452 = xi_ld32(pnx_sp0 + (-64)) + 0x4034u;
    xi_st32(pnx_sp0 + (-5684), (uint32_t)(t452));
    *out_edx = t452;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (nt_queue_push(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), t452, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t453 = (*out_ecx);
    t454 = (*out_edx);
    ecx = t453;
    edx = t454;
E_1026cb00:
E_1026cb83:
E_1026cb87:
    goto L_1026c9f6;
L_1026caac: ;
E_1026caac:
    t447 = xi_ld32(pnx_sp0 + (-8)) - loc_34;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t447));
    t448 = loc_34 + xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t448));
    if (t447 != 0u)
    {
        loc_8 = t447;
        loc_28 = t448;
        goto L_1026cac6;
    }
    ecx = t447;
    edx = t448;
    loc_8 = t447;
    loc_28 = t448;
E_1026cac4:
    goto L_1026cac8;
L_1026cac6: ;
E_1026cac6:
    goto L_1026ca7c;
L_1026cb05: ;
E_1026cb05:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t455 = (perror_fragment_wrapper_i(0u, XI_CAST(unsigned char *, ecx), in_ebp, edx, esi, esi, (pnx_esp - 0x4u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t456 = (*out_ecx);
    t457 = (*out_edx);
    eax = t455;
    ecx = t456;
    edx = t457;
E_1026cb0a:
    if (eax != 1u)
    {
E_1026cb2e:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0f78u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t462 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0f78u);   /* kernel32.dll!OutputDebugStringA */
        t463 = (*out_ecx);
        t464 = (*out_edx);
        eax = t462;
        ecx = t463;
        edx = t464;
E_1026cb3b:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (perror_fragment(0u), 0u);
        t465 = (*out_ecx);
        ecx = t465;
E_1026cb42:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t466 = xi_ld32(pnx_sp0 + (-64)) + 0x2cu;
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t466));
        *out_eax = t466;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t467 = ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, ecx), t466, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
        eax = t467;
E_1026cb52:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t468 = xi_ld32(pnx_sp0 + (-64)) + 0x4034u;
        xi_st32(pnx_sp0 + (-5684), (uint32_t)(t468));
        *out_edx = t468;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (nt_queue_push(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), t468, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
        t469 = (*out_ecx);
        t470 = (*out_edx);
        ecx = t469;
        edx = t470;
E_1026cb68:
        t471 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(t471));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t471, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
E_1026cb74:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-64))) + (36), (uint32_t)(6u));
    }
    else
    {
E_1026cb0f:
        xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0f54u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        t458 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0f54u);   /* kernel32.dll!OutputDebugStringA */
        t459 = (*out_ecx);
        t460 = (*out_edx);
        eax = t458;
        ecx = t459;
        edx = t460;
E_1026cb1c:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

        *out_eax = (perror_fragment(0u), 0u);
E_1026cb23:
        t461 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-56))) + (12), (uint32_t)(t461));
    }
    goto L_1026cb8c;
L_1026cb85: ;
E_1026cb85:
    goto L_1026cb8c;
L_1026cb91: ;
E_1026cb91:
    goto L_1026bf27;
L_1026cc04: ;
E_1026cc04:
    t36 = xi_ld32(pnx_sp0 + (-5656));
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(t36));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t37 = (perror_fragment_wrapper_g(t36, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_1026cc10:
    xi_st32(pnx_sp0 + (-5680), (uint32_t)(0x103b0f8cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    t40 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0f8cu);   /* kernel32.dll!OutputDebugStringA */
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
E_1026cc20:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x162cu);

    *out_eax = (perror_fragment(0u), 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    ecx = t43;
    edx = t44;
E_1026cc27:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-5656))) + (16), (uint32_t)(1u));
E_1026cc3d:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = 0u;
    *out_edx = edx;
    t45 = xi_ld32(pnx_sp0 + (-5672));
    t46 = xi_ld32(pnx_sp0 + (-5676));
    pnx_esp = pnx_sp0_src - 0x4u;

    t47 = (perror_fragment(0u), 0u);
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    esi = t45;
    edi = t46;
E_1026cc4c:
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
}
