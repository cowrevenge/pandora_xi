/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a8cd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_tcp_server_thread_1026a8cd.h"
#include "fn_10316d15_10316d15.h"
#include "fn_10316d20_10316d20.h"
#include "ntTcpClient_compute_helper_a_1026d76c.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "ntTcpClient_do_perror_fragment_wrapper_m_1026d5ac.h"
#include "ntTcpClient_shared_step_1026d2bd.h"
#include "ntTcpClient_shared_step_c_1026d159.h"
#include "ntTcpClient_shared_step_d_1026d199.h"
#include "nt_queue_advance_head_1026be32.h"
#include "nt_queue_is_empty_1026bdb3.h"
#include "nt_queue_push_1026d1d4.h"
#include "nt_tcp_wait_network_events_1026d32b.h"
#include "perror_fragment_10316dab.h"
#include "perror_fragment_wrapper_g_1026d751.h"
#include "perror_fragment_wrapper_h_1026d6bc.h"
#include "perror_fragment_wrapper_i_1026d68f.h"
#include "perror_fragment_wrapper_k_1026d654.h"
#include "perror_fragment_wrapper_l_1026d62d.h"
#include "perror_fragment_wrapper_m_1026d568.h"

void nt_tcp_server_thread(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[268296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 268256;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10068;
    uint32_t loc_10084;
    uint32_t loc_1008c;
    uint32_t loc_10090;
    uint32_t loc_200dc;
    uint32_t loc_30134;
    uint32_t loc_3014c;
    uint32_t loc_30150;
    uint32_t loc_30154;
    uint32_t loc_4178c;
    uint32_t loc_41798;
    uint32_t loc_4179c;
    uint32_t loc_417a0;
    uint32_t loc_8;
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
    case 0x1026a8dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1026a8da;
    case 0x1026a957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_41798 = xi_ld32(pnx_sp0 + (-268184)); goto E_1026a957;
    case 0x1026a967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026a967;
    case 0x1026a96eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026a96e;
    case 0x1026a984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026a984;
    case 0x1026a993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026a993;
    case 0x1026a9a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026a9a0;
    case 0x1026a9acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026a9ac;
    case 0x1026a9bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026a9bb;
    case 0x1026a9d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026a9d0;
    case 0x1026a9d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026a9d9;
    case 0x1026aa0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026aa0a;
    case 0x1026aa39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026aa39;
    case 0x1026aa4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026aa4d;
    case 0x1026aa6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026aa6b;
    case 0x1026aa9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026aa9a;
    case 0x1026aa9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_3014c = xi_ld32(pnx_sp0 + (-196940)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026aa9f;
    case 0x1026aad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aad4;
    case 0x1026aae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aae5;
    case 0x1026aafau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aafa;
    case 0x1026aaffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aaff;
    case 0x1026ab0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab0d;
    case 0x1026ab14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab14;
    case 0x1026ab23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026ab23;
    case 0x1026ab30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab30;
    case 0x1026ab37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab37;
    case 0x1026ab44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab44;
    case 0x1026ab4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab4b;
    case 0x1026ab50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026ab50;
    case 0x1026ab6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab6b;
    case 0x1026ab72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab72;
    case 0x1026ab77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab77;
    case 0x1026ab84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab84;
    case 0x1026ab8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab8b;
    case 0x1026ab97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ab97;
    case 0x1026aba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aba7;
    case 0x1026abaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026abae;
    case 0x1026abb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026abb3;
    case 0x1026abd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026abd2;
    case 0x1026abd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026abd9;
    case 0x1026abdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026abde;
    case 0x1026abebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026abeb;
    case 0x1026abf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026abf2;
    case 0x1026abfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026abfe;
    case 0x1026ac0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac0e;
    case 0x1026ac15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac15;
    case 0x1026ac1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac1a;
    case 0x1026ac39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac39;
    case 0x1026ac40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac40;
    case 0x1026ac45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac45;
    case 0x1026ac52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac52;
    case 0x1026ac59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac59;
    case 0x1026ac65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac65;
    case 0x1026ac75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac75;
    case 0x1026ac7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac7c;
    case 0x1026ac81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ac81;
    case 0x1026acbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10068 = xi_ld32(pnx_sp0 + (-65640)); goto E_1026acbc;
    case 0x1026acc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026acc3;
    case 0x1026acc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026acc8;
    case 0x1026acd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026acd5;
    case 0x1026acdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026acdc;
    case 0x1026ace8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ace8;
    case 0x1026acf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026acf8;
    case 0x1026acffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026acff;
    case 0x1026ad04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad04;
    case 0x1026ad3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad3f;
    case 0x1026ad46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad46;
    case 0x1026ad4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad4b;
    case 0x1026ad58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad58;
    case 0x1026ad5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad5f;
    case 0x1026ad6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad6b;
    case 0x1026ad7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad7b;
    case 0x1026ad82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad82;
    case 0x1026ad87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ad87;
    case 0x1026adadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026adad;
    case 0x1026adb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026adb4;
    case 0x1026add3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026add3;
    case 0x1026addau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026adda;
    case 0x1026addfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026addf;
    case 0x1026adecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026adec;
    case 0x1026adf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026adf3;
    case 0x1026adffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026adff;
    case 0x1026ae0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae0f;
    case 0x1026ae16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae16;
    case 0x1026ae1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae1b;
    case 0x1026ae27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae27;
    case 0x1026ae2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae2e;
    case 0x1026ae3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae3b;
    case 0x1026ae42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae42;
    case 0x1026ae4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae4e;
    case 0x1026ae5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae5e;
    case 0x1026ae65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae65;
    case 0x1026ae6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae6a;
    case 0x1026ae78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae78;
    case 0x1026ae80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae80;
    case 0x1026ae8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae8d;
    case 0x1026ae94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ae94;
    case 0x1026aea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aea0;
    case 0x1026aeb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aeb0;
    case 0x1026aeb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aeb7;
    case 0x1026aebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aebc;
    case 0x1026aed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aed5;
    case 0x1026aedcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aedc;
    case 0x1026aee1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aee1;
    case 0x1026aeebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aeeb;
    case 0x1026aefau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026aefa;
    case 0x1026af0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026af0a;
    case 0x1026af11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026af11;
    case 0x1026af16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026af16;
    case 0x1026af1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026af1b;
    case 0x1026af33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4179c = xi_ld32(pnx_sp0 + (-268188)); goto E_1026af33;
    case 0x1026af38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4179c = xi_ld32(pnx_sp0 + (-268188)); goto E_1026af38;
    case 0x1026af44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026af44;
    case 0x1026af5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026af5a;
    case 0x1026af6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026af6e;
    case 0x1026af7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026af7d;
    case 0x1026af86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026af86;
    case 0x1026af92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026af92;
    case 0x1026afa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026afa5;
    case 0x1026afa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026afa8;
    case 0x1026afaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026afaa;
    case 0x1026afc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026afc0;
    case 0x1026afddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026afdd;
    case 0x1026afefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_41798 = xi_ld32(pnx_sp0 + (-268184)); goto E_1026afef;
    case 0x1026affcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026affc;
    case 0x1026b003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b003;
    case 0x1026b010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b010;
    case 0x1026b017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b017;
    case 0x1026b01cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_41798 = xi_ld32(pnx_sp0 + (-268184)); goto E_1026b01c;
    case 0x1026b029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_41798 = xi_ld32(pnx_sp0 + (-268184)); goto E_1026b029;
    case 0x1026b03au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b03a;
    case 0x1026b046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b046;
    case 0x1026b04fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b04f;
    case 0x1026b054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b054;
    case 0x1026b06fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b06f;
    case 0x1026b071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b071;
    case 0x1026b07du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b07d;
    case 0x1026b092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b092;
    case 0x1026b0a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b0a0;
    case 0x1026b0acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b0ac;
    case 0x1026b0bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b0bb;
    case 0x1026b0d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b0d1;
    case 0x1026b0e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b0e6;
    case 0x1026b0f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b0f9;
    case 0x1026b100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b100;
    case 0x1026b10du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b10d;
    case 0x1026b114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b114;
    case 0x1026b120u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b120;
    case 0x1026b12fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b12f;
    case 0x1026b145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b145;
    case 0x1026b15au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b15a;
    case 0x1026b16du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b16d;
    case 0x1026b17bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b17b;
    case 0x1026b194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b194;
    case 0x1026b19fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b19f;
    case 0x1026b1afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b1af;
    case 0x1026b1c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b1c9;
    case 0x1026b1d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b1d0;
    case 0x1026b1dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b1df;
    case 0x1026b1ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b1ec;
    case 0x1026b1f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b1f3;
    case 0x1026b1ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b1ff;
    case 0x1026b20eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b20e;
    case 0x1026b224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b224;
    case 0x1026b239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b239;
    case 0x1026b242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b242;
    case 0x1026b247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b247;
    case 0x1026b24du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b24d;
    case 0x1026b256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b256;
    case 0x1026b263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b263;
    case 0x1026b26au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b26a;
    case 0x1026b276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b276;
    case 0x1026b285u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b285;
    case 0x1026b29bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b29b;
    case 0x1026b2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b2b0;
    case 0x1026b2c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b2c9;
    case 0x1026b2eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b2ee;
    case 0x1026b30cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b30c;
    case 0x1026b313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b313;
    case 0x1026b318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b318;
    case 0x1026b325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b325;
    case 0x1026b32cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b32c;
    case 0x1026b338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b338;
    case 0x1026b347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b347;
    case 0x1026b35du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b35d;
    case 0x1026b372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b372;
    case 0x1026b399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b399;
    case 0x1026b3a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b3a0;
    case 0x1026b3afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b3af;
    case 0x1026b3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b3b1;
    case 0x1026b3e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b3e7;
    case 0x1026b3e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b3e9;
    case 0x1026b3f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b3f2;
    case 0x1026b3f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b3f4;
    case 0x1026b3f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b3f9;
    case 0x1026b406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b406;
    case 0x1026b41cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b41c;
    case 0x1026b42fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b42f;
    case 0x1026b43cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b43c;
    case 0x1026b443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b443;
    case 0x1026b44fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b44f;
    case 0x1026b45eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b45e;
    case 0x1026b474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b474;
    case 0x1026b489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b489;
    case 0x1026b4b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b4b1;
    case 0x1026b4cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b4cd;
    case 0x1026b4d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b4d2;
    case 0x1026b4dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b4df;
    case 0x1026b4e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b4e6;
    case 0x1026b4fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b4fa;
    case 0x1026b4ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_10068 = xi_ld32(pnx_sp0 + (-65640)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026b4ff;
    case 0x1026b50cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b50c;
    case 0x1026b513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b513;
    case 0x1026b520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b520;
    case 0x1026b527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b527;
    case 0x1026b54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b54e;
    case 0x1026b569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b569;
    case 0x1026b578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b578;
    case 0x1026b587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b587;
    case 0x1026b59du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b59d;
    case 0x1026b5afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b5af;
    case 0x1026b5b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b5b1;
    case 0x1026b5b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b5b3;
    case 0x1026b5b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b5b8;
    case 0x1026b5bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026b5bd;
    case 0x1026b5d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b5d0;
    case 0x1026b5deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b5de;
    case 0x1026b605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b605;
    case 0x1026b60cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b60c;
    case 0x1026b61bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30134 = xi_ld32(pnx_sp0 + (-196916)); goto E_1026b61b;
    case 0x1026b628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b628;
    case 0x1026b62fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b62f;
    case 0x1026b634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30134 = xi_ld32(pnx_sp0 + (-196916)); goto E_1026b634;
    case 0x1026b641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b641;
    case 0x1026b648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b648;
    case 0x1026b663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b663;
    case 0x1026b66au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b66a;
    case 0x1026b66fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b66f;
    case 0x1026b67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b67c;
    case 0x1026b683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b683;
    case 0x1026b68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b68f;
    case 0x1026b697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b697;
    case 0x1026b6b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b6b6;
    case 0x1026b6bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b6bd;
    case 0x1026b6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b6c2;
    case 0x1026b6cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b6cf;
    case 0x1026b6d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b6d6;
    case 0x1026b6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b6e2;
    case 0x1026b6eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b6ea;
    case 0x1026b709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b709;
    case 0x1026b710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b710;
    case 0x1026b715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b715;
    case 0x1026b722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b722;
    case 0x1026b729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b729;
    case 0x1026b735u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b735;
    case 0x1026b73du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b73d;
    case 0x1026b778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b778;
    case 0x1026b77fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b77f;
    case 0x1026b784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b784;
    case 0x1026b791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b791;
    case 0x1026b798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b798;
    case 0x1026b7a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b7a4;
    case 0x1026b7acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b7ac;
    case 0x1026b7e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b7e7;
    case 0x1026b7eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b7ee;
    case 0x1026b7f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b7f3;
    case 0x1026b800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b800;
    case 0x1026b807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b807;
    case 0x1026b813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b813;
    case 0x1026b81bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b81b;
    case 0x1026b831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b831;
    case 0x1026b838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4178c = xi_ld32(pnx_sp0 + (-268172)); goto E_1026b838;
    case 0x1026b842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4178c = xi_ld32(pnx_sp0 + (-268172)); goto E_1026b842;
    case 0x1026b850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b850;
    case 0x1026b858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b858;
    case 0x1026b865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b865;
    case 0x1026b86cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b86c;
    case 0x1026b876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4178c = xi_ld32(pnx_sp0 + (-268172)); goto E_1026b876;
    case 0x1026b889u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b889;
    case 0x1026b891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b891;
    case 0x1026b89eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b89e;
    case 0x1026b8a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b8a5;
    case 0x1026b8afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4178c = xi_ld32(pnx_sp0 + (-268172)); goto E_1026b8af;
    case 0x1026b8bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b8bb;
    case 0x1026b8cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026b8cd;
    case 0x1026b8d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4178c = xi_ld32(pnx_sp0 + (-268172)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026b8d7;
    case 0x1026b8e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4178c = xi_ld32(pnx_sp0 + (-268172)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026b8e4;
    case 0x1026b8f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b8f1;
    case 0x1026b8f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b8f8;
    case 0x1026b904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b904;
    case 0x1026b91au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b91a;
    case 0x1026b953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b953;
    case 0x1026b965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4178c = xi_ld32(pnx_sp0 + (-268172)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); goto E_1026b965;
    case 0x1026b972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b972;
    case 0x1026b979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b979;
    case 0x1026b985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b985;
    case 0x1026b994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b994;
    case 0x1026b997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b997;
    case 0x1026b9a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026b9a8;
    case 0x1026b9b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026b9b4;
    case 0x1026b9bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026b9bd;
    case 0x1026b9c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026b9c2;
    case 0x1026b9d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_417a0 = xi_ld32(pnx_sp0 + (-268192)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026b9d1;
    case 0x1026b9e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026b9e0;
    case 0x1026b9f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026b9f2;
    case 0x1026b9f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026b9f7;
    case 0x1026ba04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026ba04;
    case 0x1026ba10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ba10;
    case 0x1026ba1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ba1f;
    case 0x1026ba35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ba35;
    case 0x1026ba4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ba4e;
    case 0x1026ba74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ba74;
    case 0x1026ba89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026ba89;
    case 0x1026ba9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026ba9f;
    case 0x1026baaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026baaa;
    case 0x1026bab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bab6;
    case 0x1026baddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026badd;
    case 0x1026baf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026baf4;
    case 0x1026bb1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bb1b;
    case 0x1026bb22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bb22;
    case 0x1026bb31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026bb31;
    case 0x1026bb33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); goto E_1026bb33;
    case 0x1026bb57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026bb57;
    case 0x1026bb59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026bb59;
    case 0x1026bb5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026bb5b;
    case 0x1026bb64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026bb64;
    case 0x1026bb89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bb89;
    case 0x1026bba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bba4;
    case 0x1026bbacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10090 = xi_ld32(pnx_sp0 + (-65680)); loc_10084 = xi_ld32(pnx_sp0 + (-65668)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026bbac;
    case 0x1026bbb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bbb1;
    case 0x1026bbb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bbb6;
    case 0x1026bbc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bbc3;
    case 0x1026bbcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bbca;
    case 0x1026bbdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bbde;
    case 0x1026bbebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bbeb;
    case 0x1026bbf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bbf2;
    case 0x1026bc08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bc08;
    case 0x1026bc23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bc23;
    case 0x1026bc32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bc32;
    case 0x1026bc41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bc41;
    case 0x1026bc57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bc57;
    case 0x1026bc69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bc69;
    case 0x1026bc6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bc6b;
    case 0x1026bc6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bc6d;
    case 0x1026bc72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026bc72;
    case 0x1026bc77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_41798 = xi_ld32(pnx_sp0 + (-268184)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_1008c = xi_ld32(pnx_sp0 + (-65676)); goto E_1026bc77;
    case 0x1026bcb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4179c = xi_ld32(pnx_sp0 + (-268188)); loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026bcb9;
    case 0x1026bcd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bcd4;
    case 0x1026bce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4179c = xi_ld32(pnx_sp0 + (-268188)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026bce3;
    case 0x1026bcecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4179c = xi_ld32(pnx_sp0 + (-268188)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026bcec;
    case 0x1026bceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4179c = xi_ld32(pnx_sp0 + (-268188)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026bcee;
    case 0x1026bd0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd0c;
    case 0x1026bd13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd13;
    case 0x1026bd1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd1f;
    case 0x1026bd31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4179c = xi_ld32(pnx_sp0 + (-268188)); loc_30154 = xi_ld32(pnx_sp0 + (-196948)); loc_30150 = xi_ld32(pnx_sp0 + (-196944)); loc_200dc = xi_ld32(pnx_sp0 + (-131292)); goto E_1026bd31;
    case 0x1026bd4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd4c;
    case 0x1026bd53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd53;
    case 0x1026bd5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd5f;
    case 0x1026bd6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd6e;
    case 0x1026bd7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd7e;
    case 0x1026bd85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd85;
    case 0x1026bd96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_4179c = xi_ld32(pnx_sp0 + (-268188)); goto E_1026bd96;
    case 0x1026bd9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bd9b;
    case 0x1026bda0u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026bda0;
    case 0x1026bdafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1026bdaf;
    default: break;
    }
E_1026a8cd:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
E_1026a8da:
    xi_st32(pnx_sp0 + (-268200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268204), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    eax = 0xccccccccu;
    ecx = 0x105e8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-268180), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-65672), (uint32_t)(0x21u));
    xi_st32(pnx_sp0 + (-65664), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-65660), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-268168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65636))));
    xi_st32(pnx_sp0 + (-268176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
    xi_st32(pnx_sp0 + (-268196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-65684), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65636));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580));
    xi_st32(pnx_sp0 + (-268228), xi_ld32(pnx_sp0 + (-268208)));
    t1 = (ntTcpClient_compute_helper_a(), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026a957:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0a68u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268208), xi_ld32(pnx_sp0 + (-268204)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0a68u);   /* kernel32.dll!OutputDebugStringA */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026a967:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t7 = (*out_edx);
    edx = t7;
E_1026a96e:
    xi_st32(pnx_sp0 + (-131292), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-196944), (uint32_t)(0u));
    loc_200dc = 0xffffffffu;
    loc_30150 = 0u;
L_1026a993: ;
E_1026a993:
    if ((int32_t)loc_30150 >= 100) goto L_1026bcb9;
E_1026a9a0:
    xi_st32(pnx_sp0 + (-196940), (uint32_t)(0u));
    loc_3014c = 0u;
L_1026a9bb: ;
E_1026a9bb:
    if ((int32_t)loc_3014c >= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (4))) goto L_1026aa9f;
E_1026a9d0:
    if (loc_3014c != 0u)
    {
E_1026aa0a:
        t9 = loc_3014c * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (0)) - 0x10058u;
        xi_st32(XI_PTR(unsigned char *, loc_3014c * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (0)) + 0x14u), (uint32_t)(t9));
    }
    else
    {
E_1026a9d9:
        xi_st32(XI_PTR(unsigned char *, loc_3014c * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (0)) + 0x14u), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (0));
        xi_st32(pnx_sp0 + (-262556), (uint32_t)(t8));
    }
