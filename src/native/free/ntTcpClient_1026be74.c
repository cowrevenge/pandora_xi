/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026be74 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntTcpClient_1026be74.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10316d15_10316d15.h"
#include "ntTcpClient_compute_helper_1026d2eb.h"
#include "ntTcpClient_compute_helper_a_1026d76c.h"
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

uintptr_t ntTcpClient(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uint32_t machine_edi, uint32_t machine_esi, struct o_1026be74_14 *arg_0x4, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1640 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5696)))
#define l_163c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5692)))
#define l_1638 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5688)))
#define l_1634 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5684)))
#define l_1630 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-5680)))
#define l_162c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-5676)))
#define l_1628 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-5672)))
#define l_1624 (*(uint32_t *)(uintptr_t)(xi_my + (-5668)))
#define l_1620 (*(uintptr_t *)(uintptr_t)(xi_my + (-5664)))
#define l_161c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-5660)))
#define l_1618 (*(uintptr_t *)(uintptr_t)(xi_my + (-5656)))
#define l_1614 (*(struct o_1026a8cd_v2475 *)(uintptr_t)(xi_my + (-5652)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_1026be74_v2671 **)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_1026be74_v2653 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1640;
    struct o_10005a40_v6732 l_163c;
    struct o_10005a40_v6732 l_1638;
    struct o_10005a40_v6732 l_1634;
    struct o_10005a40_v6146 l_1630;
    struct o_100013c0_t3 l_162c;
    struct o_100013c0_t3 l_1628;
    uint32_t l_1624;
    uintptr_t l_1620;
    struct o_10005a40_v6146 l_161c;
    uintptr_t l_1618;
    struct o_1026a8cd_v2475 l_1614;
    struct o_100013c0_t3 l_44;
    uintptr_t l_40;
    uint32_t l_3c;
    struct o_1026be74_v2671 *l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    uint32_t l_28;
    struct o_1006bba0_0 l_24;
    struct o_1026be74_v2653 l_1c;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_161c;
    uint32_t loc_28;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_1026be74_14 *t1;
    struct o_1026be74_v1204 *t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uint32_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uint32_t t128;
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
    uintptr_t t14;
    void *t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uint32_t t160;
    void *t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uint32_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    struct o_101152f0_v235 *t181;
    void *t182;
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
    uint32_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    void *t200;
    uintptr_t t201;
    uintptr_t t202;
    void *t203;
    uintptr_t t204;
    uint32_t t205;
    void *t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uint32_t t21;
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
    uint32_t t221;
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
    uint32_t t231;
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
    uint32_t t241;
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
    void *t253;
    uintptr_t t254;
    uintptr_t t255;
    void *t256;
    uintptr_t t257;
    uint32_t t258;
    void *t259;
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
    uint32_t t27;
    void *t270;
    uintptr_t t271;
    uintptr_t t272;
    void *t273;
    uintptr_t t274;
    uint32_t t275;
    void *t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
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
    uint32_t t291;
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
    void *t300;
    uintptr_t t301;
    uint32_t t302;
    void *t303;
    uintptr_t t304;
    uint32_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t31;
    uintptr_t t310;
    uintptr_t t311;
    uintptr_t t312;
    uintptr_t t313;
    uint32_t t314;
    uintptr_t t315;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uintptr_t t32;
    void *t320;
    uintptr_t t321;
    uint32_t t322;
    void *t323;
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
    uintptr_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uint32_t t338;
    uintptr_t t339;
    struct o_1026a8cd_v3264 *t34;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uintptr_t t344;
    void *t345;
    uintptr_t t346;
    uintptr_t t347;
    void *t348;
    uintptr_t t349;
    uint32_t t35;
    void *t350;
    uintptr_t t351;
    uintptr_t t352;
    uintptr_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uintptr_t t358;
    void *t359;
    uintptr_t t36;
    uintptr_t t360;
    uint32_t t361;
    void *t362;
    uintptr_t t363;
    uintptr_t t364;
    uintptr_t t365;
    uintptr_t t366;
    uint32_t t367;
    uintptr_t t368;
    uintptr_t t369;
    uint32_t t37;
    uintptr_t t370;
    uintptr_t t371;
    uintptr_t t372;
    uint32_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uintptr_t t378;
    uint32_t t379;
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
    void *t391;
    uintptr_t t392;
    uint32_t t393;
    uintptr_t t394;
    uintptr_t t395;
    uintptr_t t396;
    void *t397;
    uintptr_t t398;
    uint32_t t399;
    uintptr_t t4;
    uintptr_t t40;
    void *t400;
    uintptr_t t401;
    uintptr_t t402;
    uintptr_t t403;
    uintptr_t t404;
    uintptr_t t405;
    uintptr_t t406;
    uintptr_t t407;
    uintptr_t t408;
    void *t409;
    uintptr_t t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uintptr_t t414;
    uint32_t t415;
    struct o_1026be74_v2671 *t416;
    uintptr_t t417;
    uintptr_t t418;
    uintptr_t t419;
    uintptr_t t42;
    uintptr_t t420;
    uintptr_t t421;
    void *t422;
    uintptr_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uintptr_t t426;
    uintptr_t t427;
    uintptr_t t428;
    uintptr_t t429;
    uintptr_t t43;
    uintptr_t t430;
    uint32_t t431;
    uintptr_t t432;
    uintptr_t t433;
    uint32_t t434;
    uintptr_t t435;
    uint32_t t436;
    uintptr_t t437;
    struct x_menu_conf1 *t438;
    uintptr_t t439;
    uintptr_t t44;
    uintptr_t t440;
    uintptr_t t441;
    struct x_menu_conf1 *t442;
    uintptr_t t443;
    uintptr_t t444;
    void *t445;
    uintptr_t t446;
    uintptr_t t447;
    uint32_t t448;
    uintptr_t t449;
    uint32_t t45;
    uintptr_t t450;
    uint32_t t451;
    uintptr_t t452;
    uintptr_t t453;
    uintptr_t t454;
    uintptr_t t455;
    void *t456;
    uintptr_t t457;
    uintptr_t t458;
    uintptr_t t459;
    uint32_t t46;
    uintptr_t t460;
    uint32_t t461;
    uintptr_t t462;
    void *t463;
    uintptr_t t464;
    void *t465;
    uintptr_t t466;
    uint32_t t467;
    uintptr_t t468;
    void *t469;
    uint32_t t47;
    uintptr_t t470;
    uintptr_t t471;
    uint32_t t472;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_1026be74_v1333 *t50;
    uintptr_t t51;
    uintptr_t t52;
    void *t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    void *t62;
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
    struct o_1026be74_v1194 *t8;
    void *t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1026be81;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026bed0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bee0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bee7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bef0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_3c = l_3c;
            goto E_1026bef9;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_3c = l_3c;
            goto E_1026bf07;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026bf27;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bf33;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            goto E_1026bf3f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            goto E_1026bf48;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            goto E_1026bf56;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            goto E_1026bf73;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            goto E_1026bf7c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bf8c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            goto E_1026bf8f;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            goto E_1026bf91;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bfa7;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bfc1;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            goto E_1026bfd3;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bfe0;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bfe7;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bff4;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bffb;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            goto E_1026c000;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c009;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026c012;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026c024;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026c036;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026c03b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c040;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c066;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c072;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c098;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c0aa;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c0c7;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c0ca;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c0d0;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c0d9;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c0e9;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c0f0;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c100;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c127;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c12f;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c13c;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c156;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c15d;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c16c;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c179;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c180;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c18d;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c194;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c199;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1b4;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1bb;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1c0;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1cc;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1dc;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1e3;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1f0;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1f7;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c1fc;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c21b;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c222;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c227;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c233;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c243;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c24a;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c257;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c25e;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c263;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c282;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c289;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c28e;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c29a;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c2aa;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c2b1;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c2be;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c2c5;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c2ca;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c2f9;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c300;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c305;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c311;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c321;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c328;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c335;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c33c;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c341;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c370;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c377;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c37c;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c388;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c398;
        case 95:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c39f;
        case 96:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3ac;
        case 97:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3b3;
        case 98:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3b8;
        case 99:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3c1;
        case 100:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3c8;
        case 101:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3d5;
        case 102:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3dc;
        case 103:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3e5;
        case 104:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3f5;
        case 105:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c3fc;
        case 106:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c401;
        case 107:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c40c;
        case 108:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c414;
        case 109:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c421;
        case 110:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c428;
        case 111:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c431;
        case 112:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c441;
        case 113:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c448;
        case 114:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c44d;
        case 115:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c457;
        case 116:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c460;
        case 117:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c46d;
        case 118:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c474;
        case 119:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c489;
        case 120:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c490;
        case 121:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c49f;
        case 122:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c4ac;
        case 123:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c4b9;
        case 124:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c4c9;
        case 125:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c4d7;
        case 126:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c4e7;
        case 127:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c4f2;
        case 128:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c4fd;
        case 129:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c505;
        case 130:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c512;
        case 131:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c519;
        case 132:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c522;
        case 133:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c532;
        case 134:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c539;
        case 135:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c53e;
        case 136:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c54b;
        case 137:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c553;
        case 138:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c560;
        case 139:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c567;
        case 140:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c570;
        case 141:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c580;
        case 142:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c587;
        case 143:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c58c;
        case 144:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c599;
        case 145:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c5a0;
        case 146:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c5ac;
        case 147:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c5b9;
        case 148:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c5c0;
        case 149:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c5c9;
        case 150:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c5db;
        case 151:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c5ed;
        case 152:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c5f5;
        case 153:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c602;
        case 154:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c609;
        case 155:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c612;
        case 156:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c624;
        case 157:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c62d;
        case 158:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c63f;
        case 159:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c647;
        case 160:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c654;
        case 161:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c65b;
        case 162:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c66a;
        case 163:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026c677;
        case 164:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c687;
        case 165:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c68e;
        case 166:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c69b;
        case 167:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c6a2;
        case 168:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c6ab;
        case 169:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c6bd;
        case 170:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c6c6;
        case 171:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c6d8;
        case 172:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c6e3;
        case 173:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c6ec;
        case 174:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c6fe;
        case 175:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c70b;
        case 176:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c71b;
        case 177:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c729;
        case 178:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c73c;
        case 179:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c747;
        case 180:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c754;
        case 181:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c76b;
        case 182:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c772;
        case 183:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c77b;
        case 184:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c788;
        case 185:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c78f;
        case 186:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c798;
        case 187:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c7aa;
        case 188:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c7b0;
        case 189:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c7b5;
        case 190:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c7bb;
        case 191:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c7c4;
        case 192:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c7d1;
        case 193:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c7d8;
        case 194:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c7e1;
        case 195:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c7f3;
        case 196:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c806;
        case 197:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_28 = l_28;
            loc_8 = l_8;
            goto E_1026c81f;
        case 198:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c837;
        case 199:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c83e;
        case 200:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c843;
        case 201:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c850;
        case 202:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c857;
        case 203:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c860;
        case 204:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c872;
        case 205:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c890;
        case 206:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c897;
        case 207:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c8a0;
        case 208:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c8a2;
        case 209:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c8c3;
        case 210:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c8c5;
        case 211:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c8cb;
        case 212:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c8cd;
        case 213:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c8cf;
        case 214:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c8d9;
        case 215:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c8e9;
        case 216:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c8f9;
        case 217:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c906;
        case 218:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c90d;
        case 219:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c916;
        case 220:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c928;
        case 221:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c935;
        case 222:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c93c;
        case 223:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c95b;
        case 224:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c970;
        case 225:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c975;
        case 226:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c982;
        case 227:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c989;
        case 228:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c994;
        case 229:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1026c996;
        case 230:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c9a3;
        case 231:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c9aa;
        case 232:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c9bd;
        case 233:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c9d2;
        case 234:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c9de;
        case 235:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c9ed;
        case 236:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c9ef;
        case 237:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026c9f1;
        case 238:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026c9f6;
        case 239:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ca02;
        case 240:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026ca0e;
        case 241:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026ca13;
        case 242:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026ca19;
        case 243:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026ca1e;
        case 244:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026ca27;
        case 245:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026ca2c;
        case 246:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ca3c;
        case 247:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ca47;
        case 248:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ca50;
        case 249:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ca6b;
        case 250:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_8 = l_8;
            goto E_1026ca7c;
        case 251:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ca9a;
        case 252:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026caa1;
        case 253:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026caaa;
        case 254:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1026caac;
        case 255:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_8 = l_8;
            goto E_1026cac4;
        case 256:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_8 = l_8;
            goto E_1026cac6;
        case 257:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_8 = l_8;
            goto E_1026cac8;
        case 258:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_8 = l_8;
            goto E_1026cace;
        case 259:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026caea;
        case 260:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb00;
        case 261:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_28 = l_28;
            loc_8 = l_8;
            goto E_1026cb05;
        case 262:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb0a;
        case 263:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb0f;
        case 264:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb1c;
        case 265:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb23;
        case 266:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb2e;
        case 267:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb3b;
        case 268:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb42;
        case 269:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb52;
        case 270:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb68;
        case 271:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb74;
        case 272:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb83;
        case 273:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb85;
        case 274:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cb87;
        case 275:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1026cb8c;
        case 276:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026cb91;
        case 277:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026cb96;
        case 278:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cba9;
        case 279:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026cbb2;
        case 280:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026cbc0;
        case 281:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cbdb;
        case 282:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cbe2;
        case 283:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cbff;
        case 284:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026cc04;
        case 285:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cc10;
        case 286:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cc20;
        case 287:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cc27;
        case 288:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_161c = l_161c.f_0;
            loc_3c = l_3c;
            loc_30 = l_30.f_0;
            goto E_1026cc38;
        case 289:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cc3d;
        case 290:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026cc4c;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