E_1026aa39:
    if (loc_3014c != xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (4)) - 1u)
    {
E_1026aa6b:
        t10 = loc_3014c * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (0)) + 0x10058u;
        xi_st32(XI_PTR(unsigned char *, loc_3014c * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (0)) + 0x18u), (uint32_t)(t10));
    }
    else
    {
E_1026aa4d:
        xi_st32(XI_PTR(unsigned char *, loc_3014c * 0x10058u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (0)) + 0x18u), (uint32_t)(0u));
    }
E_1026aa9a:
E_1026a9ac:
    xi_st32(pnx_sp0 + (-196940), (uint32_t)(loc_3014c + 1u));
    loc_3014c = loc_3014c + 1u;
    goto L_1026a9bb;
L_1026a984: ;
E_1026a984:
    t198 = xi_ld32(pnx_sp0 + (-196944)) + 1u;
    xi_st32(pnx_sp0 + (-196944), (uint32_t)(t198));
    loc_200dc = xi_ld32(pnx_sp0 + (-131292));
    loc_30150 = t198;
    goto L_1026a993;
L_1026aa9f: ;
E_1026aa9f:
    xi_st32(pnx_sp0 + (-262560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-65616), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-65612), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65636));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268200)));
    t11 = pnx_gcall(0x1026ccc5u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))));
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_1026aad4:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))));
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
    pnx_gcall(0x1026ccc5u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-196932))), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))));
E_1026aae5:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (12))) + (0)) == 2u)
    {
        eax = xi_ld32(pnx_sp0 + (-268180));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (12));
        edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (12))) + (0));
        goto L_1026aaff;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (12))) + (0));
E_1026aafa:
E_1026bd9b:
    loc_200dc = xi_ld32(pnx_sp0 + (-131292));
L_1026bcb9: ;
E_1026bcb9:
    xi_st32(pnx_sp0 + (-268196), (uint32_t)(0u));
    t561 = xi_ld32(pnx_sp0 + (-65612));
    xi_st32(pnx_sp0 + (-196948), (uint32_t)(t561));
    loc_30154 = t561;
L_1026bce3: ;
E_1026bce3:
    if (loc_30154 != 0u) goto L_1026bcee;
E_1026bcec:
E_1026bd31:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(0x8004667eu));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(loc_200dc));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    *out_ecx = loc_200dc;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268204)));
    t562 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(loc_200dc), 0x8004667eu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));   /* ws2_32.dll!ioctlsocket */
    t563 = (*out_ecx);
    t564 = (*out_edx);
    eax = t562;
    ecx = t563;
    edx = t564;
E_1026bd4c:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t565 = (perror_fragment(0u), 0u);
    t566 = (*out_ecx);
    eax = t565;
    ecx = t566;
E_1026bd53:
    t567 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t567));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, ecx), t567, in_ebp, t567, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t568 = (*out_ecx);
    t569 = (*out_edx);
    ecx = t568;
    edx = t569;
E_1026bd5f:
    t570 = xi_ld32(pnx_sp0 + (-268180));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t570));
    *out_eax = t570;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    t571 = (perror_fragment_wrapper_g(t570, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t572 = (*out_ecx);
    t573 = (*out_edx);
    eax = t571;
    ecx = t572;
    edx = t573;
E_1026bd6e:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0d2cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t574 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0d2cu);   /* kernel32.dll!OutputDebugStringA */
    t575 = (*out_ecx);
    t576 = (*out_edx);
    eax = t574;
    ecx = t575;
    edx = t576;
E_1026bd7e:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t577 = (*out_edx);
    edx = t577;
E_1026bd85:
    t578 = xi_ld32(pnx_sp0 + (-268180));
    xi_st32(XI_PTR(unsigned char *, t578) + (16), (uint32_t)(1u));
    ecx = t578;
E_1026bda0:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = 0u;
    *out_edx = edx;
    t579 = xi_ld32(pnx_sp0 + (-268200));
    t580 = xi_ld32(pnx_sp0 + (-268204));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-4)));
    t581 = (perror_fragment(0u), 0u);
    t582 = (*out_edx);
    eax = t581;
    edx = t582;
    esi = t579;
    edi = t580;
E_1026bdaf:
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_1026aaff: ;
E_1026aaff:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-268204)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032948cu)), 0x10u, 0u, 0u, 0u, 3u, 2u, 1u, 6u);   /* ws2_32.dll!socket */
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1026ab0d:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t16 = (perror_fragment(0u), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_1026ab14:
    xi_st32(pnx_sp0 + (-131292), (uint32_t)(eax));
    if (eax != 0xffffffffu)
    {
        loc_200dc = eax;
        goto L_1026ab50;
    }
    loc_200dc = eax;
E_1026ab23:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0a80u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t19 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0a80u);   /* kernel32.dll!OutputDebugStringA */
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1026ab30:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t22 = (perror_fragment(0u), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1026ab37:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t25 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1026ab44:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t28 = (*out_edx);
    edx = t28;
E_1026ab4b:
    goto L_1026a984;
L_1026ab50: ;
E_1026ab50:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(0x8004667eu));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(loc_200dc));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    *out_ecx = loc_200dc;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t29 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(loc_200dc), 0x8004667eu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));   /* ws2_32.dll!ioctlsocket */
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_1026ab6b:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t32 = (perror_fragment(0u), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_1026ab72:
    if (eax != 0xffffffffu) goto L_1026abb3;
E_1026ab77:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0a90u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t35 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0a90u);   /* kernel32.dll!OutputDebugStringA */
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_1026ab84:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t38 = (perror_fragment(0u), 0u);
    t39 = (*out_ecx);
    eax = t38;
    ecx = t39;
E_1026ab8b:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t40 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)), 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
E_1026ab97:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t43 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
E_1026aba7:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t46 = (*out_edx);
    edx = t46;
E_1026abae:
    goto L_1026a984;
L_1026abb3: ;
E_1026abb3:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(0xffffu));
    t47 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268224), (uint32_t)(t47));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    *out_ecx = t47;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t48 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t47), 0xffffu, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))), 4u);   /* ws2_32.dll!setsockopt */
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_1026abd2:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t51 = (perror_fragment(0u), 0u);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
E_1026abd9:
    if (eax != 0xffffffffu) goto L_1026ac1a;
E_1026abde:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0aa0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t54 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0aa0u);   /* kernel32.dll!OutputDebugStringA */
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_1026abeb:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t57 = (perror_fragment(0u), 0u);
    t58 = (*out_ecx);
    eax = t57;
    ecx = t58;
E_1026abf2:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t59 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)), 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1026abfe:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t62 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_1026ac0e:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t65 = (*out_edx);
    edx = t65;
E_1026ac15:
    goto L_1026a984;
L_1026ac1a: ;
E_1026ac1a:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(0xffffu));
    t66 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268224), (uint32_t)(t66));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    *out_ecx = t66;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t67 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t66), 0xffffu, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))), 4u);   /* ws2_32.dll!setsockopt */
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_1026ac39:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t70 = (perror_fragment(0u), 0u);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_1026ac40:
    if (eax != 0xffffffffu) goto L_1026ac81;
E_1026ac45:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0ab4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t73 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0ab4u);   /* kernel32.dll!OutputDebugStringA */
    t74 = (*out_ecx);
    t75 = (*out_edx);
    eax = t73;
    ecx = t74;
    edx = t75;
E_1026ac52:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t76 = (perror_fragment(0u), 0u);
    t77 = (*out_ecx);
    eax = t76;
    ecx = t77;
E_1026ac59:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t78 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)), 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    eax = t78;
    ecx = t79;
    edx = t80;
E_1026ac65:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t81 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t82 = (*out_ecx);
    t83 = (*out_edx);
    eax = t81;
    ecx = t82;
    edx = t83;
E_1026ac75:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t84 = (*out_edx);
    edx = t84;
E_1026ac7c:
    goto L_1026a984;
L_1026ac81: ;
E_1026ac81:
    xi_st32(pnx_sp0 + (-65640), (uint32_t)(0x10000u));
    xi_st32(pnx_sp0 + (-196952), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(0x1002u));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(0xffffu));
    t85 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268224), (uint32_t)(t85));
    *out_eax = 4u;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640));
    *out_edx = t85;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t86 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t85), 0xffffu, 0x1002u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))), 4u);   /* ws2_32.dll!setsockopt */
    t87 = (*out_ecx);
    t88 = (*out_edx);
    eax = t86;
    ecx = t87;
    edx = t88;
E_1026acbc:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t89 = (perror_fragment(0u), 0u);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
E_1026acc3:
    if (eax != 0xffffffffu) goto L_1026ad04;
E_1026acc8:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0ac8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t92 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0ac8u);   /* kernel32.dll!OutputDebugStringA */
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
E_1026acd5:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t95 = (*out_ecx);
    t96 = (*out_edx);
    ecx = t95;
    edx = t96;
E_1026acdc:
    t97 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t97));
    *out_eax = t97;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t98 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, ecx), t97, in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t99 = (*out_ecx);
    t100 = (*out_edx);
    eax = t98;
    ecx = t99;
    edx = t100;
E_1026ace8:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t101 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t102 = (*out_ecx);
    t103 = (*out_edx);
    eax = t101;
    ecx = t102;
    edx = t103;
E_1026acf8:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t104 = (*out_edx);
    edx = t104;
E_1026acff:
    goto L_1026a984;
L_1026ad04: ;
E_1026ad04:
    xi_st32(pnx_sp0 + (-65640), (uint32_t)(0x10000u));
    xi_st32(pnx_sp0 + (-196952), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(0x1001u));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(0xffffu));
    t105 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268224), (uint32_t)(t105));
    *out_eax = t105;
    *out_ecx = 4u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t106 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t105), 0xffffu, 0x1001u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))), 4u);   /* ws2_32.dll!setsockopt */
    t107 = (*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
E_1026ad3f:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t109 = (perror_fragment(0u), 0u);
    t110 = (*out_ecx);
    t111 = (*out_edx);
    eax = t109;
    ecx = t110;
    edx = t111;
E_1026ad46:
    if (eax != 0xffffffffu) goto L_1026ad87;
E_1026ad4b:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0adcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t112 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0adcu);   /* kernel32.dll!OutputDebugStringA */
    t113 = (*out_ecx);
    t114 = (*out_edx);
    eax = t112;
    ecx = t113;
    edx = t114;
E_1026ad58:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t115 = (perror_fragment(0u), 0u);
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
E_1026ad5f:
    t117 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t117));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t118 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, t117), t117, in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t119 = (*out_ecx);
    t120 = (*out_edx);
    eax = t118;
    ecx = t119;
    edx = t120;
E_1026ad6b:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t121 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t122 = (*out_ecx);
    t123 = (*out_edx);
    eax = t121;
    ecx = t122;
    edx = t123;
E_1026ad7b:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t124 = (*out_edx);
    edx = t124;
E_1026ad82:
    goto L_1026a984;
L_1026ad87: ;
E_1026ad87:
    xi_st16(pnx_sp0 + (-131308), (uint16_t)(2u));
    xi_st32(pnx_sp0 + (-131304), (uint32_t)(0u));
    t125 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (8));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t125));
    *out_eax = t125;
    *out_ecx = ecx;
    *out_edx = xi_ld32(pnx_sp0 + (-268180));
    t126 = xi_ld32(pnx_sp0 + (-268180));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t127 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t125));   /* ws2_32.dll!htons */
    t128 = (*out_ecx);
    t129 = (*out_edx);
    eax = t127;
    ecx = t128;
    edx = t129;