E_1026be81:;
    l_1628.f_0 = in_esi;
    l_162c.f_0 = in_edi;
    edi = (uintptr_t)(&l_1624);
    eax = 0xccccccccu;
    ecx = 0x588u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = arg_0x4;
    l_1618 = (uintptr_t)t1;
    l_2c.f_0 = 0x21u;
    l_24.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_24.p_4)->f_0 = 0x64u;
    l_40 = 0u;
    l_1624 = 1u;
    l_1630.f_0 = (uintptr_t)t1;
    *out_eax = (uintptr_t)t1;
    *out_ecx = (uintptr_t)t1;
    *out_edx = in_edx;
    t2 = ntTcpClient_compute_helper_a((*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1026bed0:;
    l_1630.f_0 = (uintptr_t)(&g_103b0d48);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0d48));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1026bee0:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026bee7:;
    l_3c = 0u;
    loc_3c = 0u;
L_1026bef9:;
E_1026bef9:;
    if (((int32_t)loc_3c) >= ((int32_t)((struct o_1026be74_v1218 *)l_1618)->f_4))
    {
        eax = l_1618;
        ecx = loc_3c;
        goto L_1026bf27;
    }
E_1026bf07:;
    t8 = (struct o_1026be74_v1194 *)XI_NARROW((loc_3c * 0x10058u) + (uint32_t)((struct o_1026be74_v1218 *)l_1618)->f_0);
    l_40 = (uintptr_t)t8;
    t8->f_10 = (void *)(intptr_t)(int32_t)0xffffffffu;
E_1026bef0:;
    t9 = l_3c + 1u;
    l_3c = t9;
    loc_3c = t9;
    goto L_1026bef9;
L_1026bf27:;
E_1026bf27:;
    l_1630.f_0 = (uintptr_t)(&l_1614);
    {
        pnx_callee_eax = (*out_eax);
        (ntTcpClient_shared_step_b((struct o_10004ed0_0 *)(&l_1614), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
E_1026bf33:;
    l_3c = 0u;
    loc_3c = 0u;
    loc_40 = l_40;
L_1026bf48:;
E_1026bf48:;
    if (((int32_t)loc_3c) >= ((int32_t)((struct o_1026be74_v1218 *)l_1618)->f_4))
    {
        edx = loc_3c;
        goto L_1026bf91;
    }
E_1026bf56:;
    t10 = (struct o_1026be74_v1204 *)XI_NARROW((loc_3c * 0x10058u) + (uint32_t)((struct o_1026be74_v1218 *)l_1618)->f_0);
    l_40 = (uintptr_t)t10;
    t11 = t10->f_24;
    if (t11 < 2u)
    {
        loc_40 = (uintptr_t)t10;
    }
    else
    {
        loc_40 = (uintptr_t)t10;
    E_1026bf73:;
        t12 = ((struct o_1026a8cd_v2295 *)loc_40)->f_24;
        if (t12 < 6u)
        {
            eax = (uintptr_t)((struct o_1026a8cd_v2295 *)loc_40);
        E_1026bf7c:;
            l_1630.f_0 = (uintptr_t)(&l_1614);
            l_1634.f_0 = (uintptr_t)((struct o_1026a8cd_v2297 *)loc_40);
            ntTcpClient_shared_step_a((struct o_1026d27f_0 *)((struct o_1026a8cd_v2297 *)loc_40), (struct o_1026d27f_1 *)(&l_1614));
        E_1026bf8c:;
            loc_3c = l_3c;
            loc_40 = l_40;
        }
    }
E_1026bf8f:;
E_1026bf3f:;
    l_3c = (uint32_t)(loc_3c + 1u);
    loc_3c = loc_3c + 1u;
    goto L_1026bf48;
L_1026bf91:;
E_1026bf91:;
    l_1630.f_0 = (uintptr_t)(&l_1614);
    t13 = l_1618 + 0x20u;
    l_1634.f_0 = t13;
    ntTcpClient_shared_step_a((struct o_1026d27f_0 *)t13, (struct o_1026d27f_1 *)(&l_1614));
E_1026bfa7:;
    t14 = l_1618;
    l_1630.f_0 = t14;
    l_1634.f_0 = (uintptr_t)(&l_24);
    l_1638.f_0 = (uintptr_t)(&l_1614);
    *out_eax = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_1614);
    *out_edx = t14;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-5692) nt_tcp_wait_network_events(0u, (struct o_1026d32b_1 *)(&l_1614), (struct o_1000d400_0 *)(&l_24), (struct o_1026d32b_3 *)t14, in_cf, in_df, (uint32_t)(*out_ebp), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1026bfc1:;
    l_161c.f_0 = eax;
    if (eax != 0xffffffffu)
    {
        loc_161c = eax;
        goto L_1026c000;
    }
E_1026bfd3:;
    l_1630.f_0 = (uintptr_t)(&g_103b0d58);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0d58));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1026bfe0:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = (uint32_t)perror_fragment(in_zf);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_1026bfe7:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t24 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_1026bff4:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    t27 = (uint32_t)perror_fragment(in_zf);
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
E_1026bffb:;
    goto L_1026bf27;
L_1026c000:;
E_1026c000:;
    l_3c = 0u;
    loc_3c = 0u;
L_1026c012:;
E_1026c012:;
    if (((int32_t)loc_3c) >= ((int32_t)((struct o_1026be74_v1218 *)l_1618)->f_4))
    {
        eax = l_1618;
        ecx = loc_3c;
        goto L_1026cb91;
    }
E_1026c024:;
    if ((*((struct o_1026be74_v1218 *)l_1618)->f_c) == 2u)
    {
        eax = (uintptr_t)((struct o_1026be74_v1218 *)l_1618)->f_c;
        ecx = *((struct o_1026be74_v1218 *)l_1618)->f_c;
        edx = l_1618;
        goto L_1026c03b;
    }
E_1026c036:;
E_1026cc38:;
E_1026cb96:;
    l_1624 = 0u;
    l_3c = 0u;
    loc_3c = 0u;
L_1026cbb2:;
E_1026cbb2:;
    if (((int32_t)loc_3c) >= ((int32_t)((struct o_1026be74_v1218 *)l_1618)->f_4))
    {
        eax = l_1618;
        ecx = loc_3c;
        goto L_1026cc04;
    }