E_1026adad:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t130 = (perror_fragment(0u), 0u);
    eax = t130;
E_1026adb4:
    xi_st16(pnx_sp0 + (-131306), (uint16_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    t131 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(t131));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    *out_edx = t131;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t132 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329454u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t131), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))), 0x10u);   /* ws2_32.dll!bind */
    t133 = (*out_ecx);
    t134 = (*out_edx);
    eax = t132;
    ecx = t133;
    edx = t134;
E_1026add3:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t135 = (perror_fragment(0u), 0u);
    t136 = (*out_ecx);
    t137 = (*out_edx);
    eax = t135;
    ecx = t136;
    edx = t137;
E_1026adda:
    if (eax != 0xffffffffu) goto L_1026ae1b;
E_1026addf:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0af0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t138 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0af0u);   /* kernel32.dll!OutputDebugStringA */
    t139 = (*out_ecx);
    t140 = (*out_edx);
    eax = t138;
    ecx = t139;
    edx = t140;
E_1026adec:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t141 = (*out_ecx);
    t142 = (*out_edx);
    ecx = t141;
    edx = t142;
E_1026adf3:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t143 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)), 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t144 = (*out_ecx);
    t145 = (*out_edx);
    eax = t143;
    ecx = t144;
    edx = t145;
E_1026adff:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t146 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t147 = (*out_ecx);
    t148 = (*out_edx);
    eax = t146;
    ecx = t147;
    edx = t148;
E_1026ae0f:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t149 = (*out_edx);
    edx = t149;
E_1026ae16:
    goto L_1026a984;
L_1026ae1b: ;
E_1026ae1b:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t150 = (perror_fragment_wrapper_k(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)), in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t151 = (*out_ecx);
    t152 = (*out_edx);
    eax = t150;
    ecx = t151;
    edx = t152;
E_1026ae27:
    if (eax != 0u) goto L_1026ae6a;
E_1026ae2e:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0af8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t153 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0af8u);   /* kernel32.dll!OutputDebugStringA */
    t154 = (*out_ecx);
    t155 = (*out_edx);
    eax = t153;
    ecx = t154;
    edx = t155;
E_1026ae3b:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t156 = (perror_fragment(0u), 0u);
    t157 = (*out_ecx);
    eax = t156;
    ecx = t157;
E_1026ae42:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t158 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)), 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t159 = (*out_ecx);
    t160 = (*out_edx);
    eax = t158;
    ecx = t159;
    edx = t160;
E_1026ae4e:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t161 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t162 = (*out_ecx);
    t163 = (*out_edx);
    eax = t161;
    ecx = t162;
    edx = t163;
E_1026ae5e:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t164 = (*out_edx);
    edx = t164;
E_1026ae65:
    goto L_1026a984;
L_1026ae6a: ;
E_1026ae6a:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t165 = pnx_gcall(0x1026d2f9u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))), 8u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    t166 = (*out_ecx);
    t167 = (*out_edx);
    eax = t165;
    ecx = t166;
    edx = t167;
E_1026ae78:
    if (eax != 0xffffffffu) goto L_1026aebc;
E_1026ae80:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0b08u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t168 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0b08u);   /* kernel32.dll!OutputDebugStringA */
    t169 = (*out_ecx);
    t170 = (*out_edx);
    eax = t168;
    ecx = t169;
    edx = t170;
E_1026ae8d:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t171 = (perror_fragment(0u), 0u);
    t172 = (*out_edx);
    eax = t171;
    edx = t172;
E_1026ae94:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t173 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)), 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t174 = (*out_ecx);
    t175 = (*out_edx);
    eax = t173;
    ecx = t174;
    edx = t175;
E_1026aea0:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t176 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t177 = (*out_ecx);
    t178 = (*out_edx);
    eax = t176;
    ecx = t177;
    edx = t178;
E_1026aeb0:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t179 = (*out_edx);
    edx = t179;
E_1026aeb7:
    goto L_1026a984;
L_1026aebc: ;
E_1026aebc:
    t180 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (4));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t180));
    t181 = xi_ld32(pnx_sp0 + (-131292));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t181));
    *out_eax = t180;
    *out_ecx = t181;
    *out_edx = xi_ld32(pnx_sp0 + (-268180));
    t182 = xi_ld32(pnx_sp0 + (-268180));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t183 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329440u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t181), (uint32_t)(uintptr_t)(t180));   /* ws2_32.dll!listen */
    t184 = (*out_ecx);
    t185 = (*out_edx);
    eax = t183;
    ecx = t184;
    edx = t185;
E_1026aed5:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t186 = (perror_fragment(0u), 0u);
    t187 = (*out_ecx);
    t188 = (*out_edx);
    eax = t186;
    ecx = t187;
    edx = t188;
E_1026aedc:
    if (eax != 0xffffffffu) goto L_1026af16;
E_1026aee1:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0b18u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t189 = (fn_10316d20(0u, 0x103b0b18u, in_ebp, in_ebx, edi, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t190 = (*out_ecx);
    eax = t189;
    ecx = t190;
E_1026aeeb:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t191 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)), 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t192 = (*out_ecx);
    t193 = (*out_edx);
    eax = t191;
    ecx = t192;
    edx = t193;
E_1026aefa:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t194 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
    t195 = (*out_ecx);
    t196 = (*out_edx);
    eax = t194;
    ecx = t195;
    edx = t196;
E_1026af0a:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t197 = (*out_edx);
    edx = t197;
E_1026af11:
    goto L_1026a984;
L_1026af16: ;
E_1026af16:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t199 = (perror_fragment_wrapper_h(XI_CAST(unsigned char *, ecx), 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    eax = t199;
E_1026af1b:
    xi_st32(pnx_sp0 + (-268188), (uint32_t)(eax));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (12))) + (0)) == 2u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (12));
        edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (12))) + (0));
        loc_4179c = eax;
        goto L_1026af38;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268180))) + (12))) + (0));
E_1026af33:
E_1026bd96:
    loc_200dc = xi_ld32(pnx_sp0 + (-131292));
    goto L_1026bcb9;
L_1026af38: ;
E_1026af38:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t200 = pnx_gcall(0x1026d26cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    eax = t200;
E_1026af44:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    pnx_gcall(0x1026d27fu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-131308))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-268164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
E_1026af5a:
    t201 = xi_ld32(pnx_sp0 + (-65612));
    xi_st32(pnx_sp0 + (-196948), (uint32_t)(t201));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65636));
    loc_30154 = t201;
L_1026af7d: ;
E_1026af7d:
    if (loc_30154 == 0u) goto L_1026afaa;
E_1026af86:
    if (xi_ld32(XI_PTR(unsigned char *, loc_30154) + (36)) != 6u)
    {
        ecx = loc_30154;
E_1026af92:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)(loc_30154));
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        pnx_gcall(0x1026d27fu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(loc_30154), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-268164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
E_1026afa5:
        loc_30154 = xi_ld32(pnx_sp0 + (-196948));
    }
E_1026afa8:
E_1026af6e:
    t202 = xi_ld32(XI_PTR(unsigned char *, loc_30154) + (24));
    xi_st32(pnx_sp0 + (-196948), (uint32_t)(t202));
    eax = t202;
    loc_30154 = t202;
    goto L_1026af7d;
L_1026afaa: ;
E_1026afaa:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))));
    t203 = xi_ld32(pnx_sp0 + (-268180)) + 0x20u;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t203));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    pnx_gcall(0x1026d27fu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t203), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-268164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
E_1026afc0:
    t204 = xi_ld32(pnx_sp0 + (-268180));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t204));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65664))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))));
    *out_eax = t204;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65664));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t205 = (nt_tcp_wait_network_events(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65664)), t204, in_cf, in_df, in_ebp, edi, edx, esi, in_of, in_pf, in_sf, in_zf, edi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t206 = (*out_ecx);
    t207 = (*out_edx);
    eax = t205;
    ecx = t206;
    edx = t207;
E_1026afdd:
    xi_st32(pnx_sp0 + (-268184), (uint32_t)(eax));
    if (eax != 0xffffffffu)
    {
        loc_41798 = eax;
E_1026b01c:
        if ((int32_t)loc_41798 <= 0) goto L_1026bc77;
E_1026b029:
        t220 = xi_ld32(pnx_sp0 + (-65612));
        xi_st32(pnx_sp0 + (-196948), (uint32_t)(t220));
        loc_30154 = t220;
L_1026b046: ;
E_1026b046:
        if (loc_30154 != 0u) goto L_1026b054;
E_1026b04f:
E_1026b5bd:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268200)));
        t221 = ntTcpClient_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131308)));
        t222 = (*out_edx);
        eax = t221;
        edx = t222;
E_1026b5d0:
        if ((eax & 8u) == 0u) goto L_1026b997;
E_1026b5de:
        xi_st32(pnx_sp0 + (-196952), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196952))));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))));
        t223 = xi_ld32(pnx_sp0 + (-131292));
        xi_st32(pnx_sp0 + (-268216), (uint32_t)(t223));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932));
        *out_ecx = t223;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196952));
        xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268204)));
        t224 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329444u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t223), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196952))));   /* ws2_32.dll!accept */
        t225 = (*out_ecx);
        t226 = (*out_edx);
        eax = t224;
        ecx = t225;
        edx = t226;
E_1026b605:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t227 = (perror_fragment(0u), 0u);
        t228 = (*out_ecx);
        t229 = (*out_edx);
        eax = t227;
        ecx = t228;
        edx = t229;
E_1026b60c:
        xi_st32(pnx_sp0 + (-196916), (uint32_t)(eax));
        if (eax != 0xffffffffu)
        {
            loc_30134 = eax;
            goto L_1026b634;
        }
E_1026b61b:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0bf8u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t230 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0bf8u);   /* kernel32.dll!OutputDebugStringA */
        t231 = (*out_ecx);
        t232 = (*out_edx);
        eax = t230;
        ecx = t231;
        edx = t232;
E_1026b628:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t233 = (perror_fragment(0u), 0u);
        t234 = (*out_ecx);
        t235 = (*out_edx);
        eax = t233;
        ecx = t234;
        edx = t235;
E_1026b62f: ;
    }
    else
    {
E_1026afef:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0b20u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t208 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0b20u);   /* kernel32.dll!OutputDebugStringA */
        t209 = (*out_ecx);
        t210 = (*out_edx);
        eax = t208;
        ecx = t209;
        edx = t210;
E_1026affc:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t211 = (perror_fragment(0u), 0u);
        t212 = (*out_ecx);
        t213 = (*out_edx);
        eax = t211;
        ecx = t212;
        edx = t213;
E_1026b003:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x3e8u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t214 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x3e8u);   /* kernel32.dll!Sleep */
        t215 = (*out_ecx);
        t216 = (*out_edx);
        eax = t214;
        ecx = t215;
        edx = t216;
E_1026b010:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t217 = (perror_fragment(0u), 0u);
        t218 = (*out_ecx);
        t219 = (*out_edx);
        eax = t217;
        ecx = t218;
        edx = t219;
E_1026b017: ;
    }
    goto L_1026af16;
L_1026b03a: ;
E_1026b03a:
    xi_st32(pnx_sp0 + (-196948), (uint32_t)(loc_417a0));
    edx = loc_417a0;
    loc_30154 = loc_417a0;
    goto L_1026b046;
L_1026b054: ;
E_1026b054:
    t429 = xi_ld32(XI_PTR(unsigned char *, loc_30154) + (24));
    xi_st32(pnx_sp0 + (-268192), (uint32_t)(t429));
    if (xi_ld32(XI_PTR(unsigned char *, loc_30154) + (36)) != 6u)
    {
        loc_417a0 = t429;
E_1026b071:
        if (xi_ld32(XI_PTR(unsigned char *, loc_30154) + (32)) == 0u)
        {
            eax = loc_30154;
            goto L_1026b0e6;
        }
        eax = loc_30154;
E_1026b07d:
        t430 = xi_ld32(pnx_sp0 + (-268188)) - xi_ld32(XI_PTR(unsigned char *, loc_30154) + (28));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t430));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t431 = (fn_10316d15(t430, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        eax = t431;
E_1026b092:
        if ((int32_t)eax <= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (32)))
        {
            loc_30154 = xi_ld32(pnx_sp0 + (-196948));
            loc_417a0 = xi_ld32(pnx_sp0 + (-268192));
            goto L_1026b0e6;
        }
        ecx = xi_ld32(pnx_sp0 + (-196948));
E_1026b0a0:
        t432 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t432));
        *out_edx = t432;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
        (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t432, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t433 = (*out_ecx);
        t434 = (*out_edx);
        ecx = t433;
        edx = t434;
E_1026b0ac:
        t435 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t435));
        *out_eax = t435;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        t436 = pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t435), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
        eax = t436;
E_1026b0bb:
        t437 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t437));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        (nt_queue_advance_head(t437, (uint32_t)(uintptr_t)(pnx_sp0 + (-262580))), 0u);
E_1026b0d1:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
        loc_417a0 = xi_ld32(pnx_sp0 + (-268192));
    }
    else
    {
        loc_417a0 = t429;
E_1026b06f: ;
    }
    goto L_1026b03a;
L_1026b0e6: ;
E_1026b0e6:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(loc_30154));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164));
    *out_edx = loc_30154;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268200)));
    t438 = pnx_gcall(0x1026d2ebu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(loc_30154), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))));
    t439 = (*out_ecx);
    t440 = (*out_edx);
    eax = t438;
    ecx = t439;
    edx = t440;
E_1026b0f9:
    if (eax == 0u)
    {
E_1026b15a:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268164))));
        t452 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)(t452));
        *out_eax = t452;
        xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
        t453 = ntTcpClient_shared_step(ecx);
        eax = t453;
E_1026b16d:
        if (!(eax & 1u)) goto L_1026b5b8;
        eax = eax & 1u;
L_1026b17b: ;
E_1026b17b:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196936))));
        t454 = xi_ld32(pnx_sp0 + (-196948)) + 0x803cu;
        xi_st32(pnx_sp0 + (-268212), (uint32_t)(t454));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
        t455 = ntTcpClient_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196936)), t454);
        eax = t455;
E_1026b194:
        if ((int32_t)eax < 0) goto L_1026b5b1;
E_1026b19f:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (12)) != 0u) goto L_1026b2c9;
E_1026b1af:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-268216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t456 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (16));
        xi_st32(pnx_sp0 + (-268220), (uint32_t)(t456));
        *out_eax = t456;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        *out_edx = xi_ld32(pnx_sp0 + (-196948));
        t457 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268204)));
        t458 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329414u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t456), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 4u, 2u);   /* ws2_32.dll!recv */
        t459 = (*out_ecx);
        t460 = (*out_edx);
        eax = t458;
        ecx = t459;
        edx = t460;
E_1026b1c9:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t461 = (perror_fragment(0u), 0u);
        t462 = (*out_ecx);
        t463 = (*out_edx);
        eax = t461;
        ecx = t462;
        edx = t463;
E_1026b1d0:
        xi_st32(pnx_sp0 + (-65680), (uint32_t)(eax));
        if (eax != 0u)
        {
            loc_10090 = eax;
            goto L_1026b239;
        }
E_1026b1df:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0b4cu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t464 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0b4cu);   /* kernel32.dll!OutputDebugStringA */
        t465 = (*out_ecx);
        t466 = (*out_edx);
        eax = t464;
        ecx = t465;
        edx = t466;
E_1026b1ec:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t467 = (perror_fragment(0u), 0u);
        t468 = (*out_edx);
        eax = t467;
        edx = t468;
E_1026b1f3:
        t469 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t469));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
        t470 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t469), t469, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t471 = (*out_ecx);
        eax = t470;
        ecx = t471;
E_1026b1ff:
        t472 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t472));
        *out_edx = t472;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t472), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
        t473 = (*out_edx);
        edx = t473;
E_1026b20e:
        t474 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t474));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        (nt_queue_advance_head((uint32_t)(uintptr_t)(pnx_sp0 + (-262580)), (uint32_t)(uintptr_t)(pnx_sp0 + (-262580))), 0u);
E_1026b224:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
L_1026b5b8: ;
E_1026b5b8:
        loc_417a0 = xi_ld32(pnx_sp0 + (-268192));
    }
    else
    {
E_1026b100:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0b38u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
        t441 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0b38u);   /* kernel32.dll!OutputDebugStringA */
        t442 = (*out_ecx);
        t443 = (*out_edx);
        eax = t441;
        ecx = t442;
        edx = t443;
E_1026b10d:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        (perror_fragment(0u), 0u);
        t444 = (*out_ecx);
        t445 = (*out_edx);
        ecx = t444;
        edx = t445;
E_1026b114:
        t446 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t446));
        *out_eax = t446;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
        t447 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t446, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t448 = (*out_edx);
        eax = t447;
        edx = t448;
E_1026b120:
        t449 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t449));
        *out_ecx = t449;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t449), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
        t450 = (*out_ecx);
        ecx = t450;
E_1026b12f:
        t451 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t451));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        (nt_queue_advance_head(ecx, (uint32_t)(uintptr_t)(pnx_sp0 + (-262580))), 0u);
E_1026b145:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
        loc_417a0 = xi_ld32(pnx_sp0 + (-268192));
    }
    goto L_1026b03a;
L_1026b239: ;
E_1026b239:
    if ((int32_t)loc_10090 >= 4) goto L_1026b247;
E_1026b242:
    goto L_1026b5b8;
L_1026b247: ;
E_1026b247:
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) < 8) goto L_1026b256;
E_1026b24d:
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) <= 2920) goto L_1026b2b0;
L_1026b256: ;
E_1026b256:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0b60u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t476 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0b60u);   /* kernel32.dll!OutputDebugStringA */
    t477 = (*out_ecx);
    t478 = (*out_edx);
    eax = t476;
    ecx = t477;
    edx = t478;
E_1026b263:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t479 = (*out_ecx);
    t480 = (*out_edx);
    ecx = t479;
    edx = t480;
E_1026b26a:
    t481 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t481));
    *out_eax = t481;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t482 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t481, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t483 = (*out_edx);
    eax = t482;
    edx = t483;
E_1026b276:
    t484 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t484));
    *out_ecx = t484;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t484), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    t485 = (*out_ecx);
    ecx = t485;
E_1026b285:
    t486 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t486));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    (nt_queue_advance_head(ecx, (uint32_t)(uintptr_t)(pnx_sp0 + (-262580))), 0u);
E_1026b29b:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
    goto L_1026b5b8;
L_1026b2b0: ;
E_1026b2b0:
    t475 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0))) + (0), (uint32_t)(t475));
    xi_st32(pnx_sp0 + (-65668), (uint32_t)(0u));
    loc_10084 = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1026b2ee: ;
E_1026b2ee:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(0x4004667fu));
    t489 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (16));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(t489));
    *out_eax = xi_ld32(pnx_sp0 + (-196948));
    *out_ecx = t489;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640));
    t490 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t491 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t489), 0x4004667fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))));   /* ws2_32.dll!ioctlsocket */
    t492 = (*out_ecx);
    t493 = (*out_edx);
    eax = t491;
    ecx = t492;
    edx = t493;
E_1026b30c:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t494 = (perror_fragment(0u), 0u);
    t495 = (*out_ecx);
    t496 = (*out_edx);
    eax = t494;
    ecx = t495;
    edx = t496;
E_1026b313:
    if (eax != 0xffffffffu)
    {
        loc_10084 = xi_ld32(pnx_sp0 + (-65668));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_10068 = xi_ld32(pnx_sp0 + (-65640));
        goto L_1026b372;
    }
E_1026b318:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0b80u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t497 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0b80u);   /* kernel32.dll!OutputDebugStringA */
    t498 = (*out_ecx);
    t499 = (*out_edx);
    eax = t497;
    ecx = t498;
    edx = t499;
E_1026b325:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t500 = (perror_fragment(0u), 0u);
    t501 = (*out_ecx);
    eax = t500;
    ecx = t501;
E_1026b32c:
    t502 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t502));
    *out_edx = t502;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t502, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t503 = (*out_ecx);
    t504 = (*out_edx);
    ecx = t503;
    edx = t504;
E_1026b338:
    t505 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t505));
    *out_eax = t505;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    t506 = pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t505), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    eax = t506;
E_1026b347:
    t507 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t507));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    (nt_queue_advance_head(t507, (uint32_t)(uintptr_t)(pnx_sp0 + (-262580))), 0u);
E_1026b35d:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
    goto L_1026b5b8;
L_1026b2c9: ;
E_1026b2c9:
    t487 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0))) + (0)) - xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (12));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t487));
    t488 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (12));
    xi_st32(pnx_sp0 + (-65668), (uint32_t)(t488));
    loc_10084 = t488;
    loc_8 = t487;
    goto L_1026b2ee;