E_1026cbc0:;
    l_1630.f_0 = (uintptr_t)(&l_1624);
    l_1634.f_0 = 0x8004667eu;
    t29 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1638.f_0 = t29;
    *out_eax = l_40;
    *out_ecx = t29;
    *out_edx = (uintptr_t)(&l_1624);
    t30 = l_40;
    t31 = XI_CALL_AT(-5676, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)0x8004667eu, (uintptr_t)(&l_1624));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_1026cbdb:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026cbe2:;
    t34 = (struct o_1026a8cd_v3264 *)XI_NARROW((l_3c * 0x10058u) + (uint32_t)((struct o_1026be74_v1218 *)l_1618)->f_0);
    l_40 = (uintptr_t)t34;
    l_1630.f_0 = (uintptr_t)t34;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m((void *)t34, (struct o_1026d32b_v321 *)t34, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
E_1026cbff:;
E_1026cba9:;
    t35 = l_3c + 1u;
    l_3c = t35;
    loc_3c = t35;
    goto L_1026cbb2;
L_1026c009:;
E_1026c009:;
    t472 = l_3c + 1u;
    l_3c = t472;
    loc_161c = l_161c.f_0;
    loc_3c = t472;
    goto L_1026c012;
L_1026c03b:;
E_1026c03b:;
    *out_eax = eax;
    t49 = (XI_AT(-5680) perror_fragment_wrapper_h(((void *)ecx), (uint32_t)(*out_ebp), edx, (*out_esi), &pnx_callee_af, &pnx_callee_cf, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    eax = t49;
E_1026c040:;
    l_1620 = eax;
    t50 = (struct o_1026be74_v1333 *)XI_NARROW((l_3c * 0x10058u) + (uint32_t)((struct o_1026be74_v1218 *)l_1618)->f_0);
    l_40 = (uintptr_t)t50;
    l_1630.f_0 = (uintptr_t)(&t50->p_2c);
    *out_eax = l_1618;
    t51 = l_1618;
    t52 = ntTcpClient_shared_step_d((uintptr_t)(&t50->p_2c));
    t53 = ((void *)(*out_ecx));
    eax = t52;
    ecx = (uintptr_t)t53;
E_1026c066:;
    l_30.f_0 = eax;
    if (eax != 1u)
    {
        loc_30 = eax;
    }
    else
    {
        loc_30 = eax;
    E_1026c072:;
        ((struct o_1026be74_v1357 *)l_40)->f_24 = 1u;
        t54 = l_1620;
        ((struct o_1026be74_v1357 *)l_40)->f_1c = t54;
        l_1630.f_0 = (uintptr_t)(&l_1c);
        t55 = l_40 + 0x2cu;
        l_1634.f_0 = t55;
        *out_eax = t55;
        t56 = (uint32_t)(XI_AT(-5688) ntTcpClient_do_perror_fragment((void *)t54, t55, (uintptr_t)(&l_1c), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
        eax = t56;
    E_1026c098:;
        l_1630.f_0 = 0x10u;
        t57 = l_1c.f_0;
        l_1634.f_0 = t57;
        t58 = l_40;
        l_1638.f_0 = t58;
        *out_edx = t58;
        fn_103169e0(0u, t58, t57, 0x10u, in_df, (*out_eax), (uintptr_t)((void *)(*out_ecx)), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t59 = (*out_edx);
        edx = t59;
    E_1026c0aa:;
        ((struct o_100013c0_t3 *)&l_1c.p_8)->f_0 = 0u;
        l_1630.f_0 = (uintptr_t)(&l_1c);
        t60 = l_40 + 0x4034u;
        l_1634.f_0 = t60;
        *out_eax = (uintptr_t)(&l_1c);
        t61 = ((XI_AT(-5688) nt_queue_push((void *)t60, t60, (struct o_1026d1d4_2 *)(&l_1c), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        t62 = ((void *)(*out_ecx));
        eax = t61;
        ecx = (uintptr_t)t62;
    E_1026c0c7:;
        loc_30 = l_30.f_0;
    }
E_1026c0ca:;
    if (loc_30 != 5u)
    {
    E_1026c12f:;
        t74 = ((struct o_1026be74_v1357 *)l_40)->f_24;
        if (t74 != 1u)
        {
            edx = l_40;
            goto L_1026c457;
        }
        edx = l_40;
    E_1026c13c:;
        t75 = l_1620;
        t76 = l_40;
        ((struct o_1026be74_v1357 *)t76)->f_1c = t75;
        l_1630.f_0 = 6u;
        l_1634.f_0 = 1u;
        l_1638.f_0 = 2u;
        *out_eax = t76;
        *out_ecx = t75;
        *out_edx = edx;
        t77 = XI_CALL_AT(-5676, (uintptr_t)g_1032948c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)6u);
        t78 = (*out_ecx);
        t79 = (*out_edx);
        eax = t77;
        ecx = t78;
        edx = t79;
    E_1026c156:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        t80 = ((void *)perror_fragment(in_zf));
        t81 = (*out_ecx);
        eax = (uintptr_t)t80;
        ecx = t81;
    E_1026c15d:;
        t82 = l_40;
        ((struct o_1026be74_v1357 *)t82)->f_10 = (uintptr_t)((void *)eax);
        t83 = ((struct o_1026be74_v1357 *)l_40)->f_10;
        if (t83 != 0xffffffffu)
        {
            goto L_1026c199;
        }
        eax = l_40;
        edx = t82;
    E_1026c16c:;
        l_1630.f_0 = (uintptr_t)(&g_103b0d84);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t84 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0d84));
        t85 = (*out_ecx);
        t86 = (*out_edx);
        eax = t84;
        ecx = t85;
        edx = t86;
    E_1026c179:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t87 = (uint32_t)perror_fragment(in_zf);
        t88 = (*out_ecx);
        t89 = (*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
    E_1026c180:;
        l_1630.f_0 = 0x3e8u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t90 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
        t91 = (*out_ecx);
        t92 = (*out_edx);
        eax = t90;
        ecx = t91;
        edx = t92;
    E_1026c18d:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        perror_fragment(in_zf);
    E_1026c194:;
    }
    else
    {
    E_1026c0d0:;
        t63 = l_40;
        l_1630.f_0 = t63;
        *out_eax = eax;
        *out_edx = t63;
        t64 = ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t63, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        t65 = (*out_ecx);
        t66 = (*out_edx);
        eax = t64;
        ecx = t65;
        edx = t66;
    E_1026c0d9:;
        l_1630.f_0 = (uintptr_t)(&g_103b0d70);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t67 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0d70));
        t68 = (*out_ecx);
        t69 = (*out_edx);
        eax = t67;
        ecx = t68;
        edx = t69;
    E_1026c0e9:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_edx = edx;
        perror_fragment(in_zf);
        t70 = (*out_edx);
        edx = t70;
    E_1026c0f0:;
        l_1630.f_0 = (uintptr_t)(&l_1c);
        t71 = l_40 + 0x2cu;
        l_1634.f_0 = t71;
        (XI_AT(-5688) ntTcpClient_do_perror_fragment((void *)t71, t71, (uintptr_t)(&l_1c), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    E_1026c100:;
        t72 = l_40;
        ((struct o_1026be74_v1357 *)t72)->f_24 = 0u;
        ((struct o_100013c0_t3 *)&l_1c.p_8)->f_0 = 0u;
        l_1630.f_0 = (uintptr_t)(&l_1c);
        t73 = l_40 + 0x4034u;
        l_1634.f_0 = t73;
        ((XI_AT(-5688) nt_queue_push((void *)t73, t73, (struct o_1026d1d4_2 *)(&l_1c), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    E_1026c127:;
    }
    goto L_1026c009;
L_1026c199:;
E_1026c199:;
    l_1630.f_0 = (uintptr_t)(&l_1624);
    l_1634.f_0 = 0x8004667eu;
    t93 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1638.f_0 = t93;
    *out_eax = t93;
    *out_ecx = (uintptr_t)(&l_1624);
    *out_edx = l_40;
    t94 = l_40;
    t95 = XI_CALL_AT(-5676, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t93, (uintptr_t)0x8004667eu, (uintptr_t)(&l_1624));
    t96 = (*out_ecx);
    t97 = (*out_edx);
    eax = t95;
    ecx = t96;
    edx = t97;
E_1026c1b4:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    t98 = (uint32_t)perror_fragment(in_zf);
    eax = t98;
E_1026c1bb:;
    if (eax != 0xffffffffu)
    {
        goto L_1026c1fc;
    }
E_1026c1c0:;
    t99 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1630.f_0 = t99;
    *out_eax = eax;
    t100 = l_40;
    {
        pnx_callee_eax = (*out_eax);
        t101 = ((XI_AT(-5684) perror_fragment_wrapper_m(0u, (void *)t100, t99, (uint32_t)(*out_ebp), t99, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t102 = (*out_ecx);
    t103 = (*out_edx);
    eax = t101;
    ecx = t102;
    edx = t103;
E_1026c1cc:;
    l_1630.f_0 = (uintptr_t)(&g_103b0d94);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t104 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0d94));
    t105 = (*out_ecx);
    t106 = (*out_edx);
    eax = t104;
    ecx = t105;
    edx = t106;
E_1026c1dc:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t107 = (uint32_t)perror_fragment(in_zf);
    t108 = (*out_ecx);
    t109 = (*out_edx);
    eax = t107;
    ecx = t108;
    edx = t109;
E_1026c1e3:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t110 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t111 = (*out_ecx);
    t112 = (*out_edx);
    eax = t110;
    ecx = t111;
    edx = t112;
E_1026c1f0:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c1f7:;
    goto L_1026c009;
L_1026c1fc:;
E_1026c1fc:;
    l_1630.f_0 = 4u;
    l_1634.f_0 = (uintptr_t)(&l_1624);
    l_1638.f_0 = 1u;
    l_163c.f_0 = 0xffffu;
    t113 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1640.f_0 = t113;
    *out_eax = (uintptr_t)(&l_1624);
    *out_ecx = l_40;
    *out_edx = t113;
    t114 = l_40;
    t115 = XI_CALL_AT(-5676, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t113, (uintptr_t)0xffffu, (uintptr_t)1u, (uintptr_t)(&l_1624), (uintptr_t)4u);
    t116 = (*out_ecx);
    t117 = (*out_edx);
    eax = t115;
    ecx = t116;
    edx = t117;
E_1026c21b:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t118 = (uint32_t)perror_fragment(in_zf);
    t119 = (*out_edx);
    eax = t118;
    edx = t119;
E_1026c222:;
    if (eax != 0xffffffffu)
    {
        goto L_1026c263;
    }
E_1026c227:;
    t120 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1630.f_0 = t120;
    *out_eax = l_40;
    t121 = l_40;
    {
        pnx_callee_eax = (*out_eax);
        t122 = ((XI_AT(-5684) perror_fragment_wrapper_m(0u, (void *)t120, t120, (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t123 = (*out_ecx);
    t124 = (*out_edx);
    eax = t122;
    ecx = t123;
    edx = t124;
E_1026c233:;
    l_1630.f_0 = (uintptr_t)(&g_103b0d9c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t125 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0d9c));
    t126 = (*out_ecx);
    t127 = (*out_edx);
    eax = t125;
    ecx = t126;
    edx = t127;
E_1026c243:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t128 = (uint32_t)perror_fragment(in_zf);
    t129 = (*out_ecx);
    t130 = (*out_edx);
    eax = t128;
    ecx = t129;
    edx = t130;
E_1026c24a:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t131 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t132 = (*out_ecx);
    t133 = (*out_edx);
    eax = t131;
    ecx = t132;
    edx = t133;
E_1026c257:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c25e:;
    goto L_1026c009;
L_1026c263:;
E_1026c263:;
    l_1630.f_0 = 4u;
    l_1634.f_0 = (uintptr_t)(&l_1624);
    l_1638.f_0 = 4u;
    l_163c.f_0 = 0xffffu;
    t134 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1640.f_0 = t134;
    *out_eax = l_40;
    *out_ecx = t134;
    *out_edx = (uintptr_t)(&l_1624);
    t135 = l_40;
    t136 = XI_CALL_AT(-5676, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t134, (uintptr_t)0xffffu, (uintptr_t)4u, (uintptr_t)(&l_1624), (uintptr_t)4u);
    t137 = (*out_ecx);
    t138 = (*out_edx);
    eax = t136;
    ecx = t137;
    edx = t138;
E_1026c282:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t139 = (uint32_t)perror_fragment(in_zf);
    t140 = ((void *)(*out_ecx));
    eax = t139;
    ecx = (uintptr_t)t140;
E_1026c289:;
    if (eax != 0xffffffffu)
    {
        goto L_1026c2ca;
    }
E_1026c28e:;
    t141 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1630.f_0 = t141;
    *out_eax = t141;
    t142 = l_40;
    {
        pnx_callee_eax = (*out_eax);
        t143 = ((XI_AT(-5684) perror_fragment_wrapper_m(0u, ((void *)ecx), t141, (uint32_t)(*out_ebp), t142, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t144 = (*out_ecx);
    t145 = (*out_edx);
    eax = t143;
    ecx = t144;
    edx = t145;
E_1026c29a:;
    l_1630.f_0 = (uintptr_t)(&g_103b0db0);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t146 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0db0));
    t147 = (*out_ecx);
    t148 = (*out_edx);
    eax = t146;
    ecx = t147;
    edx = t148;
E_1026c2aa:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t149 = (uint32_t)perror_fragment(in_zf);
    t150 = (*out_ecx);
    t151 = (*out_edx);
    eax = t149;
    ecx = t150;
    edx = t151;
E_1026c2b1:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t152 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t153 = (*out_ecx);
    t154 = (*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
E_1026c2be:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c2c5:;
    goto L_1026c009;
L_1026c2ca:;
E_1026c2ca:;
    l_c = 0x10000u;
    l_44.f_0 = 4u;
    l_1630.f_0 = 4u;
    l_1634.f_0 = (uintptr_t)(&l_c);
    l_1638.f_0 = 0x1002u;
    l_163c.f_0 = 0xffffu;
    t155 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1640.f_0 = t155;
    *out_eax = l_40;
    *out_ecx = t155;
    *out_edx = (uintptr_t)(&l_c);
    t156 = l_40;
    t157 = XI_CALL_AT(-5676, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t155, (uintptr_t)0xffffu, (uintptr_t)0x1002u, (uintptr_t)(&l_c), (uintptr_t)4u);
    t158 = (*out_ecx);
    t159 = (*out_edx);
    eax = t157;
    ecx = t158;
    edx = t159;
E_1026c2f9:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t160 = (uint32_t)perror_fragment(in_zf);
    t161 = ((void *)(*out_ecx));
    eax = t160;
    ecx = (uintptr_t)t161;
E_1026c300:;
    if (eax != 0xffffffffu)
    {
        goto L_1026c341;
    }
E_1026c305:;
    t162 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1630.f_0 = t162;
    *out_eax = t162;
    t163 = l_40;
    {
        pnx_callee_eax = (*out_eax);
        t164 = ((XI_AT(-5684) perror_fragment_wrapper_m(0u, ((void *)ecx), t162, (uint32_t)(*out_ebp), t163, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t165 = (*out_ecx);
    t166 = (*out_edx);
    eax = t164;
    ecx = t165;
    edx = t166;
E_1026c311:;
    l_1630.f_0 = (uintptr_t)(&g_103b0dc4);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t167 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0dc4));
    t168 = (*out_ecx);
    t169 = (*out_edx);
    eax = t167;
    ecx = t168;
    edx = t169;
E_1026c321:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t170 = (uint32_t)perror_fragment(in_zf);
    t171 = (*out_ecx);
    t172 = (*out_edx);
    eax = t170;
    ecx = t171;
    edx = t172;
E_1026c328:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t173 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t174 = (*out_ecx);
    t175 = (*out_edx);
    eax = t173;
    ecx = t174;
    edx = t175;
E_1026c335:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c33c:;
    goto L_1026c009;
L_1026c341:;
E_1026c341:;
    l_c = 0x10000u;
    l_44.f_0 = 4u;
    l_1630.f_0 = 4u;
    l_1634.f_0 = (uintptr_t)(&l_c);
    l_1638.f_0 = 0x1001u;
    l_163c.f_0 = 0xffffu;
    t176 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1640.f_0 = t176;
    *out_eax = l_40;
    *out_ecx = t176;
    *out_edx = (uintptr_t)(&l_c);
    t177 = l_40;
    t178 = XI_CALL_AT(-5676, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t176, (uintptr_t)0xffffu, (uintptr_t)0x1001u, (uintptr_t)(&l_c), (uintptr_t)4u);
    t179 = (*out_ecx);
    t180 = (*out_edx);
    eax = t178;
    ecx = t179;
    edx = t180;
E_1026c370:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t181 = ((struct o_101152f0_v235 *)perror_fragment(in_zf));
    t182 = ((void *)(*out_ecx));
    t183 = (*out_edx);
    eax = (uintptr_t)t181;
    ecx = (uintptr_t)t182;
    edx = t183;
E_1026c377:;
    if (eax != 0xffffffffu)
    {
        goto L_1026c3b8;
    }
E_1026c37c:;
    t184 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1630.f_0 = t184;
    *out_eax = t184;
    t185 = l_40;
    {
        pnx_callee_eax = (*out_eax);
        t186 = ((XI_AT(-5684) perror_fragment_wrapper_m(0u, ((void *)ecx), t184, (uint32_t)(*out_ebp), t185, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t187 = (*out_ecx);
    t188 = (*out_edx);
    eax = t186;
    ecx = t187;
    edx = t188;
E_1026c388:;
    l_1630.f_0 = (uintptr_t)(&g_103b0dd8);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t189 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0dd8));
    t190 = (*out_ecx);
    t191 = (*out_edx);
    eax = t189;
    ecx = t190;
    edx = t191;
E_1026c398:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t192 = (uint32_t)perror_fragment(in_zf);
    t193 = (*out_ecx);
    t194 = (*out_edx);
    eax = t192;
    ecx = t193;
    edx = t194;
E_1026c39f:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t195 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t196 = (*out_ecx);
    t197 = (*out_edx);
    eax = t195;
    ecx = t196;
    edx = t197;
E_1026c3ac:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c3b3:;
    goto L_1026c009;
L_1026c3b8:;
E_1026c3b8:;
    t198 = l_40;
    l_1630.f_0 = t198;
    *out_eax = (uintptr_t)((struct o_101152f0_v235 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
        t199 = ((XI_AT(-5684) perror_fragment_wrapper_k(0u, (void *)t198, (struct o_1026d32b_v300 *)t198, (*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t200 = ((void *)(*out_ecx));
    t201 = (*out_edx);
    eax = t199;
    ecx = (uintptr_t)t200;
    edx = t201;
E_1026c3c1:;
    if (eax != 0)
    {
        goto L_1026c401;
    }
E_1026c3c8:;
    l_1630.f_0 = (uintptr_t)(&g_103b0dec);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t202 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0dec));
    t203 = ((void *)(*out_ecx));
    t204 = (*out_edx);
    eax = t202;
    ecx = (uintptr_t)t203;
    edx = t204;
E_1026c3d5:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t205 = (uint32_t)perror_fragment(in_zf);
    t206 = ((void *)(*out_ecx));
    eax = t205;
    ecx = (uintptr_t)t206;
E_1026c3dc:;
    t207 = l_40;
    l_1630.f_0 = t207;
    *out_eax = eax;
    *out_edx = t207;
    t208 = ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t207, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t209 = (*out_ecx);
    t210 = (*out_edx);
    eax = t208;
    ecx = t209;
    edx = t210;
E_1026c3e5:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t211 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t212 = (*out_ecx);
    t213 = (*out_edx);
    eax = t211;
    ecx = t212;
    edx = t213;
E_1026c3f5:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c3fc:;
    goto L_1026c009;
L_1026c401:;
E_1026c401:;
    l_1630.f_0 = 0x10u;
    t214 = l_40;
    l_1634.f_0 = t214;
    *out_eax = t214;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t215 = ((XI_AT(-5688) perror_fragment_wrapper_j(0u, (struct o_1026d2f9_1 *)t214, 0x10u, (uint32_t)(*out_ebp), (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t216 = (*out_ecx);
    t217 = (*out_edx);
    eax = t215;
    ecx = t216;
    edx = t217;
E_1026c40c:;
    if (eax != 0xffffffffu)
    {
        goto L_1026c44d;
    }
E_1026c414:;
    l_1630.f_0 = (uintptr_t)(&g_103b0dfc);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t218 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0dfc));
    t219 = (*out_ecx);
    t220 = (*out_edx);
    eax = t218;
    ecx = t219;
    edx = t220;
E_1026c421:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t221 = (uint32_t)perror_fragment(in_zf);
    t222 = (*out_edx);
    eax = t221;
    edx = t222;
E_1026c428:;
    t223 = l_40;
    l_1630.f_0 = t223;
    *out_eax = eax;
    *out_edx = edx;
    t224 = ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m((void *)t223, (struct o_1026d32b_v321 *)t223, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t225 = (*out_ecx);
    t226 = (*out_edx);
    eax = t224;
    ecx = t225;
    edx = t226;
E_1026c431:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t227 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t228 = (*out_ecx);
    t229 = (*out_edx);
    eax = t227;
    ecx = t228;
    edx = t229;
E_1026c441:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c448:;
    goto L_1026c009;
L_1026c44d:;
E_1026c44d:;
    t230 = l_40;
    ((struct o_1026be74_v1357 *)t230)->f_24 = 2u;
    edx = t230;
L_1026c457:;
E_1026c457:;
    t231 = ((struct o_1026be74_v1357 *)l_40)->f_24;
    if (t231 != 2u)
    {
    E_1026c49f:;
        t241 = ((struct o_1026be74_v1357 *)l_40)->f_24;
        if (t241 != 3u)
        {
            goto L_1026c624;
        }
        edx = l_40;
    E_1026c4ac:;
        t242 = l_161c.f_0;
        if (((int32_t)t242) <= 0)
        {
            goto L_1026c5db;
        }
    E_1026c4b9:;
        l_1630.f_0 = (uintptr_t)(&l_1614);
        t243 = l_40;
        l_1634.f_0 = t243;
        *out_eax = (uintptr_t)(&l_1614);
        *out_edx = edx;
        t244 = ntTcpClient_shared_step((struct o_1026d2bd_0 *)t243);
        t245 = (*out_ecx);
        t246 = (*out_edx);
        eax = t244;
        ecx = t245;
        edx = t246;
    E_1026c4c9:;
        if (((uint32_t)eax & 0x10u) == 0u)
        {
            goto L_1026c5db;
        }
    E_1026c4d7:;
        l_1630.f_0 = (uintptr_t)(&l_1614);
        t247 = l_40;
        l_1634.f_0 = t247;
        *out_eax = t247;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_1614);
        {
            pnx_callee_eax = (*out_eax);
            t248 = (ntTcpClient_compute_helper((struct o_1026d2eb_0 *)t247, &pnx_callee_eax), pnx_callee_eax);
        }
        t249 = (*out_ecx);
        t250 = (*out_edx);
        eax = t248;
        ecx = t249;
        edx = t250;
    E_1026c4e7:;
        if (eax != 0)
        {
            goto L_1026c5ac;
        }
    E_1026c4f2:;
        l_1630.f_0 = 0u;
        t251 = l_40;
        l_1634.f_0 = t251;
        *out_eax = eax;
        *out_ecx = t251;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t252 = ((XI_AT(-5688) perror_fragment_wrapper_j(0u, (struct o_1026d2f9_1 *)t251, 0u, (uint32_t)(*out_ebp), (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t253 = ((void *)(*out_ecx));
        t254 = (*out_edx);
        eax = t252;
        ecx = (uintptr_t)t253;
        edx = t254;
    E_1026c4fd:;
        if (eax != 0xffffffffu)
        {
            goto L_1026c53e;
        }
    E_1026c505:;
        l_1630.f_0 = (uintptr_t)(&g_103b0e20);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t255 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0e20));
        t256 = ((void *)(*out_ecx));
        t257 = (*out_edx);
        eax = t255;
        ecx = (uintptr_t)t256;
        edx = t257;
    E_1026c512:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t258 = (uint32_t)perror_fragment(in_zf);
        t259 = ((void *)(*out_ecx));
        eax = t258;
        ecx = (uintptr_t)t259;
    E_1026c519:;
        t260 = l_40;
        l_1630.f_0 = t260;
        *out_eax = eax;
        *out_edx = t260;
        t261 = ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t260, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        t262 = (*out_ecx);
        t263 = (*out_edx);
        eax = t261;
        ecx = t262;
        edx = t263;
    E_1026c522:;
        l_1630.f_0 = 0x3e8u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t264 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
        t265 = (*out_ecx);
        t266 = (*out_edx);
        eax = t264;
        ecx = t265;
        edx = t266;
    E_1026c532:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        perror_fragment(in_zf);
    E_1026c539:;
    }
    else
    {
        eax = l_40;
    E_1026c460:;
        l_1630.f_0 = (uintptr_t)(&g_103b0e0c);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t232 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0e0c));
        t233 = (*out_ecx);
        t234 = (*out_edx);
        eax = t232;
        ecx = t233;
        edx = t234;
    E_1026c46d:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        perror_fragment(in_zf);
    E_1026c474:;
        l_1630.f_0 = 0x10u;
        t235 = l_40;
        l_1634.f_0 = t235;
        t236 = ((struct o_1026be74_v1357 *)l_40)->f_10;
        l_1638.f_0 = t236;
        *out_eax = t236;
        *out_ecx = t235;
        *out_edx = l_40;
        t237 = l_40;
        t238 = XI_CALL_AT(-5676, (uintptr_t)g_10329490, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t236, (uintptr_t)t235, (uintptr_t)0x10u);
        t239 = (*out_ecx);
        t240 = (*out_edx);
        eax = t238;
        ecx = t239;
        edx = t240;
    E_1026c489:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        perror_fragment(in_zf);
    E_1026c490:;
        ((struct o_1026be74_v1357 *)l_40)->f_24 = 3u;
    }
    goto L_1026c009;
L_1026c53e:;
E_1026c53e:;
    t267 = l_2c.f_0;
    l_1630.f_0 = t267;
    t268 = l_40;
    l_1634.f_0 = t268;
    *out_eax = t267;
    *out_ecx = t268;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t269 = ((XI_AT(-5688) perror_fragment_wrapper_j(0u, (struct o_1026d2f9_1 *)t268, t267, (uint32_t)(*out_ebp), (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t270 = ((void *)(*out_ecx));
    t271 = (*out_edx);
    eax = t269;
    ecx = (uintptr_t)t270;
    edx = t271;
E_1026c54b:;
    if (eax != 0xffffffffu)
    {
        goto L_1026c58c;
    }
E_1026c553:;
    l_1630.f_0 = (uintptr_t)(&g_103b0e30);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t272 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0e30));
    t273 = ((void *)(*out_ecx));
    t274 = (*out_edx);
    eax = t272;
    ecx = (uintptr_t)t273;
    edx = t274;
E_1026c560:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t275 = (uint32_t)perror_fragment(in_zf);
    t276 = ((void *)(*out_ecx));
    eax = t275;
    ecx = (uintptr_t)t276;
E_1026c567:;
    t277 = l_40;
    l_1630.f_0 = t277;
    *out_eax = eax;
    *out_edx = t277;
    t278 = ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t277, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t279 = (*out_ecx);
    t280 = (*out_edx);
    eax = t278;
    ecx = t279;
    edx = t280;
E_1026c570:;
    l_1630.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t281 = XI_CALL_AT(-5676, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t282 = (*out_ecx);
    t283 = (*out_edx);
    eax = t281;
    ecx = t282;
    edx = t283;
E_1026c580:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c587:;
    goto L_1026c009;
L_1026c58c:;
E_1026c58c:;
    l_1630.f_0 = (uintptr_t)(&g_103b0e40);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t284 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0e40));
    t285 = (*out_ecx);
    t286 = (*out_edx);
    eax = t284;
    ecx = t285;
    edx = t286;
E_1026c599:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t287 = (*out_edx);
    edx = t287;
E_1026c5a0:;
    ((struct o_1026be74_v1357 *)l_40)->f_24 = 4u;
L_1026c5db:;
E_1026c5db:;
    t294 = (uint32_t)((struct o_1026be74_v1357 *)l_40)->f_1c - (uint32_t)l_1620;
    l_1630.f_0 = t294;
    *out_eax = l_40;
    *out_ecx = t294;
    *out_edx = edx;
    t295 = l_40;
    {
        pnx_callee_eax = (*out_eax);
        t296 = (fn_10316d15(t294, &pnx_callee_eax), pnx_callee_eax);
    }
    t297 = (*out_ecx);
    t298 = (*out_edx);
    eax = t296;
    ecx = t297;
    edx = t298;
E_1026c5ed:;
    if (((int32_t)eax) <= 10)
    {
        goto L_1026c624;
    }
E_1026c5f5:;
    l_1630.f_0 = (uintptr_t)(&g_103b0e68);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t299 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0e68));
    t300 = ((void *)(*out_ecx));
    t301 = (*out_edx);
    eax = t299;
    ecx = (uintptr_t)t300;
    edx = t301;
E_1026c602:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t302 = (uint32_t)perror_fragment(in_zf);
    t303 = ((void *)(*out_ecx));
    eax = t302;
    ecx = (uintptr_t)t303;
E_1026c609:;
    t304 = l_40;
    l_1630.f_0 = t304;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t304, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
E_1026c612:;
    ((struct o_1026be74_v1357 *)l_40)->f_24 = 6u;
    goto L_1026c009;
L_1026c5ac:;
E_1026c5ac:;
    l_1630.f_0 = (uintptr_t)(&g_103b0e54);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t288 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0e54));
    t289 = (*out_ecx);
    t290 = (*out_edx);
    eax = t288;
    ecx = t289;
    edx = t290;
E_1026c5b9:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t291 = (uint32_t)perror_fragment(in_zf);
    t292 = (*out_edx);
    eax = t291;
    edx = t292;
E_1026c5c0:;
    t293 = l_40;
    l_1630.f_0 = t293;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m((void *)t293, (struct o_1026d32b_v321 *)t293, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
E_1026c5c9:;
    ((struct o_1026be74_v1357 *)l_40)->f_24 = 7u;
    goto L_1026c009;
L_1026c624:;
E_1026c624:;
    t305 = ((struct o_1026be74_v1357 *)l_40)->f_24;
    if (t305 != 7u)
    {
        goto L_1026c66a;
    }
    ecx = l_40;
E_1026c62d:;
    t306 = (uint32_t)((struct o_1026be74_v1357 *)l_40)->f_1c - (uint32_t)l_1620;
    l_1630.f_0 = t306;
    *out_eax = t306;
    *out_ecx = ecx;
    *out_edx = l_40;
    t307 = l_40;
    {
        pnx_callee_eax = (*out_eax);
        t308 = (fn_10316d15(t306, &pnx_callee_eax), pnx_callee_eax);
    }
    t309 = (*out_ecx);
    t310 = (*out_edx);
    eax = t308;
    ecx = t309;
    edx = t310;
E_1026c63f:;
    if (((int32_t)eax) <= 1)
    {
        goto L_1026c66a;
    }
E_1026c647:;
    l_1630.f_0 = (uintptr_t)(&g_103b0e84);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t311 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0e84));
    t312 = (*out_ecx);
    t313 = (*out_edx);
    eax = t311;
    ecx = t312;
    edx = t313;
E_1026c654:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c65b:;
    ((struct o_1026be74_v1357 *)l_40)->f_24 = 6u;
    goto L_1026c009;
L_1026c66a:;
E_1026c66a:;
    t314 = ((struct o_1026be74_v1357 *)l_40)->f_24;
    if (t314 != 4u)
    {
        goto L_1026cb8c;
    }
    edx = l_40;
E_1026c677:;
    l_1630.f_0 = (uintptr_t)(&l_1614);
    t315 = l_40;
    l_1634.f_0 = t315;
    *out_eax = (uintptr_t)(&l_1614);
    *out_ecx = t315;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t316 = (ntTcpClient_compute_helper((struct o_1026d2eb_0 *)t315, &pnx_callee_eax), pnx_callee_eax);
    }
    t317 = (*out_ecx);
    t318 = (*out_edx);
    eax = t316;
    ecx = t317;
    edx = t318;
E_1026c687:;
    if (eax == 0)
    {
        goto L_1026c6bd;
    }
E_1026c68e:;
    l_1630.f_0 = (uintptr_t)(&g_103b0e98);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t319 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0e98));
    t320 = ((void *)(*out_ecx));
    t321 = (*out_edx);
    eax = t319;
    ecx = (uintptr_t)t320;
    edx = t321;
E_1026c69b:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t322 = (uint32_t)perror_fragment(in_zf);
    t323 = ((void *)(*out_ecx));
    eax = t322;
    ecx = (uintptr_t)t323;
E_1026c6a2:;
    t324 = l_40;
    l_1630.f_0 = t324;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t324, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
E_1026c6ab:;
    ((struct o_1026be74_v1357 *)l_40)->f_24 = 7u;
    goto L_1026c009;
L_1026c6bd:;
E_1026c6bd:;
    t325 = ((struct o_1026be74_v1357 *)l_40)->f_20;
    if (t325 == 0u)
    {
        goto L_1026c6fe;
    }
    ecx = l_40;
E_1026c6c6:;
    t326 = (uint32_t)l_1620 - (uint32_t)((struct o_1026be74_v1357 *)l_40)->f_1c;
    l_1630.f_0 = t326;
    *out_eax = t326;
    {
        pnx_callee_eax = (*out_eax);
        t327 = (fn_10316d15(t326, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t327;
E_1026c6d8:;
    if (((int32_t)eax) >= ((int32_t)((struct o_1026be74_v1357 *)l_40)->f_20))
    {
        goto L_1026c6fe;
    }
    ecx = l_40;
E_1026c6e3:;
    t328 = l_40;
    l_1630.f_0 = t328;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t328, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
E_1026c6ec:;
    ((struct o_1026be74_v1357 *)l_40)->f_24 = 6u;
    goto L_1026c009;
L_1026c6fe:;
E_1026c6fe:;
    t329 = l_161c.f_0;
    if (((int32_t)t329) > 0)
    {
    E_1026c70b:;
        l_1630.f_0 = (uintptr_t)(&l_1614);
        t330 = l_40;
        l_1634.f_0 = t330;
        *out_eax = eax;
        *out_edx = t330;
        t331 = ntTcpClient_shared_step((struct o_1026d2bd_0 *)t330);
        t332 = (*out_ecx);
        t333 = (*out_edx);
        eax = t331;
        ecx = t332;
        edx = t333;
    E_1026c71b:;
        if (!((uint32_t)eax & 1u))
        {
            goto L_1026c9f6;
        }
    L_1026c729:;
    E_1026c729:;
        l_1630.f_0 = (uintptr_t)(&l_38);
        t334 = l_40 + 0x803cu;
        l_1634.f_0 = t334;
        *out_eax = (uintptr_t)(&l_38);
        *out_edx = edx;
        t335 = ntTcpClient_shared_step_c((struct o_1026d159_0 *)t334, (struct o_10004ed0_0 *)(&l_38));
        t336 = (*out_ecx);
        t337 = (*out_edx);
        eax = t335;
        ecx = t336;
        edx = t337;
    E_1026c73c:;
        if (((int32_t)eax) < 0)
        {
            goto L_1026c9ef;
        }
    E_1026c747:;
        t338 = l_38->f_c;
        if (t338 != 0u)
        {
            goto L_1026c806;
        }
    E_1026c754:;
        l_1630.f_0 = 2u;
        l_1634.f_0 = 4u;
        l_1638.f_0 = (uintptr_t)(&l_8);
        t339 = ((struct o_1026be74_v1357 *)l_40)->f_10;
        l_163c.f_0 = t339;
        *out_eax = (uintptr_t)(&l_8);
        *out_ecx = l_40;
        *out_edx = t339;
        t340 = l_40;
        t341 = XI_CALL_AT(-5676, (uintptr_t)g_10329414, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t339, (uintptr_t)(&l_8), (uintptr_t)4u, (uintptr_t)2u);
        t342 = (*out_ecx);
        t343 = (*out_edx);
        eax = t341;
        ecx = t342;
        edx = t343;
    E_1026c76b:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t344 = perror_fragment(in_zf);
        t345 = ((void *)(*out_ecx));
        t346 = (*out_edx);
        eax = t344;
        ecx = (uintptr_t)t345;
        edx = t346;
    E_1026c772:;
        l_34.f_0 = eax;
        if (eax != 0)
        {
            loc_34 = eax;
            goto L_1026c7aa;
        }
    E_1026c77b:;
        l_1630.f_0 = (uintptr_t)(&g_103b0eac);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t347 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0eac));
        t348 = ((void *)(*out_ecx));
        t349 = (*out_edx);
        eax = t347;
        ecx = (uintptr_t)t348;
        edx = t349;
    E_1026c788:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        perror_fragment(in_zf);
        t350 = ((void *)(*out_ecx));
        t351 = (*out_edx);
        ecx = (uintptr_t)t350;
        edx = t351;
    E_1026c78f:;
        t352 = l_40;
        l_1630.f_0 = t352;
        *out_edx = edx;
        ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t352, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        t353 = (*out_edx);
        edx = t353;
    E_1026c798:;
        t354 = l_40;
        ((struct o_1026be74_v1357 *)t354)->f_24 = 6u;
        ecx = t354;
    L_1026c9f6:;
    E_1026c9f6:;
        t429 = l_40 + 0x2cu;
        l_1630.f_0 = t429;
        *out_eax = t429;
        t430 = ntTcpClient_shared_step_d(t429);
        eax = t430;
    E_1026ca02:;
        l_30.f_0 = eax;
        if (((int32_t)eax) >= 0)
        {
            loc_30 = eax;
            goto L_1026ca13;
        }
    E_1026ca0e:;
    }
L_1026cb8c:;
E_1026cb8c:;
    goto L_1026c009;
L_1026c7aa:;
E_1026c7aa:;
    if (((int32_t)loc_34) >= 4)
    {
        goto L_1026c7b5;
    }
E_1026c7b0:;
    goto L_1026c9f6;
L_1026c7b5:;
E_1026c7b5:;
    t355 = l_8;
    if (((int32_t)t355) < 8)
    {
        goto L_1026c7c4;
    }
E_1026c7bb:;
    t356 = l_8;
    if (((int32_t)t356) <= 2920)
    {
        goto L_1026c7f3;
    }
L_1026c7c4:;
E_1026c7c4:;
    l_1630.f_0 = (uintptr_t)(&g_103b0ec0);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t358 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0ec0));
    t359 = ((void *)(*out_ecx));
    t360 = (*out_edx);
    eax = t358;
    ecx = (uintptr_t)t359;
    edx = t360;
E_1026c7d1:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t361 = (uint32_t)perror_fragment(in_zf);
    t362 = ((void *)(*out_ecx));
    eax = t361;
    ecx = (uintptr_t)t362;
E_1026c7d8:;
    t363 = l_40;
    l_1630.f_0 = t363;
    *out_edx = t363;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t363, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t364 = (*out_ecx);
    t365 = (*out_edx);
    ecx = t364;
    edx = t365;
E_1026c7e1:;
    ((struct o_1026be74_v1357 *)l_40)->f_24 = 6u;
    goto L_1026c9f6;
L_1026c7f3:;
E_1026c7f3:;
    t357 = l_8;
    l_38->f_0->f_0 = t357;
    l_28 = 0u;
    loc_28 = 0u;
    loc_8 = l_8;
L_1026c81f:;
E_1026c81f:;
    l_1630.f_0 = (uintptr_t)(&l_c);
    l_1634.f_0 = 0x4004667fu;
    t368 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_1638.f_0 = t368;
    *out_eax = t368;
    *out_ecx = (uintptr_t)(&l_c);
    *out_edx = l_40;
    t369 = l_40;
    t370 = XI_CALL_AT(-5676, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t368, (uintptr_t)0x4004667fu, (uintptr_t)(&l_c));
    t371 = (*out_ecx);
    t372 = (*out_edx);
    eax = t370;
    ecx = t371;
    edx = t372;
E_1026c837:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t373 = (uint32_t)perror_fragment(in_zf);
    t374 = (*out_ecx);
    t375 = (*out_edx);
    eax = t373;
    ecx = t374;
    edx = t375;
E_1026c83e:;
    if (eax != 0xffffffffu)
    {
        loc_28 = l_28;
        loc_8 = l_8;
        loc_c = l_c;
        goto L_1026c872;
    }
E_1026c843:;
    l_1630.f_0 = (uintptr_t)(&g_103b0ee0);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t376 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0ee0));
    t377 = (*out_ecx);
    t378 = (*out_edx);
    eax = t376;
    ecx = t377;
    edx = t378;
E_1026c850:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t379 = (uint32_t)perror_fragment(in_zf);
    t380 = (*out_edx);
    eax = t379;
    edx = t380;
E_1026c857:;
    t381 = l_40;
    l_1630.f_0 = t381;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m((void *)t381, (struct o_1026d32b_v321 *)t381, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t382 = (*out_ecx);
    ecx = t382;
E_1026c860:;
    t383 = l_40;
    ((struct o_1026be74_v1357 *)t383)->f_24 = 6u;
    edx = t383;
    goto L_1026c9f6;
L_1026c806:;
E_1026c806:;
    t366 = (uint32_t)l_38->f_0->f_0 - l_38->f_c;
    l_8 = t366;
    t367 = l_38->f_c;
    l_28 = t367;
    loc_28 = t367;
    loc_8 = t366;
    goto L_1026c81f;
L_1026c872:;
E_1026c872:;
    l_1630.f_0 = 0u;
    l_1634.f_0 = loc_8;
    t384 = (uintptr_t)(((unsigned char *)(l_38->f_0) + ((int32_t)loc_28) * XI_BY(1, 5)));
    l_1638.f_0 = t384;
    t385 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_163c.f_0 = t385;
    *out_eax = l_40;
    *out_ecx = t385;
    *out_edx = t384;
    t386 = l_40;
    t387 = XI_CALL_AT(-5676, (uintptr_t)g_10329414, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t385, (uintptr_t)t384, (uintptr_t)loc_8, (uintptr_t)0u);
    t388 = (*out_ecx);
    t389 = (*out_edx);
    eax = t387;
    ecx = t388;
    edx = t389;
E_1026c890:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t390 = perror_fragment(in_zf);
    t391 = ((void *)(*out_ecx));
    t392 = (*out_edx);
    eax = t390;
    ecx = (uintptr_t)t391;
    edx = t392;
E_1026c897:;
    l_34.f_0 = eax;
    if (((int32_t)eax) > 0)
    {
        loc_34 = eax;
        goto L_1026c8a2;
    }
    loc_34 = eax;
E_1026c8a0:;
    loc_28 = l_28;
    loc_8 = l_8;
    loc_c = l_c;
L_1026c8cf:;
E_1026c8cf:;
    if (((int32_t)loc_34) <= 0)
    {
        goto L_1026c996;
    }
E_1026c8d9:;
    if (loc_28 != l_38->f_0->f_0)
    {
        eax = (uintptr_t)l_38->f_0;
        ecx = loc_28;
        edx = (uintptr_t)l_38;
        goto L_1026c975;
    }
E_1026c8e9:;
    if ((uintptr_t)l_38->f_0->f_4 == g_103907e0)
    {
        eax = (uintptr_t)l_38->f_0;
        ecx = (uintptr_t)l_38->f_0->f_4;
        edx = (uintptr_t)l_38;
        goto L_1026c928;
    }
    eax = (uintptr_t)l_38->f_0;
    ecx = (uintptr_t)l_38->f_0->f_4;
    edx = (uintptr_t)l_38;
E_1026c8f9:;
    l_1630.f_0 = (uintptr_t)(&g_103b0ef8);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t396 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0ef8));
    t397 = ((void *)(*out_ecx));
    t398 = (*out_edx);
    eax = t396;
    ecx = (uintptr_t)t397;
    edx = t398;
E_1026c906:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t399 = (uint32_t)perror_fragment(in_zf);
    t400 = ((void *)(*out_ecx));
    eax = t399;
    ecx = (uintptr_t)t400;
E_1026c90d:;
    t401 = l_40;
    l_1630.f_0 = t401;
    *out_edx = t401;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t401, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t402 = (*out_ecx);
    t403 = (*out_edx);
    ecx = t402;
    edx = t403;
E_1026c916:;
    ((struct o_1026be74_v1357 *)l_40)->f_24 = 6u;
    goto L_1026c9f6;
L_1026c8a2:;
E_1026c8a2:;
    t393 = (uint32_t)loc_34 + l_28;
    l_28 = t393;
    t394 = (uint32_t)l_8 - (uint32_t)loc_34;
    l_8 = t394;
    t395 = (uint32_t)l_c - (uint32_t)loc_34;
    l_c = t395;
    if (t394 != 0)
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
E_1026c8c3:;
    goto L_1026c8cf;
L_1026c8c5:;
E_1026c8c5:;
    if (((int32_t)loc_c) > 0)
    {
        goto L_1026c8cd;
    }
E_1026c8cb:;
    goto L_1026c8cf;
L_1026c8cd:;
E_1026c8cd:;
    goto L_1026c872;
L_1026c928:;
E_1026c928:;
    l_1630.f_0 = (uintptr_t)(&g_103b0f14);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t404 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0f14));
    t405 = (*out_ecx);
    t406 = (*out_edx);
    eax = t404;
    ecx = t405;
    edx = t406;
E_1026c935:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c93c:;
    t407 = l_1620;
    ((struct o_1026be74_v1357 *)l_40)->f_1c = t407;
    l_1630.f_0 = (uintptr_t)(&l_1c);
    t408 = l_40 + 0x803cu;
    l_1634.f_0 = t408;
    (XI_AT(-5688) ntTcpClient_do_perror_fragment((void *)t408, t408, (uintptr_t)(&l_1c), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t409 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t409;
E_1026c95b:;
    l_1630.f_0 = (uintptr_t)(&l_1c);
    t410 = l_40 + 0xc044u;
    l_1634.f_0 = t410;
    *out_edx = (uintptr_t)(&l_1c);
    ((XI_AT(-5688) nt_queue_push(((void *)ecx), t410, (struct o_1026d1d4_2 *)(&l_1c), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t411 = (*out_edx);
    edx = t411;
E_1026c970:;
E_1026c994:;
E_1026c9ed:;
E_1026c9f1:;
    goto L_1026c729;
L_1026c975:;
E_1026c975:;
    l_1630.f_0 = (uintptr_t)(&g_103b0f24);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t412 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0f24));
    t413 = (*out_ecx);
    t414 = (*out_edx);
    eax = t412;
    ecx = t413;
    edx = t414;
E_1026c982:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026c989:;
    t415 = l_28;
    t416 = l_38;
    t416->f_c = t415;
    ecx = (uintptr_t)t416;
    edx = t415;
    goto L_1026c9f6;
L_1026c996:;
E_1026c996:;
    l_1630.f_0 = (uintptr_t)(&g_103b0f40);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t417 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0f40));
    t418 = (*out_ecx);
    t419 = (*out_edx);
    eax = t417;
    ecx = t418;
    edx = t419;
E_1026c9a3:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t420 = (*out_edx);
    edx = t420;
E_1026c9aa:;
    l_1630.f_0 = (uintptr_t)(&l_1c);
    t421 = l_40 + 0x803cu;
    l_1634.f_0 = t421;
    (XI_AT(-5688) ntTcpClient_do_perror_fragment((void *)t421, t421, (uintptr_t)(&l_1c), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t422 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t422;
E_1026c9bd:;
    l_1630.f_0 = (uintptr_t)(&l_1c);
    t423 = l_40 + 0xc044u;
    l_1634.f_0 = t423;
    *out_eax = t423;
    *out_edx = (uintptr_t)(&l_1c);
    t424 = ((XI_AT(-5688) nt_queue_push(((void *)ecx), t423, (struct o_1026d1d4_2 *)(&l_1c), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t425 = (*out_edx);
    eax = t424;
    edx = t425;
E_1026c9d2:;
    t426 = l_40;
    l_1630.f_0 = t426;
    ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m((void *)t426, (struct o_1026d32b_v321 *)t426, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t427 = (*out_ecx);
    ecx = t427;
E_1026c9de:;
    t428 = l_40;
    ((struct o_1026be74_v1357 *)t428)->f_24 = 6u;
    edx = t428;
    goto L_1026c9f6;
L_1026c9ef:;
E_1026c9ef:;
    goto L_1026c9f6;
L_1026ca13:;
E_1026ca13:;
    if (loc_30 == 0)
    {
        goto L_1026ca1e;
    }
E_1026ca19:;
    goto L_1026cb8c;
L_1026ca1e:;
E_1026ca1e:;
    t431 = ((struct o_1026be74_v1357 *)l_40)->f_24;
    if (t431 != 6u)
    {
        ecx = l_40;
        goto L_1026ca2c;
    }
E_1026ca27:;
    goto L_1026cb8c;
L_1026ca2c:;
E_1026ca2c:;
    l_1630.f_0 = (uintptr_t)(&l_38);
    t432 = l_40 + 0x2cu;
    l_1634.f_0 = t432;
    *out_eax = t432;
    t433 = ntTcpClient_shared_step_c((struct o_1026d159_0 *)t432, (struct o_10004ed0_0 *)(&l_38));
    eax = t433;
E_1026ca3c:;
    if (((int32_t)eax) < 0)
    {
        goto L_1026cb85;
    }
E_1026ca47:;
    t434 = l_38->f_c;
    if (t434 == 0u)
    {
    E_1026ca6b:;
        t437 = l_38->f_0->f_0;
        l_8 = t437;
        l_28 = 0u;
        loc_8 = t437;
        loc_28 = 0u;
    }
    else
    {
    E_1026ca50:;
        t435 = (uint32_t)l_38->f_0->f_0 - l_38->f_c;
        l_8 = t435;
        t436 = l_38->f_c;
        l_28 = t436;
        loc_8 = t435;
        loc_28 = t436;
    }
L_1026ca7c:;
E_1026ca7c:;
    l_1630.f_0 = 0u;
    l_1634.f_0 = loc_8;
    t438 = (struct x_menu_conf1 *)(((unsigned char *)(l_38->f_0) + ((int32_t)loc_28) * XI_BY(1, 5)));
    l_1638.f_0 = (uintptr_t)t438;
    t439 = ((struct o_1026be74_v1357 *)l_40)->f_10;
    l_163c.f_0 = t439;
    *out_eax = t439;
    *out_ecx = (uintptr_t)t438;
    *out_edx = l_40;
    t440 = l_40;
    t441 = XI_CALL_AT(-5676, (uintptr_t)g_10329418, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t439, (uintptr_t)t438, (uintptr_t)loc_8, (uintptr_t)0u);
    t442 = ((struct x_menu_conf1 *)(*out_ecx));
    t443 = (*out_edx);
    eax = t441;
    ecx = (uintptr_t)t442;
    edx = t443;
E_1026ca9a:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t444 = perror_fragment(in_zf);
    t445 = ((void *)(*out_ecx));
    t446 = (*out_edx);
    eax = t444;
    ecx = (uintptr_t)t445;
    edx = t446;
E_1026caa1:;
    l_34.f_0 = eax;
    if (((int32_t)eax) > 0)
    {
        loc_34 = eax;
        goto L_1026caac;
    }
    loc_34 = eax;
E_1026caaa:;
    loc_8 = l_8;
    loc_28 = l_28;
L_1026cac8:;
E_1026cac8:;
    if (((int32_t)loc_34) <= 0)
    {
        goto L_1026cb05;
    }
E_1026cace:;
    t449 = l_1620;
    ((struct o_1026be74_v1357 *)l_40)->f_1c = t449;
    l_1630.f_0 = (uintptr_t)(&l_1c);
    t450 = l_40 + 0x2cu;
    l_1634.f_0 = t450;
    *out_eax = t450;
    t451 = (uint32_t)(XI_AT(-5688) ntTcpClient_do_perror_fragment((void *)t449, t450, (uintptr_t)(&l_1c), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    eax = t451;
E_1026caea:;
    l_1630.f_0 = (uintptr_t)(&l_1c);
    t452 = l_40 + 0x4034u;
    l_1634.f_0 = t452;
    *out_edx = t452;
    ((XI_AT(-5688) nt_queue_push((void *)(&l_1c), t452, (struct o_1026d1d4_2 *)(&l_1c), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t453 = (*out_ecx);
    t454 = (*out_edx);
    ecx = t453;
    edx = t454;
E_1026cb00:;
E_1026cb83:;
E_1026cb87:;
    goto L_1026c9f6;
L_1026caac:;
E_1026caac:;
    t447 = (uint32_t)l_8 - (uint32_t)loc_34;
    l_8 = t447;
    t448 = (uint32_t)loc_34 + l_28;
    l_28 = t448;
    if (t447 != 0)
    {
        loc_8 = t447;
        loc_28 = t448;
        goto L_1026cac6;
    }
    ecx = t447;
    edx = t448;
    loc_8 = t447;
    loc_28 = t448;
E_1026cac4:;
    goto L_1026cac8;
L_1026cac6:;
E_1026cac6:;
    goto L_1026ca7c;
L_1026cb05:;
E_1026cb05:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t455 = ((XI_AT(-5680) perror_fragment_wrapper_i(0u, ((void *)ecx), (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t456 = ((void *)(*out_ecx));
    t457 = (*out_edx);
    eax = t455;
    ecx = (uintptr_t)t456;
    edx = t457;
E_1026cb0a:;
    if (eax != 1u)
    {
    E_1026cb2e:;
        l_1630.f_0 = (uintptr_t)(&g_103b0f78);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t462 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0f78));
        t463 = ((void *)(*out_ecx));
        t464 = (*out_edx);
        eax = t462;
        ecx = (uintptr_t)t463;
        edx = t464;
    E_1026cb3b:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = (uintptr_t)((void *)ecx);
        perror_fragment(in_zf);
        t465 = ((void *)(*out_ecx));
        ecx = (uintptr_t)t465;
    E_1026cb42:;
        l_1630.f_0 = (uintptr_t)(&l_1c);
        t466 = l_40 + 0x2cu;
        l_1634.f_0 = t466;
        *out_eax = t466;
        t467 = (uint32_t)(XI_AT(-5688) ntTcpClient_do_perror_fragment(((void *)ecx), t466, (uintptr_t)(&l_1c), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
        eax = t467;
    E_1026cb52:;
        l_1630.f_0 = (uintptr_t)(&l_1c);
        t468 = l_40 + 0x4034u;
        l_1634.f_0 = t468;
        *out_edx = t468;
        ((XI_AT(-5688) nt_queue_push((void *)(&l_1c), t468, (struct o_1026d1d4_2 *)(&l_1c), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        t469 = ((void *)(*out_ecx));
        t470 = (*out_edx);
        ecx = (uintptr_t)t469;
        edx = t470;
    E_1026cb68:;
        t471 = l_40;
        l_1630.f_0 = t471;
        ((XI_AT(-5684) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t471, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    E_1026cb74:;
        ((struct o_1026be74_v1357 *)l_40)->f_24 = 6u;
    }
    else
    {
    E_1026cb0f:;
        l_1630.f_0 = (uintptr_t)(&g_103b0f54);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t458 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0f54));
        t459 = (*out_ecx);
        t460 = (*out_edx);
        eax = t458;
        ecx = t459;
        edx = t460;
    E_1026cb1c:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        perror_fragment(in_zf);
    E_1026cb23:;
        t461 = l_28;
        l_38->f_c = t461;
    }
    goto L_1026cb8c;
L_1026cb85:;
E_1026cb85:;
    goto L_1026cb8c;
L_1026cb91:;
E_1026cb91:;
    goto L_1026bf27;
L_1026cc04:;
E_1026cc04:;
    t36 = l_1618;
    l_1630.f_0 = t36;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t36;
        t37 = ((XI_AT(-5684) perror_fragment_wrapper_g(t36, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_1026cc10:;
    l_1630.f_0 = (uintptr_t)(&g_103b0f8c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t40 = XI_CALL_AT(-5676, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0f8c));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
E_1026cc20:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    perror_fragment(in_zf);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    ecx = t43;
    edx = t44;
E_1026cc27:;
    ((struct o_1026be74_v1218 *)l_1618)->f_10 = 1u;
E_1026cc3d:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = 0u;
    *out_edx = edx;
    t45 = l_1628.f_0;
    t46 = l_162c.f_0;
    t47 = (uint32_t)perror_fragment(in_zf);
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    esi = t45;
    edi = t46;
E_1026cc4c:;
    *out_esi = esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_1614
#undef l_1618
#undef l_161c
#undef l_1620
#undef l_1624
#undef l_1628
#undef l_162c
#undef l_1630
#undef l_1634
#undef l_1638
#undef l_163c
#undef l_1640
#undef l_1c
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a13) ntTcpClient(((a0) == 0x1026be81u ? 1u : (a0) == 0x1026bed0u ? 2u : (a0) == 0x1026bee0u ? 3u : (a0) == 0x1026bee7u ? 4u : (a0) == 0x1026bef0u ? 5u : (a0) == 0x1026bef9u ? 6u : (a0) == 0x1026bf07u ? 7u : (a0) == 0x1026bf27u ? 8u : (a0) == 0x1026bf33u ? 9u : (a0) == 0x1026bf3fu ? 10u : (a0) == 0x1026bf48u ? 11u : (a0) == 0x1026bf56u ? 12u : (a0) == 0x1026bf73u ? 13u : (a0) == 0x1026bf7cu ? 14u : (a0) == 0x1026bf8cu ? 15u : (a0) == 0x1026bf8fu ? 16u : (a0) == 0x1026bf91u ? 17u : (a0) == 0x1026bfa7u ? 18u : (a0) == 0x1026bfc1u ? 19u : (a0) == 0x1026bfd3u ? 20u : (a0) == 0x1026bfe0u ? 21u : (a0) == 0x1026bfe7u ? 22u : (a0) == 0x1026bff4u ? 23u : (a0) == 0x1026bffbu ? 24u : (a0) == 0x1026c000u ? 25u : (a0) == 0x1026c009u ? 26u : (a0) == 0x1026c012u ? 27u : (a0) == 0x1026c024u ? 28u : (a0) == 0x1026c036u ? 29u : (a0) == 0x1026c03bu ? 30u : (a0) == 0x1026c040u ? 31u : (a0) == 0x1026c066u ? 32u : (a0) == 0x1026c072u ? 33u : (a0) == 0x1026c098u ? 34u : (a0) == 0x1026c0aau ? 35u : (a0) == 0x1026c0c7u ? 36u : (a0) == 0x1026c0cau ? 37u : (a0) == 0x1026c0d0u ? 38u : (a0) == 0x1026c0d9u ? 39u : (a0) == 0x1026c0e9u ? 40u : (a0) == 0x1026c0f0u ? 41u : (a0) == 0x1026c100u ? 42u : (a0) == 0x1026c127u ? 43u : (a0) == 0x1026c12fu ? 44u : (a0) == 0x1026c13cu ? 45u : (a0) == 0x1026c156u ? 46u : (a0) == 0x1026c15du ? 47u : (a0) == 0x1026c16cu ? 48u : (a0) == 0x1026c179u ? 49u : (a0) == 0x1026c180u ? 50u : (a0) == 0x1026c18du ? 51u : (a0) == 0x1026c194u ? 52u : (a0) == 0x1026c199u ? 53u : (a0) == 0x1026c1b4u ? 54u : (a0) == 0x1026c1bbu ? 55u : (a0) == 0x1026c1c0u ? 56u : (a0) == 0x1026c1ccu ? 57u : (a0) == 0x1026c1dcu ? 58u : (a0) == 0x1026c1e3u ? 59u : (a0) == 0x1026c1f0u ? 60u : (a0) == 0x1026c1f7u ? 61u : (a0) == 0x1026c1fcu ? 62u : (a0) == 0x1026c21bu ? 63u : (a0) == 0x1026c222u ? 64u : (a0) == 0x1026c227u ? 65u : (a0) == 0x1026c233u ? 66u : (a0) == 0x1026c243u ? 67u : (a0) == 0x1026c24au ? 68u : (a0) == 0x1026c257u ? 69u : (a0) == 0x1026c25eu ? 70u : (a0) == 0x1026c263u ? 71u : (a0) == 0x1026c282u ? 72u : (a0) == 0x1026c289u ? 73u : (a0) == 0x1026c28eu ? 74u : (a0) == 0x1026c29au ? 75u : (a0) == 0x1026c2aau ? 76u : (a0) == 0x1026c2b1u ? 77u : (a0) == 0x1026c2beu ? 78u : (a0) == 0x1026c2c5u ? 79u : (a0) == 0x1026c2cau ? 80u : (a0) == 0x1026c2f9u ? 81u : (a0) == 0x1026c300u ? 82u : (a0) == 0x1026c305u ? 83u : (a0) == 0x1026c311u ? 84u : (a0) == 0x1026c321u ? 85u : (a0) == 0x1026c328u ? 86u : (a0) == 0x1026c335u ? 87u : (a0) == 0x1026c33cu ? 88u : (a0) == 0x1026c341u ? 89u : (a0) == 0x1026c370u ? 90u : (a0) == 0x1026c377u ? 91u : (a0) == 0x1026c37cu ? 92u : (a0) == 0x1026c388u ? 93u : (a0) == 0x1026c398u ? 94u : (a0) == 0x1026c39fu ? 95u : (a0) == 0x1026c3acu ? 96u : (a0) == 0x1026c3b3u ? 97u : (a0) == 0x1026c3b8u ? 98u : (a0) == 0x1026c3c1u ? 99u : (a0) == 0x1026c3c8u ? 100u : (a0) == 0x1026c3d5u ? 101u : (a0) == 0x1026c3dcu ? 102u : (a0) == 0x1026c3e5u ? 103u : (a0) == 0x1026c3f5u ? 104u : (a0) == 0x1026c3fcu ? 105u : (a0) == 0x1026c401u ? 106u : (a0) == 0x1026c40cu ? 107u : (a0) == 0x1026c414u ? 108u : (a0) == 0x1026c421u ? 109u : (a0) == 0x1026c428u ? 110u : (a0) == 0x1026c431u ? 111u : (a0) == 0x1026c441u ? 112u : (a0) == 0x1026c448u ? 113u : (a0) == 0x1026c44du ? 114u : (a0) == 0x1026c457u ? 115u : (a0) == 0x1026c460u ? 116u : (a0) == 0x1026c46du ? 117u : (a0) == 0x1026c474u ? 118u : (a0) == 0x1026c489u ? 119u : (a0) == 0x1026c490u ? 120u : (a0) == 0x1026c49fu ? 121u : (a0) == 0x1026c4acu ? 122u : (a0) == 0x1026c4b9u ? 123u : (a0) == 0x1026c4c9u ? 124u : (a0) == 0x1026c4d7u ? 125u : (a0) == 0x1026c4e7u ? 126u : (a0) == 0x1026c4f2u ? 127u : (a0) == 0x1026c4fdu ? 128u : (a0) == 0x1026c505u ? 129u : (a0) == 0x1026c512u ? 130u : (a0) == 0x1026c519u ? 131u : (a0) == 0x1026c522u ? 132u : (a0) == 0x1026c532u ? 133u : (a0) == 0x1026c539u ? 134u : (a0) == 0x1026c53eu ? 135u : (a0) == 0x1026c54bu ? 136u : (a0) == 0x1026c553u ? 137u : (a0) == 0x1026c560u ? 138u : (a0) == 0x1026c567u ? 139u : (a0) == 0x1026c570u ? 140u : (a0) == 0x1026c580u ? 141u : (a0) == 0x1026c587u ? 142u : (a0) == 0x1026c58cu ? 143u : (a0) == 0x1026c599u ? 144u : (a0) == 0x1026c5a0u ? 145u : (a0) == 0x1026c5acu ? 146u : (a0) == 0x1026c5b9u ? 147u : (a0) == 0x1026c5c0u ? 148u : (a0) == 0x1026c5c9u ? 149u : (a0) == 0x1026c5dbu ? 150u : (a0) == 0x1026c5edu ? 151u : (a0) == 0x1026c5f5u ? 152u : (a0) == 0x1026c602u ? 153u : (a0) == 0x1026c609u ? 154u : (a0) == 0x1026c612u ? 155u : (a0) == 0x1026c624u ? 156u : (a0) == 0x1026c62du ? 157u : (a0) == 0x1026c63fu ? 158u : (a0) == 0x1026c647u ? 159u : (a0) == 0x1026c654u ? 160u : (a0) == 0x1026c65bu ? 161u : (a0) == 0x1026c66au ? 162u : (a0) == 0x1026c677u ? 163u : (a0) == 0x1026c687u ? 164u : (a0) == 0x1026c68eu ? 165u : (a0) == 0x1026c69bu ? 166u : (a0) == 0x1026c6a2u ? 167u : (a0) == 0x1026c6abu ? 168u : (a0) == 0x1026c6bdu ? 169u : (a0) == 0x1026c6c6u ? 170u : (a0) == 0x1026c6d8u ? 171u : (a0) == 0x1026c6e3u ? 172u : (a0) == 0x1026c6ecu ? 173u : (a0) == 0x1026c6feu ? 174u : (a0) == 0x1026c70bu ? 175u : (a0) == 0x1026c71bu ? 176u : (a0) == 0x1026c729u ? 177u : (a0) == 0x1026c73cu ? 178u : (a0) == 0x1026c747u ? 179u : (a0) == 0x1026c754u ? 180u : (a0) == 0x1026c76bu ? 181u : (a0) == 0x1026c772u ? 182u : (a0) == 0x1026c77bu ? 183u : (a0) == 0x1026c788u ? 184u : (a0) == 0x1026c78fu ? 185u : (a0) == 0x1026c798u ? 186u : (a0) == 0x1026c7aau ? 187u : (a0) == 0x1026c7b0u ? 188u : (a0) == 0x1026c7b5u ? 189u : (a0) == 0x1026c7bbu ? 190u : (a0) == 0x1026c7c4u ? 191u : (a0) == 0x1026c7d1u ? 192u : (a0) == 0x1026c7d8u ? 193u : (a0) == 0x1026c7e1u ? 194u : (a0) == 0x1026c7f3u ? 195u : (a0) == 0x1026c806u ? 196u : (a0) == 0x1026c81fu ? 197u : (a0) == 0x1026c837u ? 198u : (a0) == 0x1026c83eu ? 199u : (a0) == 0x1026c843u ? 200u : (a0) == 0x1026c850u ? 201u : (a0) == 0x1026c857u ? 202u : (a0) == 0x1026c860u ? 203u : (a0) == 0x1026c872u ? 204u : (a0) == 0x1026c890u ? 205u : (a0) == 0x1026c897u ? 206u : (a0) == 0x1026c8a0u ? 207u : (a0) == 0x1026c8a2u ? 208u : (a0) == 0x1026c8c3u ? 209u : (a0) == 0x1026c8c5u ? 210u : (a0) == 0x1026c8cbu ? 211u : (a0) == 0x1026c8cdu ? 212u : (a0) == 0x1026c8cfu ? 213u : (a0) == 0x1026c8d9u ? 214u : (a0) == 0x1026c8e9u ? 215u : (a0) == 0x1026c8f9u ? 216u : (a0) == 0x1026c906u ? 217u : (a0) == 0x1026c90du ? 218u : (a0) == 0x1026c916u ? 219u : (a0) == 0x1026c928u ? 220u : (a0) == 0x1026c935u ? 221u : (a0) == 0x1026c93cu ? 222u : (a0) == 0x1026c95bu ? 223u : (a0) == 0x1026c970u ? 224u : (a0) == 0x1026c975u ? 225u : (a0) == 0x1026c982u ? 226u : (a0) == 0x1026c989u ? 227u : (a0) == 0x1026c994u ? 228u : (a0) == 0x1026c996u ? 229u : (a0) == 0x1026c9a3u ? 230u : (a0) == 0x1026c9aau ? 231u : (a0) == 0x1026c9bdu ? 232u : (a0) == 0x1026c9d2u ? 233u : (a0) == 0x1026c9deu ? 234u : (a0) == 0x1026c9edu ? 235u : (a0) == 0x1026c9efu ? 236u : (a0) == 0x1026c9f1u ? 237u : (a0) == 0x1026c9f6u ? 238u : (a0) == 0x1026ca02u ? 239u : (a0) == 0x1026ca0eu ? 240u : (a0) == 0x1026ca13u ? 241u : (a0) == 0x1026ca19u ? 242u : (a0) == 0x1026ca1eu ? 243u : (a0) == 0x1026ca27u ? 244u : (a0) == 0x1026ca2cu ? 245u : (a0) == 0x1026ca3cu ? 246u : (a0) == 0x1026ca47u ? 247u : (a0) == 0x1026ca50u ? 248u : (a0) == 0x1026ca6bu ? 249u : (a0) == 0x1026ca7cu ? 250u : (a0) == 0x1026ca9au ? 251u : (a0) == 0x1026caa1u ? 252u : (a0) == 0x1026caaau ? 253u : (a0) == 0x1026caacu ? 254u : (a0) == 0x1026cac4u ? 255u : (a0) == 0x1026cac6u ? 256u : (a0) == 0x1026cac8u ? 257u : (a0) == 0x1026caceu ? 258u : (a0) == 0x1026caeau ? 259u : (a0) == 0x1026cb00u ? 260u : (a0) == 0x1026cb05u ? 261u : (a0) == 0x1026cb0au ? 262u : (a0) == 0x1026cb0fu ? 263u : (a0) == 0x1026cb1cu ? 264u : (a0) == 0x1026cb23u ? 265u : (a0) == 0x1026cb2eu ? 266u : (a0) == 0x1026cb3bu ? 267u : (a0) == 0x1026cb42u ? 268u : (a0) == 0x1026cb52u ? 269u : (a0) == 0x1026cb68u ? 270u : (a0) == 0x1026cb74u ? 271u : (a0) == 0x1026cb83u ? 272u : (a0) == 0x1026cb85u ? 273u : (a0) == 0x1026cb87u ? 274u : (a0) == 0x1026cb8cu ? 275u : (a0) == 0x1026cb91u ? 276u : (a0) == 0x1026cb96u ? 277u : (a0) == 0x1026cba9u ? 278u : (a0) == 0x1026cbb2u ? 279u : (a0) == 0x1026cbc0u ? 280u : (a0) == 0x1026cbdbu ? 281u : (a0) == 0x1026cbe2u ? 282u : (a0) == 0x1026cbffu ? 283u : (a0) == 0x1026cc04u ? 284u : (a0) == 0x1026cc10u ? 285u : (a0) == 0x1026cc20u ? 286u : (a0) == 0x1026cc27u ? 287u : (a0) == 0x1026cc38u ? 288u : (a0) == 0x1026cc3du ? 289u : (a0) == 0x1026cc4cu ? 290u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (struct o_1026be74_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