L_1026b372: ;
E_1026b372:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(loc_8));
    t508 = loc_10084 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(t508));
    t509 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (16));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(t509));
    *out_eax = t508;
    *out_ecx = xi_ld32(pnx_sp0 + (-196948));
    *out_edx = t509;
    t510 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t511 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329414u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t509), (uint32_t)(uintptr_t)(t508), (uint32_t)(uintptr_t)(loc_8), 0u);   /* ws2_32.dll!recv */
    t512 = (*out_ecx);
    t513 = (*out_edx);
    eax = t511;
    ecx = t512;
    edx = t513;
E_1026b399:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t514 = (perror_fragment(0u), 0u);
    t515 = (*out_ecx);
    t516 = (*out_edx);
    eax = t514;
    ecx = t515;
    edx = t516;
E_1026b3a0:
    xi_st32(pnx_sp0 + (-65680), (uint32_t)(eax));
    if ((int32_t)eax > 0)
    {
        loc_10090 = eax;
        goto L_1026b3b1;
    }
    loc_10090 = eax;
E_1026b3af:
    loc_10084 = xi_ld32(pnx_sp0 + (-65668));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_10068 = xi_ld32(pnx_sp0 + (-65640));
L_1026b3f9: ;
E_1026b3f9:
    if ((int32_t)loc_10090 <= 0) goto L_1026b4ff;
E_1026b406:
    if (loc_10084 != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0))) + (0)))
    {
        eax = xi_ld32(pnx_sp0 + (-196936));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0));
        edx = loc_10084;
        goto L_1026b4d2;
    }
E_1026b41c:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0))) + (4)) == (XI_GLOBAL(uint32_t, 0x103907e0u))) goto L_1026b489;
    eax = xi_ld32(pnx_sp0 + (-196936));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0))) + (4));
E_1026b42f:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0b98u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t520 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0b98u);   /* kernel32.dll!OutputDebugStringA */
    t521 = (*out_ecx);
    t522 = (*out_edx);
    eax = t520;
    ecx = t521;
    edx = t522;
E_1026b43c:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t523 = (*out_ecx);
    t524 = (*out_edx);
    ecx = t523;
    edx = t524;
E_1026b443:
    t525 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t525));
    *out_eax = t525;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t526 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t525, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t527 = (*out_edx);
    eax = t526;
    edx = t527;
E_1026b44f:
    t528 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t528));
    *out_ecx = t528;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t528), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    t529 = (*out_ecx);
    ecx = t529;
E_1026b45e:
    t530 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t530));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    (nt_queue_advance_head(ecx, (uint32_t)(uintptr_t)(pnx_sp0 + (-262580))), 0u);
E_1026b474:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
    goto L_1026b5b8;
L_1026b3b1: ;
E_1026b3b1:
    t517 = loc_10090 + xi_ld32(pnx_sp0 + (-65668));
    xi_st32(pnx_sp0 + (-65668), (uint32_t)(t517));
    t518 = xi_ld32(pnx_sp0 + (-8)) - loc_10090;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t518));
    t519 = xi_ld32(pnx_sp0 + (-65640)) - loc_10090;
    xi_st32(pnx_sp0 + (-65640), (uint32_t)(t519));
    if (t518 != 0u)
    {
        eax = t517;
        ecx = t518;
        edx = t519;
        loc_10084 = t517;
        loc_8 = t518;
        loc_10068 = t519;
        goto L_1026b3e9;
    }
    eax = t517;
    ecx = t518;
    edx = t519;
    loc_10084 = t517;
    loc_8 = t518;
    loc_10068 = t519;
E_1026b3e7:
    goto L_1026b3f9;
L_1026b3e9: ;
E_1026b3e9:
    if ((int32_t)loc_10068 > 0) goto L_1026b3f4;
E_1026b3f2:
    goto L_1026b3f9;
L_1026b3f4: ;
E_1026b3f4:
    goto L_1026b372;
L_1026b489: ;
E_1026b489:
    t531 = xi_ld32(pnx_sp0 + (-268188));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (28), (uint32_t)(t531));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
    t532 = xi_ld32(pnx_sp0 + (-196948)) + 0x803cu;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t532));
    *out_edx = t532;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268200)));
    (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))), t532, (uint32_t)(uintptr_t)(pnx_sp0 + (-65656)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t533 = (*out_edx);
    edx = t533;
E_1026b4b1:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
    t534 = xi_ld32(pnx_sp0 + (-196948)) + 0xc044u;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t534));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656));
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
    t535 = (nt_queue_push(XI_CAST(unsigned char *, t534), t534, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656)), 0u, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    eax = t535;
E_1026b4cd:
E_1026b4fa:
E_1026b5af:
E_1026b5b3:
    goto L_1026b17b;
L_1026b4d2: ;
E_1026b4d2:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0bb4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268204)));
    t536 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0bb4u);   /* kernel32.dll!OutputDebugStringA */
    t537 = (*out_ecx);
    t538 = (*out_edx);
    eax = t536;
    ecx = t537;
    edx = t538;
E_1026b4df:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
E_1026b4e6:
    t539 = xi_ld32(pnx_sp0 + (-65668));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (12), (uint32_t)(t539));
    goto L_1026b5b8;
L_1026b4ff: ;
E_1026b4ff:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0bd0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t540 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0bd0u);   /* kernel32.dll!OutputDebugStringA */
    t541 = (*out_ecx);
    t542 = (*out_edx);
    eax = t540;
    ecx = t541;
    edx = t542;
E_1026b50c:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t543 = (perror_fragment(0u), 0u);
    t544 = (*out_ecx);
    t545 = (*out_edx);
    eax = t543;
    ecx = t544;
    edx = t545;
E_1026b513:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0bf0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t546 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0bf0u);   /* kernel32.dll!OutputDebugStringA */
    t547 = (*out_ecx);
    t548 = (*out_edx);
    eax = t546;
    ecx = t547;
    edx = t548;
E_1026b520:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
E_1026b527:
    t549 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0));
    xi_st32(XI_PTR(unsigned char *, t549) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
    t550 = xi_ld32(pnx_sp0 + (-196948)) + 0x803cu;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t550));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268200)));
    (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t550), t550, (uint32_t)(uintptr_t)(pnx_sp0 + (-65656)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t551 = (*out_ecx);
    ecx = t551;
E_1026b54e:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
    t552 = xi_ld32(pnx_sp0 + (-196948)) + 0xc044u;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t552));
    *out_eax = t552;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656));
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
    t553 = (nt_queue_push(XI_CAST(unsigned char *, ecx), t552, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656)), 0u, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t554 = (*out_edx);
    eax = t553;
    edx = t554;
E_1026b569:
    t555 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t555));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268196)));
    t556 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t555), t555, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t557 = (*out_ecx);
    eax = t556;
    ecx = t557;
E_1026b578:
    t558 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t558));
    *out_edx = t558;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t558), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    t559 = (*out_edx);
    edx = t559;
E_1026b587:
    t560 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t560));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    (nt_queue_advance_head((uint32_t)(uintptr_t)(pnx_sp0 + (-262580)), (uint32_t)(uintptr_t)(pnx_sp0 + (-262580))), 0u);
E_1026b59d:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
    goto L_1026b5b8;
L_1026b5b1: ;
E_1026b5b1:
    goto L_1026b5b8;
L_1026b634: ;
E_1026b634:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0c08u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t236 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0c08u);   /* kernel32.dll!OutputDebugStringA */
    t237 = (*out_ecx);
    t238 = (*out_edx);
    eax = t236;
    ecx = t237;
    edx = t238;
E_1026b641:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t239 = (*out_ecx);
    ecx = t239;
E_1026b648:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(0x8004667eu));
    t240 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(t240));
    *out_eax = t240;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t241 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t240), 0x8004667eu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));   /* ws2_32.dll!ioctlsocket */
    t242 = (*out_ecx);
    t243 = (*out_edx);
    eax = t241;
    ecx = t242;
    edx = t243;
E_1026b663:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t244 = (perror_fragment(0u), 0u);
    t245 = (*out_ecx);
    t246 = (*out_edx);
    eax = t244;
    ecx = t245;
    edx = t246;
E_1026b66a:
    if (eax != 0xffffffffu) goto L_1026b697;
E_1026b66f:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0c18u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t247 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0c18u);   /* kernel32.dll!OutputDebugStringA */
    t248 = (*out_ecx);
    t249 = (*out_edx);
    eax = t247;
    ecx = t248;
    edx = t249;
E_1026b67c:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t250 = (perror_fragment(0u), 0u);
    t251 = (*out_edx);
    eax = t250;
    edx = t251;
E_1026b683:
    t252 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t252));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t253 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, t252), t252, in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t254 = (*out_ecx);
    t255 = (*out_edx);
    eax = t253;
    ecx = t254;
    edx = t255;
E_1026b68f:
    goto L_1026af16;
L_1026b697: ;
E_1026b697:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(0xffffu));
    t256 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268224), (uint32_t)(t256));
    *out_eax = t256;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t257 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t256), 0xffffu, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))), 4u);   /* ws2_32.dll!setsockopt */
    t258 = (*out_ecx);
    t259 = (*out_edx);
    eax = t257;
    ecx = t258;
    edx = t259;
E_1026b6b6:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t260 = (perror_fragment(0u), 0u);
    t261 = (*out_ecx);
    t262 = (*out_edx);
    eax = t260;
    ecx = t261;
    edx = t262;
E_1026b6bd:
    if (eax != 0xffffffffu) goto L_1026b6ea;
E_1026b6c2:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0c30u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t263 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0c30u);   /* kernel32.dll!OutputDebugStringA */
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
E_1026b6cf:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t266 = (perror_fragment(0u), 0u);
    t267 = (*out_edx);
    eax = t266;
    edx = t267;
E_1026b6d6:
    t268 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t268));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t269 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, t268), t268, in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t270 = (*out_ecx);
    t271 = (*out_edx);
    eax = t269;
    ecx = t270;
    edx = t271;
E_1026b6e2:
    goto L_1026af16;
L_1026b6ea: ;
E_1026b6ea:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(0xffffu));
    t272 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268224), (uint32_t)(t272));
    *out_eax = t272;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t273 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t272), 0xffffu, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))), 4u);   /* ws2_32.dll!setsockopt */
    t274 = (*out_ecx);
    t275 = (*out_edx);
    eax = t273;
    ecx = t274;
    edx = t275;
E_1026b709:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t276 = (perror_fragment(0u), 0u);
    t277 = (*out_ecx);
    t278 = (*out_edx);
    eax = t276;
    ecx = t277;
    edx = t278;
E_1026b710:
    if (eax != 0xffffffffu) goto L_1026b73d;
E_1026b715:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0c4cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t279 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0c4cu);   /* kernel32.dll!OutputDebugStringA */
    t280 = (*out_ecx);
    t281 = (*out_edx);
    eax = t279;
    ecx = t280;
    edx = t281;
E_1026b722:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t282 = (perror_fragment(0u), 0u);
    t283 = (*out_edx);
    eax = t282;
    edx = t283;
E_1026b729:
    t284 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t284));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t285 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, t284), t284, in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t286 = (*out_ecx);
    t287 = (*out_edx);
    eax = t285;
    ecx = t286;
    edx = t287;
E_1026b735:
    goto L_1026af16;
L_1026b73d: ;
E_1026b73d:
    xi_st32(pnx_sp0 + (-65640), (uint32_t)(0x10000u));
    xi_st32(pnx_sp0 + (-196952), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(0x1002u));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(0xffffu));
    t288 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268224), (uint32_t)(t288));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640));
    *out_ecx = t288;
    *out_edx = 4u;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t289 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t288), 0xffffu, 0x1002u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))), 4u);   /* ws2_32.dll!setsockopt */
    t290 = (*out_ecx);
    t291 = (*out_edx);
    eax = t289;
    ecx = t290;
    edx = t291;
E_1026b778:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t292 = (perror_fragment(0u), 0u);
    t293 = (*out_ecx);
    t294 = (*out_edx);
    eax = t292;
    ecx = t293;
    edx = t294;
E_1026b77f:
    if (eax != 0xffffffffu) goto L_1026b7ac;
E_1026b784:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0c68u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t295 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0c68u);   /* kernel32.dll!OutputDebugStringA */
    t296 = (*out_ecx);
    t297 = (*out_edx);
    eax = t295;
    ecx = t296;
    edx = t297;
E_1026b791:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t298 = (perror_fragment(0u), 0u);
    t299 = (*out_ecx);
    eax = t298;
    ecx = t299;
E_1026b798:
    t300 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t300));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t301 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, ecx), t300, in_ebp, t300, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t302 = (*out_ecx);
    t303 = (*out_edx);
    eax = t301;
    ecx = t302;
    edx = t303;
E_1026b7a4:
    goto L_1026af16;
L_1026b7ac: ;
E_1026b7ac:
    xi_st32(pnx_sp0 + (-65640), (uint32_t)(0x10000u));
    xi_st32(pnx_sp0 + (-196952), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(0x1001u));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(0xffffu));
    t304 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268224), (uint32_t)(t304));
    *out_eax = 4u;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640));
    *out_edx = t304;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t305 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032945cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t304), 0xffffu, 0x1001u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65640))), 4u);   /* ws2_32.dll!setsockopt */
    t306 = (*out_ecx);
    t307 = (*out_edx);
    eax = t305;
    ecx = t306;
    edx = t307;
E_1026b7e7:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t308 = (perror_fragment(0u), 0u);
    t309 = (*out_ecx);
    t310 = (*out_edx);
    eax = t308;
    ecx = t309;
    edx = t310;
E_1026b7ee:
    if (eax != 0xffffffffu) goto L_1026b81b;
E_1026b7f3:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0c84u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t311 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0c84u);   /* kernel32.dll!OutputDebugStringA */
    t312 = (*out_ecx);
    t313 = (*out_edx);
    eax = t311;
    ecx = t312;
    edx = t313;
E_1026b800:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    (perror_fragment(0u), 0u);
    t314 = (*out_ecx);
    t315 = (*out_edx);
    ecx = t314;
    edx = t315;
E_1026b807:
    t316 = xi_ld32(pnx_sp0 + (-196916));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t316));
    *out_eax = t316;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t317 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, ecx), t316, in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t318 = (*out_ecx);
    t319 = (*out_edx);
    eax = t317;
    ecx = t318;
    edx = t319;
E_1026b813:
    goto L_1026af16;
L_1026b81b: ;
E_1026b81b:
    xi_st32(pnx_sp0 + (-268172), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
    t320 = (perror_fragment_wrapper_k(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932)), in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t321 = (*out_ecx);
    eax = t320;
    ecx = t321;
E_1026b831:
    if (eax != 0u)
    {
        loc_4178c = 1u;
    }
    else
    {
E_1026b838:
        xi_st32(pnx_sp0 + (-268172), (uint32_t)(0u));
        loc_4178c = 0u;
    }
E_1026b842:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t322 = pnx_gcall(0x1026d2f9u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    t323 = (*out_ecx);
    t324 = (*out_edx);
    eax = t322;
    ecx = t323;
    edx = t324;
E_1026b850:
    if (eax != 0xffffffffu)
    {
        loc_4178c = xi_ld32(pnx_sp0 + (-268172));
    }
    else
    {
E_1026b858:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0ca0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
        t325 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0ca0u);   /* kernel32.dll!OutputDebugStringA */
        t326 = (*out_ecx);
        t327 = (*out_edx);
        eax = t325;
        ecx = t326;
        edx = t327;
E_1026b865:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        (perror_fragment(0u), 0u);
        t328 = (*out_edx);
        edx = t328;
E_1026b86c:
        xi_st32(pnx_sp0 + (-268172), (uint32_t)(0u));
        loc_4178c = 0u;
    }
E_1026b876:
    t329 = xi_ld32(pnx_sp0 + (-65672));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t329));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))));
    *out_eax = t329;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t330 = pnx_gcall(0x1026d2f9u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))), (uint32_t)(uintptr_t)(t329), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    t331 = (*out_ecx);
    t332 = (*out_edx);
    eax = t330;
    ecx = t331;
    edx = t332;
E_1026b889:
    if (eax != 0xffffffffu)
    {
        loc_4178c = xi_ld32(pnx_sp0 + (-268172));
    }
    else
    {
E_1026b891:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0cb0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
        t333 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0cb0u);   /* kernel32.dll!OutputDebugStringA */
        t334 = (*out_ecx);
        t335 = (*out_edx);
        eax = t333;
        ecx = t334;
        edx = t335;
E_1026b89e:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t336 = (perror_fragment(0u), 0u);
        t337 = (*out_ecx);
        eax = t336;
        ecx = t337;
E_1026b8a5:
        xi_st32(pnx_sp0 + (-268172), (uint32_t)(0u));
        loc_4178c = 0u;
    }
E_1026b8af:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    t338 = nt_queue_is_empty(ecx);
    t339 = (*out_ecx);
    t340 = (*out_edx);
    eax = t338;
    ecx = t339;
    edx = t340;
E_1026b8bb:
    xi_st32(pnx_sp0 + (-196948), (uint32_t)(eax));
    if (eax != 0u)
    {
        loc_30154 = eax;
        loc_4178c = xi_ld32(pnx_sp0 + (-268172));
    }
    else
    {
        loc_30154 = eax;
E_1026b8cd:
        xi_st32(pnx_sp0 + (-268172), (uint32_t)(0u));
        loc_4178c = 0u;
    }
E_1026b8d7:
    if (loc_4178c != 1u)
    {
E_1026b965:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0cd8u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
        t353 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0cd8u);   /* kernel32.dll!OutputDebugStringA */
        t354 = (*out_ecx);
        t355 = (*out_edx);
        eax = t353;
        ecx = t354;
        edx = t355;
E_1026b972:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t356 = (perror_fragment(0u), 0u);
        t357 = (*out_edx);
        eax = t356;
        edx = t357;
E_1026b979:
        t358 = xi_ld32(pnx_sp0 + (-196916));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t358));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
        t359 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, t358), t358, in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t360 = (*out_ecx);
        eax = t359;
        ecx = t360;
E_1026b985:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))));
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        (perror_fragment_wrapper_l(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-196932)), in_ebp, (uint32_t)(uintptr_t)(pnx_sp0 + (-196932)), esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t361 = (*out_edx);
        edx = t361;
E_1026b994: ;
    }
    else
    {
E_1026b8e4:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0cc0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
        t341 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0cc0u);   /* kernel32.dll!OutputDebugStringA */
        t342 = (*out_ecx);
        t343 = (*out_edx);
        eax = t341;
        ecx = t342;
        edx = t343;
E_1026b8f1:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        (perror_fragment(0u), 0u);
        t344 = (*out_ecx);
        t345 = (*out_edx);
        ecx = t344;
        edx = t345;
E_1026b8f8:
        t346 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t346));
        *out_eax = t346;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
        t347 = pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t346), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
        eax = t347;
E_1026b904:
        t348 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t348));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65636))));
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        (nt_queue_advance_head(t348, (uint32_t)(uintptr_t)(pnx_sp0 + (-65636))), 0u);
E_1026b91a:
        t349 = xi_ld32(pnx_sp0 + (-196916));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (16), (uint32_t)(t349));
        t350 = xi_ld32(pnx_sp0 + (-131320));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (65612), (uint32_t)(t350));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196932))));
        t351 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268216), (uint32_t)(t351));
        *out_edx = t351;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t351), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-196932))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
        t352 = (*out_edx);
        edx = t352;
E_1026b953:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(4u));
    }
L_1026b997: ;
E_1026b997:
    t362 = xi_ld32(pnx_sp0 + (-65612));
    xi_st32(pnx_sp0 + (-196948), (uint32_t)(t362));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65636));
    ecx = t362;
    loc_30154 = t362;
L_1026b9b4: ;
E_1026b9b4:
    if (loc_30154 != 0u) goto L_1026b9c2;
E_1026b9bd:
L_1026bc77: ;
E_1026bc77:
    goto L_1026af16;
L_1026b9a8: ;
E_1026b9a8:
    t428 = xi_ld32(pnx_sp0 + (-268192));
    xi_st32(pnx_sp0 + (-196948), (uint32_t)(t428));
    edx = t428;
    loc_30154 = t428;
    goto L_1026b9b4;
L_1026b9c2: ;
E_1026b9c2:
    t363 = xi_ld32(XI_PTR(unsigned char *, loc_30154) + (24));
    xi_st32(pnx_sp0 + (-268192), (uint32_t)(t363));
    eax = loc_30154;
    ecx = t363;
    loc_417a0 = t363;
L_1026b9d1: ;
E_1026b9d1:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(loc_30154 + 0x2cu));
    *out_eax = eax;
    *out_edx = loc_30154 + 0x2cu;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    t364 = ntTcpClient_shared_step_d(ecx);
    t365 = (*out_ecx);
    t366 = (*out_edx);
    eax = t364;
    ecx = t365;
    edx = t366;
E_1026b9e0:
    xi_st32(pnx_sp0 + (-65676), (uint32_t)(eax));
    if ((int32_t)eax >= 0)
    {
        loc_1008c = eax;
        goto L_1026b9f7;
    }
E_1026b9f2:
L_1026bc72: ;
E_1026bc72:
    goto L_1026b9a8;
L_1026b9f7: ;
E_1026b9f7:
    if (loc_1008c != 5u) goto L_1026ba89;
E_1026ba04:
    t367 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t367));
    *out_eax = t367;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    t368 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, ecx), t367, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_1026ba10:
    t370 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t370));
    *out_ecx = t370;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t370), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
    t371 = (*out_ecx);
    ecx = t371;
E_1026ba1f:
    t372 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t372));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580));
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
    t373 = (nt_queue_advance_head(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))), 0u);
    eax = t373;
E_1026ba35:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
    t374 = xi_ld32(pnx_sp0 + (-196948)) + 0x2cu;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t374));
    *out_edx = t374;
    xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268200)));
    (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))), t374, (uint32_t)(uintptr_t)(pnx_sp0 + (-65656)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t375 = (*out_edx);
    edx = t375;
E_1026ba4e:
    xi_st32(pnx_sp0 + (-65648), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
    t376 = xi_ld32(pnx_sp0 + (-196948)) + 0x4034u;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t376));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656));
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
    t377 = (nt_queue_push(XI_CAST(unsigned char *, t376), t376, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656)), 0u, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t378 = (*out_ecx);
    eax = t377;
    ecx = t378;
E_1026ba74:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(0u));
    goto L_1026bc72;
L_1026ba89: ;
E_1026ba89:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196936))));
    t379 = xi_ld32(pnx_sp0 + (-196948)) + 0x2cu;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t379));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196936));
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
    t380 = ntTcpClient_shared_step_c(t379, t379);
    t381 = (*out_ecx);
    eax = t380;
    ecx = t381;
E_1026ba9f:
    if ((int32_t)eax < 0) goto L_1026bc6b;
E_1026baaa:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (12)) == 0u)
    {
E_1026badd:
        t384 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0))) + (0));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t384));
        xi_st32(pnx_sp0 + (-65668), (uint32_t)(0u));
        loc_8 = t384;
        loc_10084 = 0u;
    }
    else
    {
E_1026bab6:
        t382 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0))) + (0)) - xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (12));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t382));
        t383 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (12));
        xi_st32(pnx_sp0 + (-65668), (uint32_t)(t383));
        loc_8 = t382;
        loc_10084 = t383;
    }
L_1026baf4: ;
E_1026baf4:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(loc_8));
    t385 = loc_10084 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196936))) + (0));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(t385));
    t386 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (16));
    xi_st32(pnx_sp0 + (-268220), (uint32_t)(t386));
    *out_eax = xi_ld32(pnx_sp0 + (-196948));
    *out_ecx = t386;
    *out_edx = t385;
    t387 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268204)));
    t388 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329418u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t386), (uint32_t)(uintptr_t)(t385), (uint32_t)(uintptr_t)(loc_8), 0u);   /* ws2_32.dll!send */
    t389 = (*out_ecx);
    t390 = (*out_edx);
    eax = t388;
    ecx = t389;
    edx = t390;
E_1026bb1b:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t391 = (perror_fragment(0u), 0u);
    t392 = (*out_ecx);
    t393 = (*out_edx);
    eax = t391;
    ecx = t392;
    edx = t393;
E_1026bb22:
    xi_st32(pnx_sp0 + (-65680), (uint32_t)(eax));
    if ((int32_t)eax > 0)
    {
        loc_10090 = eax;
        goto L_1026bb33;
    }
    loc_10090 = eax;
E_1026bb31:
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_10084 = xi_ld32(pnx_sp0 + (-65668));
L_1026bb5b: ;
E_1026bb5b:
    if ((int32_t)loc_10090 <= 0) goto L_1026bbac;
E_1026bb64:
    t396 = xi_ld32(pnx_sp0 + (-268188));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (28), (uint32_t)(t396));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
    t397 = xi_ld32(pnx_sp0 + (-196948)) + 0x2cu;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t397));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268200)));
    (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t397), t397, (uint32_t)(uintptr_t)(pnx_sp0 + (-65656)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t398 = (*out_ecx);
    ecx = t398;
E_1026bb89:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
    t399 = xi_ld32(pnx_sp0 + (-196948)) + 0x4034u;
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(t399));
    *out_eax = t399;
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
    t400 = (nt_queue_push(XI_CAST(unsigned char *, ecx), t399, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656)), 0u, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t401 = (*out_ecx);
    eax = t400;
    ecx = t401;
E_1026bba4:
E_1026bc69:
E_1026bc6d:
    loc_30154 = xi_ld32(pnx_sp0 + (-196948));
    loc_417a0 = xi_ld32(pnx_sp0 + (-268192));
    goto L_1026b9d1;
L_1026bb33: ;
E_1026bb33:
    t394 = xi_ld32(pnx_sp0 + (-8)) - loc_10090;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t394));
    t395 = loc_10090 + xi_ld32(pnx_sp0 + (-65668));
    xi_st32(pnx_sp0 + (-65668), (uint32_t)(t395));
    if (t394 != 0u)
    {
        loc_8 = t394;
        loc_10084 = t395;
        goto L_1026bb59;
    }
    eax = t395;
    edx = t394;
    loc_8 = t394;
    loc_10084 = t395;
E_1026bb57:
    goto L_1026bb5b;
L_1026bb59: ;
E_1026bb59:
    goto L_1026baf4;
L_1026bbac: ;
E_1026bbac:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268204)));
    t402 = (perror_fragment_wrapper_i(0u, XI_CAST(unsigned char *, ecx), in_ebp, edx, esi, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t403 = (*out_ecx);
    t404 = (*out_edx);
    eax = t402;
    ecx = t403;
    edx = t404;
E_1026bbb1:
    if (eax != 1u)
    {
E_1026bbde:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0d18u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t411 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0d18u);   /* kernel32.dll!OutputDebugStringA */
        t412 = (*out_ecx);
        t413 = (*out_edx);
        eax = t411;
        ecx = t412;
        edx = t413;
E_1026bbeb:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        (perror_fragment(0u), 0u);
        t414 = (*out_edx);
        edx = t414;
E_1026bbf2:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
        t415 = xi_ld32(pnx_sp0 + (-196948)) + 0x2cu;
        xi_st32(pnx_sp0 + (-268212), (uint32_t)(t415));
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268200)));
        (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t415), t415, (uint32_t)(uintptr_t)(pnx_sp0 + (-65656)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t416 = (*out_ecx);
        ecx = t416;
E_1026bc08:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656))));
        t417 = xi_ld32(pnx_sp0 + (-196948)) + 0x4034u;
        xi_st32(pnx_sp0 + (-268212), (uint32_t)(t417));
        *out_eax = t417;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656));
        xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268200)));
        t418 = (nt_queue_push(XI_CAST(unsigned char *, ecx), t417, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65656)), 0u, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t419 = (*out_edx);
        eax = t418;
        edx = t419;
E_1026bc23:
        t420 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t420));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268200), xi_ld32(pnx_sp0 + (-268196)));
        t421 = (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t420), t420, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t422 = (*out_ecx);
        eax = t421;
        ecx = t422;
E_1026bc32:
        t423 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t423));
        *out_edx = t423;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        pnx_gcall(0x1026bdf0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t423), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268200))));
        t424 = (*out_edx);
        edx = t424;
E_1026bc41:
        t425 = xi_ld32(pnx_sp0 + (-196948));
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(t425));
        xi_st32(pnx_sp0 + (-268212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))));
        *out_eax = t425;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268196)));
        t426 = (nt_queue_advance_head((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-262580))), 0u);
        t427 = (*out_ecx);
        eax = t426;
        ecx = t427;
E_1026bc57:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
    }
    else
    {
E_1026bbb6:
        xi_st32(pnx_sp0 + (-268208), (uint32_t)(0x103b0cf4u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (268196), xi_ld32(pnx_sp0 + (-268204)));
        t405 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0cf4u);   /* kernel32.dll!OutputDebugStringA */
        t406 = (*out_ecx);
        t407 = (*out_edx);
        eax = t405;
        ecx = t406;
        edx = t407;
E_1026bbc3:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
        t408 = (perror_fragment(0u), 0u);
        eax = t408;
E_1026bbca:
        t409 = xi_ld32(pnx_sp0 + (-65668));
        t410 = xi_ld32(pnx_sp0 + (-196936));
        xi_st32(XI_PTR(unsigned char *, t410) + (12), (uint32_t)(t409));
        ecx = t410;
    }
    goto L_1026bc72;
L_1026bc6b: ;
E_1026bc6b:
    goto L_1026bc72;
L_1026bcd4: ;
E_1026bcd4:
    t590 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (24));
    t591 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-196948), (uint32_t)(t590));
    edx = t591;
    loc_200dc = xi_ld32(pnx_sp0 + (-131292));
    loc_30154 = t590;
    goto L_1026bce3;
L_1026bcee: ;
E_1026bcee:
    xi_st32(pnx_sp0 + (-268208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));
    xi_st32(pnx_sp0 + (-268212), (uint32_t)(0x8004667eu));
    t583 = xi_ld32(XI_PTR(unsigned char *, loc_30154) + (16));
    xi_st32(pnx_sp0 + (-268216), (uint32_t)(t583));
    *out_eax = t583;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196));
    *out_edx = loc_30154;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t584 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t583), 0x8004667eu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268196))));   /* ws2_32.dll!ioctlsocket */
    t585 = (*out_ecx);
    t586 = (*out_edx);
    eax = t584;
    ecx = t585;
    edx = t586;
E_1026bd0c:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268204)));
    t587 = (perror_fragment(0u), 0u);
    t588 = (*out_edx);
    eax = t587;
    edx = t588;
E_1026bd13:
    t589 = xi_ld32(pnx_sp0 + (-196948));
    xi_st32(pnx_sp0 + (-268208), (uint32_t)(t589));
    xi_st32(pnx_sp0 + (268204), xi_ld32(pnx_sp0 + (-268196)));
    (ntTcpClient_do_perror_fragment_wrapper_m(XI_CAST(unsigned char *, t589), t589, 0u, edx, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
E_1026bd1f:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-196948))) + (36), (uint32_t)(6u));
    goto L_1026bcd4;
}
