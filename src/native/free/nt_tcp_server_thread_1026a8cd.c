/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a8cd */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "nt_tcp_server_thread_1026a8cd.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10316d15_10316d15.h"
#include "fn_10316d20_10316d20.h"
#include "ntTcpClient_compute_helper_1026d2eb.h"
#include "ntTcpClient_compute_helper_a_1026d76c.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "ntTcpClient_do_perror_fragment_wrapper_m_1026d5ac.h"
#include "ntTcpClient_shared_step_1026d2bd.h"
#include "ntTcpClient_shared_step_a_1026d27f.h"
#include "ntTcpClient_shared_step_b_1026d26c.h"
#include "ntTcpClient_shared_step_c_1026d159.h"
#include "ntTcpClient_shared_step_d_1026d199.h"
#include "ntTcpServerInit_do_perror_fragment_1026ccc5.h"
#include "nt_queue_advance_head_1026be32.h"
#include "nt_queue_is_empty_1026bdb3.h"
#include "nt_queue_peek_head_1026bdf0.h"
#include "nt_queue_push_1026d1d4.h"
#include "nt_tcp_wait_network_events_1026d32b.h"
#include "perror_fragment_10316dab.h"
#include "perror_fragment_wrapper_g_1026d751.h"
#include "perror_fragment_wrapper_h_1026d6bc.h"
#include "perror_fragment_wrapper_i_1026d68f.h"
#include "perror_fragment_wrapper_j_1026d2f9.h"
#include "perror_fragment_wrapper_k_1026d654.h"
#include "perror_fragment_wrapper_l_1026d62d.h"
#include "perror_fragment_wrapper_m_1026d568.h"

uintptr_t nt_tcp_server_thread(uint32_t pnx_entry, struct o_1026a8cd_1 *arg1, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_417c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268224)))
#define l_417bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268220)))
#define l_417b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268216)))
#define l_417b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268212)))
#define l_417b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-268208)))
#define l_417ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268204)))
#define l_417a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268200)))
#define l_417a4 (*(uint32_t *)(uintptr_t)(xi_my + (-268196)))
#define l_417a0 (*(struct o_1026a8cd_v1514 **)(uintptr_t)(xi_my + (-268192)))
#define l_4179c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-268188)))
#define l_41798 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-268184)))
#define l_41794 (*(uintptr_t *)(uintptr_t)(xi_my + (-268180)))
#define l_41790 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268176)))
#define l_4178c (*(uint32_t *)(uintptr_t)(xi_my + (-268172)))
#define l_41788 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268168)))
#define l_41784 (*(struct o_1026a8cd_v2475 *)(uintptr_t)(xi_my + (-268164)))
#define l_401b4 (*(struct o_1026a8cd_t3 *)(uintptr_t)(xi_my + (-262580)))
#define l_30158 (*(uint32_t *)(uintptr_t)(xi_my + (-196952)))
#define l_30154 (*(uintptr_t *)(uintptr_t)(xi_my + (-196948)))
#define l_30150 (*(uint32_t *)(uintptr_t)(xi_my + (-196944)))
#define l_3014c (*(uint32_t *)(uintptr_t)(xi_my + (-196940)))
#define l_30148 (*(struct o_1026a8cd_v3717 **)(uintptr_t)(xi_my + (-196936)))
#define l_30144 (*(struct o_1026a8cd_v3264 *)(uintptr_t)(xi_my + (-196932)))
#define l_200f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-131320)))
#define l_200ec (*(struct o_1026a8cd_v1682 *)(uintptr_t)(xi_my + (-131308)))
#define l_10094 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-65684)))
#define l_10090 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-65680)))
#define l_1008c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-65676)))
#define l_10088 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-65672)))
#define l_10084 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-65668)))
#define l_10080 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-65664)))
#define l_10078 (*(struct o_100af7e0_2 *)(uintptr_t)(xi_my + (-65656)))
#define l_10068 (*(struct o_1026a8cd_v1844 *)(uintptr_t)(xi_my + (-65640)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    _Alignas(16) unsigned char xi_block[536512];
#define l_417c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_417bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_417b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_417b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_417b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_417ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_417a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_417a4 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_417a0 (*(struct o_1026a8cd_v1514 **)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_4179c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_41798 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_41794 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_41790 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_4178c (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_41788 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_41784 (*(struct o_1026a8cd_v2475 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_401b4 (*(struct o_1026a8cd_t3 *)(uintptr_t)(xi_block + XI_BY(5644, 11288)))
#define l_30158 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(71272, 142544)))
#define l_30154 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(71276, 142552)))
#define l_30150 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(71280, 142560)))
#define l_3014c (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(71284, 142568)))
#define l_30148 (*(struct o_1026a8cd_v3717 **)(uintptr_t)(xi_block + XI_BY(71288, 142576)))
#define l_30144 (*(struct o_1026a8cd_v3264 *)(uintptr_t)(xi_block + XI_BY(71292, 142584)))
#define l_200f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(136904, 273808)))
#define l_200ec (*(struct o_1026a8cd_v1682 *)(uintptr_t)(xi_block + XI_BY(136916, 273832)))
#define l_10094 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(202540, 405080)))
#define l_10090 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(202544, 405088)))
#define l_1008c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(202548, 405096)))
#define l_10088 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(202552, 405104)))
#define l_10084 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(202556, 405112)))
#define l_10080 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_block + XI_BY(202560, 405120)))
#define l_10078 (*(struct o_100af7e0_2 *)(uintptr_t)(xi_block + XI_BY(202568, 405136)))
#define l_10068 (*(struct o_1026a8cd_v1844 *)(uintptr_t)(xi_block + XI_BY(202584, 405168)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(268216, 536432)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(268220, 536440)))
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
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_10068;
    uintptr_t loc_10084;
    uintptr_t loc_1008c;
    uintptr_t loc_10090;
    uintptr_t loc_200dc;
    uintptr_t loc_30134;
    uint32_t loc_3014c;
    uint32_t loc_30150;
    uintptr_t loc_30154;
    uint32_t loc_4178c;
    uintptr_t loc_41798;
    uintptr_t loc_4179c;
    uintptr_t loc_417a0;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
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
    uint32_t t115;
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
    struct o_1026a8cd_v1682 *t133;
    uintptr_t t134;
    struct o_101152f0_v235 *t135;
    void *t136;
    uintptr_t t137;
    uintptr_t t138;
    void *t139;
    uintptr_t t14;
    uintptr_t t140;
    void *t141;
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
    void *t151;
    uintptr_t t152;
    uintptr_t t153;
    void *t154;
    uintptr_t t155;
    uint32_t t156;
    void *t157;
    uintptr_t t158;
    uintptr_t t159;
    void *t16;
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
    uint32_t t171;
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
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    struct o_10002760_0 *t186;
    void *t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    void *t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uint32_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t200;
    struct o_1026a8cd_v1514 *t201;
    struct o_1026a8cd_v1514 *t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    void *t206;
    uintptr_t t207;
    uintptr_t t208;
    void *t209;
    uintptr_t t21;
    uintptr_t t210;
    uint32_t t211;
    void *t212;
    uintptr_t t213;
    uintptr_t t214;
    void *t215;
    uintptr_t t216;
    uint32_t t217;
    void *t218;
    uintptr_t t219;
    uint32_t t22;
    struct o_1026a8cd_v1514 *t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    void *t227;
    void *t228;
    uintptr_t t229;
    uintptr_t t23;
    uintptr_t t230;
    void *t231;
    uintptr_t t232;
    uint32_t t233;
    void *t234;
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
    uint32_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uintptr_t t25;
    uint32_t t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    void *t254;
    uintptr_t t255;
    uintptr_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uint32_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uint32_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uintptr_t t27;
    void *t270;
    uintptr_t t271;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t274;
    uintptr_t t275;
    uint32_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t281;
    uint32_t t282;
    uintptr_t t283;
    uintptr_t t284;
    uintptr_t t285;
    void *t286;
    uintptr_t t287;
    uintptr_t t288;
    uintptr_t t289;
    uintptr_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uint32_t t292;
    void *t293;
    uintptr_t t294;
    uintptr_t t295;
    void *t296;
    uintptr_t t297;
    uint32_t t298;
    void *t299;
    uintptr_t t3;
    void *t30;
    uintptr_t t300;
    uintptr_t t301;
    void *t302;
    uintptr_t t303;
    uintptr_t t304;
    uintptr_t t305;
    struct o_1026a8cd_v1844 *t306;
    uintptr_t t307;
    struct o_101152f0_v235 *t308;
    void *t309;
    uintptr_t t31;
    uintptr_t t310;
    uintptr_t t311;
    void *t312;
    uintptr_t t313;
    void *t314;
    uintptr_t t315;
    uintptr_t t316;
    uintptr_t t317;
    void *t318;
    uintptr_t t319;
    uint32_t t32;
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
    void *t33;
    uintptr_t t330;
    void *t331;
    uintptr_t t332;
    uintptr_t t333;
    void *t334;
    uintptr_t t335;
    uint32_t t336;
    uintptr_t t337;
    struct o_1026a8cd_v1514 *t338;
    void *t339;
    uintptr_t t34;
    uintptr_t t340;
    uintptr_t t341;
    void *t342;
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
    uint32_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uintptr_t t359;
    void *t36;
    uintptr_t t360;
    uintptr_t t361;
    struct o_1026a8cd_v1514 *t362;
    struct o_1026a8cd_v1514 *t363;
    uintptr_t t364;
    void *t365;
    uintptr_t t366;
    uintptr_t t367;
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
    void *t378;
    uintptr_t t379;
    uint32_t t38;
    uintptr_t t380;
    void *t381;
    uintptr_t t382;
    uintptr_t t383;
    uintptr_t t384;
    uintptr_t t385;
    void *t386;
    uintptr_t t387;
    uintptr_t t388;
    void *t389;
    void *t39;
    uintptr_t t390;
    uintptr_t t391;
    void *t392;
    uintptr_t t393;
    uintptr_t t394;
    uintptr_t t395;
    uintptr_t t396;
    uintptr_t t397;
    void *t398;
    uintptr_t t399;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t400;
    uintptr_t t401;
    uintptr_t t402;
    void *t403;
    uintptr_t t404;
    uintptr_t t405;
    uintptr_t t406;
    uintptr_t t407;
    uint32_t t408;
    uintptr_t t409;
    uintptr_t t41;
    struct o_1026a8cd_v3717 *t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uintptr_t t414;
    uintptr_t t415;
    void *t416;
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
    void *t427;
    struct o_1026a8cd_v1514 *t428;
    struct o_1026a8cd_v1514 *t429;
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
    struct o_1026a8cd_v2475 *t439;
    uintptr_t t44;
    uintptr_t t440;
    uintptr_t t441;
    void *t442;
    uintptr_t t443;
    void *t444;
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
    uintptr_t *t459;
    uintptr_t t46;
    uintptr_t t460;
    uintptr_t t461;
    void *t462;
    uintptr_t t463;
    uintptr_t t464;
    uintptr_t t465;
    uintptr_t t466;
    uint32_t t467;
    uintptr_t t468;
    uintptr_t t469;
    uintptr_t t47;
    uintptr_t t470;
    uintptr_t t471;
    uintptr_t t472;
    uintptr_t t473;
    uintptr_t t474;
    uintptr_t t475;
    uintptr_t t476;
    void *t477;
    uintptr_t t478;
    void *t479;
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
    void *t489;
    uintptr_t t49;
    uintptr_t t490;
    uintptr_t t491;
    void *t492;
    uintptr_t t493;
    uint32_t t494;
    void *t495;
    uintptr_t t496;
    uintptr_t t497;
    void *t498;
    uintptr_t t499;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t500;
    void *t501;
    uintptr_t t502;
    uintptr_t t503;
    uintptr_t t504;
    uintptr_t t505;
    uintptr_t t506;
    uintptr_t t507;
    uintptr_t t508;
    uintptr_t t509;
    uint32_t t51;
    uintptr_t t510;
    uintptr_t t511;
    uintptr_t t512;
    uintptr_t t513;
    uintptr_t t514;
    void *t515;
    uintptr_t t516;
    uintptr_t t517;
    uintptr_t t518;
    uint32_t t519;
    void *t52;
    uintptr_t t520;
    void *t521;
    uintptr_t t522;
    void *t523;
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
    void *t541;
    uintptr_t t542;
    uint32_t t543;
    void *t544;
    uintptr_t t545;
    uintptr_t t546;
    uintptr_t t547;
    uintptr_t t548;
    struct o_1026a8cd_v2864 *t549;
    void *t55;
    uintptr_t t550;
    void *t551;
    uintptr_t t552;
    uintptr_t t553;
    uintptr_t t554;
    uintptr_t t555;
    uintptr_t t556;
    uintptr_t t557;
    uintptr_t t558;
    uintptr_t t559;
    uintptr_t t56;
    uintptr_t t560;
    struct o_1026a8cd_v1514 *t561;
    uintptr_t t562;
    void *t563;
    uintptr_t t564;
    uint32_t t565;
    void *t566;
    uintptr_t t567;
    uintptr_t t568;
    uintptr_t t569;
    uint32_t t57;
    uintptr_t t570;
    uint32_t t571;
    uintptr_t t572;
    uintptr_t t573;
    uintptr_t t574;
    uintptr_t t575;
    uintptr_t t576;
    uintptr_t t577;
    uintptr_t t578;
    uint32_t t579;
    void *t58;
    uint32_t t580;
    uint32_t t581;
    uintptr_t t582;
    uintptr_t t583;
    uintptr_t t584;
    uintptr_t t585;
    uintptr_t t586;
    uint32_t t587;
    uintptr_t t588;
    uintptr_t t589;
    uintptr_t t59;
    struct o_1026a8cd_v1514 *t590;
    uintptr_t t591;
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
    uint32_t t70;
    void *t71;
    uintptr_t t72;
    uintptr_t t73;
    void *t74;
    uintptr_t t75;
    uint32_t t76;
    void *t77;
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
    struct o_1026a8cd_v1844 *t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    void *t90;
    uintptr_t t91;
    uintptr_t t92;
    void *t93;
    uintptr_t t94;
    void *t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1026a8da;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_41798 = l_41798.f_0;
            goto E_1026a957;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026a967;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026a96e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026a984;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026a993;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026a9a0;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026a9ac;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026a9bb;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026a9d0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026a9d9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026aa0a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026aa39;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026aa4d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026aa6b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026aa9a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30150 = l_30150;
            loc_3014c = l_3014c;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026aa9f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aad4;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aae5;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aafa;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aaff;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab0d;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab14;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026ab23;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab30;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab37;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab44;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab4b;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026ab50;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab6b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab72;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab77;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab84;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab8b;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ab97;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aba7;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026abae;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026abb3;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026abd2;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026abd9;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026abde;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026abeb;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026abf2;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026abfe;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac0e;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac15;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac1a;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac39;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac40;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac45;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac52;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac59;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac65;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac75;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac7c;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ac81;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10068 = l_10068.f_0;
            goto E_1026acbc;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026acc3;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026acc8;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026acd5;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026acdc;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ace8;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026acf8;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026acff;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad04;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad3f;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad46;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad4b;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad58;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad5f;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad6b;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad7b;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad82;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ad87;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026adad;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026adb4;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026add3;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026adda;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026addf;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026adec;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026adf3;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026adff;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae0f;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae16;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae1b;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae27;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae2e;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae3b;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae42;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae4e;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae5e;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae65;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae6a;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae78;
        case 95:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae80;
        case 96:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae8d;
        case 97:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ae94;
        case 98:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aea0;
        case 99:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aeb0;
        case 100:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aeb7;
        case 101:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aebc;
        case 102:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aed5;
        case 103:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aedc;
        case 104:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aee1;
        case 105:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aeeb;
        case 106:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026aefa;
        case 107:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026af0a;
        case 108:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026af11;
        case 109:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_1008c = l_1008c.f_0;
            goto E_1026af16;
        case 110:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026af1b;
        case 111:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4179c = l_4179c.f_0;
            goto E_1026af33;
        case 112:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4179c = l_4179c.f_0;
            goto E_1026af38;
        case 113:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026af44;
        case 114:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026af5a;
        case 115:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            goto E_1026af6e;
        case 116:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            goto E_1026af7d;
        case 117:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            goto E_1026af86;
        case 118:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            goto E_1026af92;
        case 119:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026afa5;
        case 120:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            goto E_1026afa8;
        case 121:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            goto E_1026afaa;
        case 122:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026afc0;
        case 123:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026afdd;
        case 124:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_41798 = l_41798.f_0;
            goto E_1026afef;
        case 125:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026affc;
        case 126:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b003;
        case 127:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b010;
        case 128:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b017;
        case 129:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_41798 = l_41798.f_0;
            goto E_1026b01c;
        case 130:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_41798 = l_41798.f_0;
            goto E_1026b029;
        case 131:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b03a;
        case 132:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b046;
        case 133:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b04f;
        case 134:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b054;
        case 135:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b06f;
        case 136:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b071;
        case 137:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b07d;
        case 138:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b092;
        case 139:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b0a0;
        case 140:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b0ac;
        case 141:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b0bb;
        case 142:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b0d1;
        case 143:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b0e6;
        case 144:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b0f9;
        case 145:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b100;
        case 146:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b10d;
        case 147:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b114;
        case 148:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b120;
        case 149:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b12f;
        case 150:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b145;
        case 151:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b15a;
        case 152:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b16d;
        case 153:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b17b;
        case 154:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b194;
        case 155:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b19f;
        case 156:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b1af;
        case 157:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b1c9;
        case 158:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b1d0;
        case 159:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b1df;
        case 160:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b1ec;
        case 161:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b1f3;
        case 162:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b1ff;
        case 163:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b20e;
        case 164:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b224;
        case 165:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b239;
        case 166:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b242;
        case 167:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b247;
        case 168:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b24d;
        case 169:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b256;
        case 170:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b263;
        case 171:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b26a;
        case 172:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b276;
        case 173:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b285;
        case 174:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b29b;
        case 175:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b2b0;
        case 176:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b2c9;
        case 177:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_8 = l_8;
            goto E_1026b2ee;
        case 178:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b30c;
        case 179:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b313;
        case 180:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b318;
        case 181:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b325;
        case 182:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b32c;
        case 183:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b338;
        case 184:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b347;
        case 185:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b35d;
        case 186:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b372;
        case 187:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b399;
        case 188:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b3a0;
        case 189:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b3af;
        case 190:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b3b1;
        case 191:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b3e7;
        case 192:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b3e9;
        case 193:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b3f2;
        case 194:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b3f4;
        case 195:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b3f9;
        case 196:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b406;
        case 197:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b41c;
        case 198:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b42f;
        case 199:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b43c;
        case 200:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b443;
        case 201:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b44f;
        case 202:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b45e;
        case 203:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b474;
        case 204:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b489;
        case 205:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b4b1;
        case 206:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b4cd;
        case 207:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b4d2;
        case 208:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b4df;
        case 209:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b4e6;
        case 210:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b4fa;
        case 211:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_10068 = l_10068.f_0;
            loc_8 = l_8;
            goto E_1026b4ff;
        case 212:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b50c;
        case 213:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b513;
        case 214:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b520;
        case 215:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b527;
        case 216:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b54e;
        case 217:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b569;
        case 218:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b578;
        case 219:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b587;
        case 220:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b59d;
        case 221:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b5af;
        case 222:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b5b1;
        case 223:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b5b3;
        case 224:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026b5b8;
        case 225:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_10090 = l_10090.f_0;
            goto E_1026b5bd;
        case 226:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b5d0;
        case 227:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b5de;
        case 228:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b605;
        case 229:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b60c;
        case 230:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30134 = *(&l_30144.f_10);
            goto E_1026b61b;
        case 231:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b628;
        case 232:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b62f;
        case 233:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30134 = *(&l_30144.f_10);
            goto E_1026b634;
        case 234:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b641;
        case 235:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b648;
        case 236:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b663;
        case 237:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b66a;
        case 238:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b66f;
        case 239:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b67c;
        case 240:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b683;
        case 241:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b68f;
        case 242:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b697;
        case 243:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b6b6;
        case 244:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b6bd;
        case 245:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b6c2;
        case 246:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b6cf;
        case 247:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b6d6;
        case 248:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b6e2;
        case 249:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b6ea;
        case 250:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b709;
        case 251:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b710;
        case 252:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b715;
        case 253:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b722;
        case 254:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b729;
        case 255:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b735;
        case 256:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b73d;
        case 257:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b778;
        case 258:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b77f;
        case 259:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b784;
        case 260:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b791;
        case 261:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b798;
        case 262:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b7a4;
        case 263:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b7ac;
        case 264:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b7e7;
        case 265:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b7ee;
        case 266:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b7f3;
        case 267:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b800;
        case 268:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b807;
        case 269:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b813;
        case 270:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b81b;
        case 271:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b831;
        case 272:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4178c = l_4178c;
            goto E_1026b838;
        case 273:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4178c = l_4178c;
            goto E_1026b842;
        case 274:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b850;
        case 275:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b858;
        case 276:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b865;
        case 277:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b86c;
        case 278:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4178c = l_4178c;
            goto E_1026b876;
        case 279:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b889;
        case 280:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b891;
        case 281:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b89e;
        case 282:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b8a5;
        case 283:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4178c = l_4178c;
            goto E_1026b8af;
        case 284:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b8bb;
        case 285:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            goto E_1026b8cd;
        case 286:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4178c = l_4178c;
            loc_30154 = l_30154;
            goto E_1026b8d7;
        case 287:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4178c = l_4178c;
            loc_30154 = l_30154;
            goto E_1026b8e4;
        case 288:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b8f1;
        case 289:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b8f8;
        case 290:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b904;
        case 291:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b91a;
        case 292:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b953;
        case 293:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4178c = l_4178c;
            loc_30154 = l_30154;
            goto E_1026b965;
        case 294:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b972;
        case 295:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b979;
        case 296:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b985;
        case 297:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b994;
        case 298:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b997;
        case 299:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_1008c = l_1008c.f_0;
            goto E_1026b9a8;
        case 300:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            loc_1008c = l_1008c.f_0;
            goto E_1026b9b4;
        case 301:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            loc_1008c = l_1008c.f_0;
            goto E_1026b9bd;
        case 302:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_30154 = l_30154;
            loc_1008c = l_1008c.f_0;
            goto E_1026b9c2;
        case 303:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_417a0 = (uintptr_t)l_417a0;
            loc_30154 = l_30154;
            loc_1008c = l_1008c.f_0;
            goto E_1026b9d1;
        case 304:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026b9e0;
        case 305:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_1008c = l_1008c.f_0;
            goto E_1026b9f2;
        case 306:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_1008c = l_1008c.f_0;
            goto E_1026b9f7;
        case 307:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_1008c = l_1008c.f_0;
            goto E_1026ba04;
        case 308:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ba10;
        case 309:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ba1f;
        case 310:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ba35;
        case 311:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ba4e;
        case 312:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ba74;
        case 313:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_1008c = l_1008c.f_0;
            goto E_1026ba89;
        case 314:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026ba9f;
        case 315:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026baaa;
        case 316:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bab6;
        case 317:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026badd;
        case 318:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_8 = l_8;
            goto E_1026baf4;
        case 319:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bb1b;
        case 320:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bb22;
        case 321:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026bb31;
        case 322:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            goto E_1026bb33;
        case 323:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_8 = l_8;
            goto E_1026bb57;
        case 324:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_8 = l_8;
            goto E_1026bb59;
        case 325:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_8 = l_8;
            goto E_1026bb5b;
        case 326:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_8 = l_8;
            goto E_1026bb64;
        case 327:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bb89;
        case 328:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bba4;
        case 329:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10090 = l_10090.f_0;
            loc_10084 = l_10084.f_0;
            loc_8 = l_8;
            goto E_1026bbac;
        case 330:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bbb1;
        case 331:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bbb6;
        case 332:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bbc3;
        case 333:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bbca;
        case 334:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bbde;
        case 335:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bbeb;
        case 336:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bbf2;
        case 337:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bc08;
        case 338:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bc23;
        case 339:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bc32;
        case 340:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bc41;
        case 341:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bc57;
        case 342:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bc69;
        case 343:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bc6b;
        case 344:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bc6d;
        case 345:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_1008c = l_1008c.f_0;
            goto E_1026bc72;
        case 346:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_41798 = l_41798.f_0;
            loc_30154 = l_30154;
            loc_1008c = l_1008c.f_0;
            goto E_1026bc77;
        case 347:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4179c = l_4179c.f_0;
            loc_30150 = l_30150;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026bcb9;
        case 348:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bcd4;
        case 349:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4179c = l_4179c.f_0;
            loc_30154 = l_30154;
            loc_30150 = l_30150;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026bce3;
        case 350:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4179c = l_4179c.f_0;
            loc_30154 = l_30154;
            loc_30150 = l_30150;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026bcec;
        case 351:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4179c = l_4179c.f_0;
            loc_30154 = l_30154;
            loc_30150 = l_30150;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026bcee;
        case 352:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd0c;
        case 353:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd13;
        case 354:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd1f;
        case 355:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4179c = l_4179c.f_0;
            loc_30154 = l_30154;
            loc_30150 = l_30150;
            loc_200dc = *(&l_200ec.f_10);
            goto E_1026bd31;
        case 356:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd4c;
        case 357:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd53;
        case 358:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd5f;
        case 359:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd6e;
        case 360:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd7e;
        case 361:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd85;
        case 362:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_4179c = l_4179c.f_0;
            goto E_1026bd96;
        case 363:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bd9b;
        case 364:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026bda0;
        case 365:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026bdaf;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
E_1026a8da:;
    l_417a8.f_0 = in_esi;
    l_417ac.f_0 = in_edi;
    edi = (uintptr_t)(&l_417a4);
    eax = 0xccccccccu;
    ecx = 0x105e8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_41794 = (uintptr_t)arg1;
    l_10088.f_0 = 0x21u;
    l_10080.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10080.p_4)->f_0 = 0x64u;
    l_41788.f_0 = (uintptr_t)(((struct o_1026a8cd_t3 *)&l_10068.f_4));
    l_41790.f_0 = (uintptr_t)(&l_401b4);
    l_417a4 = 1u;
    l_10094.f_0 = 0u;
    l_41798.f_0 = 0u;
    l_417b0.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(((struct o_1026a8cd_t3 *)&l_10068.f_4));
    *out_edx = (uintptr_t)(&l_401b4);
    t1 = ntTcpClient_compute_helper_a((*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026a957:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0a68);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0a68));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026a967:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t7 = (*out_edx);
    edx = t7;
E_1026a96e:;
    *(&l_200ec.f_10) = 0xffffffffu;
    l_30150 = 0u;
    loc_200dc = 0xffffffffu;
    loc_30150 = 0u;
L_1026a993:;
E_1026a993:;
    if (((int32_t)loc_30150) >= 100)
    {
        goto L_1026bcb9;
    }
E_1026a9a0:;
    l_3014c = 0u;
    loc_3014c = 0u;
L_1026a9bb:;
E_1026a9bb:;
    if (((int32_t)loc_3014c) >= ((int32_t)((struct o_1026a8cd_v1556 *)l_41794)->f_4))
    {
        goto L_1026aa9f;
    }
E_1026a9d0:;
    if (loc_3014c != 0u)
    {
    E_1026aa0a:;
        t9 = (uintptr_t)(((unsigned char *)(((struct o_1026a8cd_v1556 *)l_41794)->f_0) - 65624 + ((int32_t)loc_3014c) * 65624));
        ((struct o_1026a8cd_v1556 *)l_41794)->f_0->a_14[(int32_t)loc_3014c].f_0 = t9;
    }
    else
    {
    E_1026a9d9:;
        ((struct o_1026a8cd_v1556 *)l_41794)->f_0->a_14[(int32_t)loc_3014c].f_0 = (uintptr_t)(&l_401b4);
        t8 = (uintptr_t)((struct o_1026a8cd_v1556 *)l_41794)->f_0;
        *((uintptr_t *)&l_401b4.f_18) = t8;
    }
E_1026aa39:;
    if (loc_3014c != ((uint32_t)((struct o_1026a8cd_v1556 *)l_41794)->f_4 - 1u))
    {
    E_1026aa6b:;
        t10 = (uintptr_t)(&((struct o_1026a8cd_v1556 *)l_41794)->f_0->a_14[(int32_t)loc_3014c].p_10044);
        ((struct o_1026a8cd_v1556 *)l_41794)->f_0->a_14[(int32_t)loc_3014c].f_4 = t10;
    }
    else
    {
    E_1026aa4d:;
        ((struct o_1026a8cd_v1556 *)l_41794)->f_0->a_14[(int32_t)loc_3014c].f_4 = 0u;
    }
E_1026aa9a:;
E_1026a9ac:;
    l_3014c = (uint32_t)(loc_3014c + 1u);
    loc_3014c = loc_3014c + 1u;
    goto L_1026a9bb;
L_1026a984:;
E_1026a984:;
    t198 = l_30150 + 1u;
    l_30150 = t198;
    loc_200dc = *(&l_200ec.f_10);
    loc_30150 = t198;
    goto L_1026a993;
L_1026aa9f:;
E_1026aa9f:;
    *(&l_401b4.a_c[2]) = 0u;
    *(&l_10068.a_10[2]) = 0u;
    *(&l_10068.f_1c) = 0;
    l_417b0.f_0 = 0u;
    l_417b4.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = (uintptr_t)(((struct o_1026a8cd_t3 *)&l_10068.f_4));
    *out_ecx = (uintptr_t)(&l_200ec);
    {
        l_417ac.f_0 = l_417ac.f_0;
        t11 = (XI_AT(-268216) ntTcpServerInit_do_perror_fragment((struct o_1026ccc5_0 *)(&l_200ec), 0u, (uint32_t)(*out_ebp)));
    }
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_1026aad4:;
    l_417b0.f_0 = 0u;
    l_417b4.f_0 = (uintptr_t)(&l_30144);
    {
        l_417ac.f_0 = l_417ac.f_0;
        (XI_AT(-268216) ntTcpServerInit_do_perror_fragment((struct o_1026ccc5_0 *)(&l_30144), 0u, (uint32_t)(*out_ebp)));
    }
E_1026aae5:;
    if ((*((struct o_1026a8cd_v1556 *)l_41794)->f_c) == 2u)
    {
        eax = l_41794;
        ecx = (uintptr_t)((struct o_1026a8cd_v1556 *)l_41794)->f_c;
        edx = *((struct o_1026a8cd_v1556 *)l_41794)->f_c;
        goto L_1026aaff;
    }
    edx = *((struct o_1026a8cd_v1556 *)l_41794)->f_c;
E_1026aafa:;
E_1026bd9b:;
    loc_200dc = *(&l_200ec.f_10);
L_1026bcb9:;
E_1026bcb9:;
    l_417a4 = 0u;
    t561 = *(&l_10068.f_1c);
    l_30154 = (uintptr_t)t561;
    loc_30154 = (uintptr_t)t561;
L_1026bce3:;
E_1026bce3:;
    if (loc_30154 != 0)
    {
        goto L_1026bcee;
    }
E_1026bcec:;
E_1026bd31:;
    l_417b0.f_0 = (uintptr_t)(&l_417a4);
    l_417b4.f_0 = 0x8004667eu;
    l_417b8.f_0 = (uintptr_t)((void *)loc_200dc);
    *out_eax = (uintptr_t)(&l_417a4);
    *out_ecx = (uintptr_t)((void *)loc_200dc);
    *out_edx = edx;
    t562 = XI_CALL_AT(-268204, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((void *)loc_200dc), (uintptr_t)0x8004667eu, (uintptr_t)(&l_417a4));
    t563 = ((void *)(*out_ecx));
    t564 = (*out_edx);
    eax = t562;
    ecx = (uintptr_t)t563;
    edx = t564;
E_1026bd4c:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t565 = (uint32_t)perror_fragment(in_zf);
    t566 = ((void *)(*out_ecx));
    eax = t565;
    ecx = (uintptr_t)t566;
E_1026bd53:;
    t567 = *(&l_200ec.f_10);
    l_417b0.f_0 = t567;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-268212) perror_fragment_wrapper_m(0u, ((void *)ecx), t567, (uint32_t)(*out_ebp), t567, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t568 = (*out_ecx);
    t569 = (*out_edx);
    ecx = t568;
    edx = t569;
E_1026bd5f:;
    t570 = l_41794;
    l_417b0.f_0 = t570;
    *out_eax = t570;
    *out_ecx = ecx;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t571 = ((XI_AT(-268212) perror_fragment_wrapper_g(t570, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t572 = (*out_ecx);
    t573 = (*out_edx);
    eax = t571;
    ecx = t572;
    edx = t573;
E_1026bd6e:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0d2c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t574 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0d2c));
    t575 = (*out_ecx);
    t576 = (*out_edx);
    eax = t574;
    ecx = t575;
    edx = t576;
E_1026bd7e:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t577 = (*out_edx);
    edx = t577;
E_1026bd85:;
    t578 = l_41794;
    ((struct o_1026a8cd_v1556 *)t578)->f_10 = 1u;
    ecx = t578;
E_1026bda0:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = 0u;
    *out_edx = edx;
    t579 = l_417a8.f_0;
    t580 = l_417ac.f_0;
    t581 = (uint32_t)perror_fragment(in_zf);
    t582 = (*out_edx);
    eax = t581;
    edx = t582;
    esi = t579;
    edi = t580;
E_1026bdaf:;
    *out_esi = esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1026aaff:;
E_1026aaff:;
    l_417b0.f_0 = 6u;
    l_417b4.f_0 = 1u;
    l_417b8.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = XI_CALL_AT(-268204, (uintptr_t)g_1032948c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)6u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1026ab0d:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = ((void *)perror_fragment(in_zf));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = (uintptr_t)t16;
    ecx = t17;
    edx = t18;
E_1026ab14:;
    *(&l_200ec.f_10) = (uintptr_t)((void *)eax);
    if ((uintptr_t)((void *)eax) != 0xffffffffu)
    {
        loc_200dc = (uintptr_t)((void *)eax);
        goto L_1026ab50;
    }
    loc_200dc = (uintptr_t)((void *)eax);
E_1026ab23:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0a80);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0a80));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1026ab30:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = (uint32_t)perror_fragment(in_zf);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1026ab37:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1026ab44:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t28 = (*out_edx);
    edx = t28;
E_1026ab4b:;
    goto L_1026a984;
L_1026ab50:;
E_1026ab50:;
    l_417b0.f_0 = (uintptr_t)(&l_417a4);
    l_417b4.f_0 = 0x8004667eu;
    l_417b8.f_0 = (uintptr_t)((void *)loc_200dc);
    *out_eax = (uintptr_t)(&l_417a4);
    *out_ecx = (uintptr_t)((void *)loc_200dc);
    *out_edx = edx;
    t29 = XI_CALL_AT(-268204, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((void *)loc_200dc), (uintptr_t)0x8004667eu, (uintptr_t)(&l_417a4));
    t30 = ((void *)(*out_ecx));
    t31 = (*out_edx);
    eax = t29;
    ecx = (uintptr_t)t30;
    edx = t31;
E_1026ab6b:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t32 = (uint32_t)perror_fragment(in_zf);
    t33 = ((void *)(*out_ecx));
    t34 = (*out_edx);
    eax = t32;
    ecx = (uintptr_t)t33;
    edx = t34;
E_1026ab72:;
    if (eax != 0xffffffffu)
    {
        goto L_1026abb3;
    }
E_1026ab77:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0a90);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t35 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0a90));
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    eax = t35;
    ecx = (uintptr_t)t36;
    edx = t37;
E_1026ab84:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t38 = (uint32_t)perror_fragment(in_zf);
    t39 = ((void *)(*out_ecx));
    eax = t38;
    ecx = (uintptr_t)t39;
E_1026ab8b:;
    l_417b0.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200ec);
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t40 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)(&l_200ec), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
E_1026ab97:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t43 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
E_1026aba7:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t46 = (*out_edx);
    edx = t46;
E_1026abae:;
    goto L_1026a984;
L_1026abb3:;
E_1026abb3:;
    l_417b0.f_0 = 4u;
    l_417b4.f_0 = (uintptr_t)(&l_417a4);
    l_417b8.f_0 = 1u;
    l_417bc.f_0 = 0xffffu;
    t47 = *(&l_200ec.f_10);
    l_417c0.f_0 = t47;
    *out_eax = (uintptr_t)(&l_417a4);
    *out_ecx = t47;
    *out_edx = edx;
    t48 = XI_CALL_AT(-268204, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t47, (uintptr_t)0xffffu, (uintptr_t)1u, (uintptr_t)(&l_417a4), (uintptr_t)4u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_1026abd2:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t51 = (uint32_t)perror_fragment(in_zf);
    t52 = ((void *)(*out_ecx));
    t53 = (*out_edx);
    eax = t51;
    ecx = (uintptr_t)t52;
    edx = t53;
E_1026abd9:;
    if (eax != 0xffffffffu)
    {
        goto L_1026ac1a;
    }
E_1026abde:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0aa0);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t54 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0aa0));
    t55 = ((void *)(*out_ecx));
    t56 = (*out_edx);
    eax = t54;
    ecx = (uintptr_t)t55;
    edx = t56;
E_1026abeb:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t57 = (uint32_t)perror_fragment(in_zf);
    t58 = ((void *)(*out_ecx));
    eax = t57;
    ecx = (uintptr_t)t58;
E_1026abf2:;
    l_417b0.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200ec);
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t59 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)(&l_200ec), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1026abfe:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t62 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_1026ac0e:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t65 = (*out_edx);
    edx = t65;
E_1026ac15:;
    goto L_1026a984;
L_1026ac1a:;
E_1026ac1a:;
    l_417b0.f_0 = 4u;
    l_417b4.f_0 = (uintptr_t)(&l_417a4);
    l_417b8.f_0 = 4u;
    l_417bc.f_0 = 0xffffu;
    t66 = *(&l_200ec.f_10);
    l_417c0.f_0 = t66;
    *out_eax = (uintptr_t)(&l_417a4);
    *out_ecx = t66;
    *out_edx = edx;
    t67 = XI_CALL_AT(-268204, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t66, (uintptr_t)0xffffu, (uintptr_t)4u, (uintptr_t)(&l_417a4), (uintptr_t)4u);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_1026ac39:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t70 = (uint32_t)perror_fragment(in_zf);
    t71 = ((void *)(*out_ecx));
    t72 = (*out_edx);
    eax = t70;
    ecx = (uintptr_t)t71;
    edx = t72;
E_1026ac40:;
    if (eax != 0xffffffffu)
    {
        goto L_1026ac81;
    }
E_1026ac45:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0ab4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t73 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0ab4));
    t74 = ((void *)(*out_ecx));
    t75 = (*out_edx);
    eax = t73;
    ecx = (uintptr_t)t74;
    edx = t75;
E_1026ac52:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t76 = (uint32_t)perror_fragment(in_zf);
    t77 = ((void *)(*out_ecx));
    eax = t76;
    ecx = (uintptr_t)t77;
E_1026ac59:;
    l_417b0.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200ec);
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t78 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)(&l_200ec), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t79 = (*out_ecx);
    t80 = (*out_edx);
    eax = t78;
    ecx = t79;
    edx = t80;
E_1026ac65:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t81 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t82 = (*out_ecx);
    t83 = (*out_edx);
    eax = t81;
    ecx = t82;
    edx = t83;
E_1026ac75:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t84 = (*out_edx);
    edx = t84;
E_1026ac7c:;
    goto L_1026a984;
L_1026ac81:;
E_1026ac81:;
    l_10068.f_0 = 0x10000u;
    l_30158 = 4u;
    l_417b0.f_0 = 4u;
    l_417b4.f_0 = (uintptr_t)(&l_10068);
    l_417b8.f_0 = 0x1002u;
    l_417bc.f_0 = 0xffffu;
    t85 = *(&l_200ec.f_10);
    l_417c0.f_0 = t85;
    *out_eax = 4u;
    *out_ecx = (uintptr_t)(&l_10068);
    *out_edx = t85;
    t86 = XI_CALL_AT(-268204, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t85, (uintptr_t)0xffffu, (uintptr_t)0x1002u, (uintptr_t)(&l_10068), (uintptr_t)4u);
    t87 = ((struct o_1026a8cd_v1844 *)(*out_ecx));
    t88 = (*out_edx);
    eax = t86;
    ecx = (uintptr_t)t87;
    edx = t88;
E_1026acbc:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t89 = (uint32_t)perror_fragment(in_zf);
    t90 = ((void *)(*out_ecx));
    t91 = (*out_edx);
    eax = t89;
    ecx = (uintptr_t)t90;
    edx = t91;
E_1026acc3:;
    if (eax != 0xffffffffu)
    {
        goto L_1026ad04;
    }
E_1026acc8:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0ac8);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t92 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0ac8));
    t93 = ((void *)(*out_ecx));
    t94 = (*out_edx);
    eax = t92;
    ecx = (uintptr_t)t93;
    edx = t94;
E_1026acd5:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    perror_fragment(in_zf);
    t95 = ((void *)(*out_ecx));
    t96 = (*out_edx);
    ecx = (uintptr_t)t95;
    edx = t96;
E_1026acdc:;
    t97 = *(&l_200ec.f_10);
    l_417b0.f_0 = t97;
    *out_eax = t97;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t98 = ((XI_AT(-268212) perror_fragment_wrapper_m(0u, ((void *)ecx), t97, (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t99 = (*out_ecx);
    t100 = (*out_edx);
    eax = t98;
    ecx = t99;
    edx = t100;
E_1026ace8:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t101 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t102 = (*out_ecx);
    t103 = (*out_edx);
    eax = t101;
    ecx = t102;
    edx = t103;
E_1026acf8:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t104 = (*out_edx);
    edx = t104;
E_1026acff:;
    goto L_1026a984;
L_1026ad04:;
E_1026ad04:;
    l_10068.f_0 = 0x10000u;
    l_30158 = 4u;
    l_417b0.f_0 = 4u;
    l_417b4.f_0 = (uintptr_t)(&l_10068);
    l_417b8.f_0 = 0x1001u;
    l_417bc.f_0 = 0xffffu;
    t105 = *(&l_200ec.f_10);
    l_417c0.f_0 = t105;
    *out_eax = t105;
    *out_ecx = 4u;
    *out_edx = (uintptr_t)(&l_10068);
    t106 = XI_CALL_AT(-268204, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t105, (uintptr_t)0xffffu, (uintptr_t)0x1001u, (uintptr_t)(&l_10068), (uintptr_t)4u);
    t107 = (uint32_t)(*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
E_1026ad3f:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t109 = perror_fragment(in_zf);
    t110 = (*out_ecx);
    t111 = (*out_edx);
    eax = t109;
    ecx = t110;
    edx = t111;
E_1026ad46:;
    if (eax != 0xffffffffu)
    {
        goto L_1026ad87;
    }
E_1026ad4b:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0adc);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t112 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0adc));
    t113 = (*out_ecx);
    t114 = (*out_edx);
    eax = t112;
    ecx = t113;
    edx = t114;
E_1026ad58:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t115 = (uint32_t)perror_fragment(in_zf);
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
E_1026ad5f:;
    t117 = *(&l_200ec.f_10);
    l_417b0.f_0 = t117;
    *out_eax = eax;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t118 = ((XI_AT(-268212) perror_fragment_wrapper_m(0u, (void *)t117, t117, (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t119 = (*out_ecx);
    t120 = (*out_edx);
    eax = t118;
    ecx = t119;
    edx = t120;
E_1026ad6b:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t121 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t122 = (*out_ecx);
    t123 = (*out_edx);
    eax = t121;
    ecx = t122;
    edx = t123;
E_1026ad7b:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t124 = (*out_edx);
    edx = t124;
E_1026ad82:;
    goto L_1026a984;
L_1026ad87:;
E_1026ad87:;
    l_200ec.f_0_2 = (uint16_t)2u;
    ((struct o_100013c0_t3 *)&l_200ec.p_4)->f_0 = 0u;
    t125 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1026a8cd_v1556 *)l_41794)->f_8;
    l_417b0.f_0 = t125;
    *out_eax = t125;
    *out_ecx = ecx;
    *out_edx = l_41794;
    t126 = l_41794;
    t127 = XI_CALL_AT(-268204, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t125);
    t128 = (*out_ecx);
    t129 = (*out_edx);
    eax = t127;
    ecx = t128;
    edx = t129;
E_1026adad:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    t130 = perror_fragment(in_zf);
    eax = t130;
E_1026adb4:;
    *(uint16_t *)((unsigned char *)&l_200ec + 2) = (uint16_t)((uint16_t)eax);
    l_417b0.f_0 = 0x10u;
    l_417b4.f_0 = (uintptr_t)(&l_200ec);
    t131 = *(&l_200ec.f_10);
    l_417b8.f_0 = t131;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_200ec);
    *out_edx = t131;
    t132 = XI_CALL_AT(-268204, (uintptr_t)g_10329454, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t131, (uintptr_t)(&l_200ec), (uintptr_t)0x10u);
    t133 = ((struct o_1026a8cd_v1682 *)(*out_ecx));
    t134 = (*out_edx);
    eax = t132;
    ecx = (uintptr_t)t133;
    edx = t134;
E_1026add3:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t135 = ((struct o_101152f0_v235 *)perror_fragment(in_zf));
    t136 = ((void *)(*out_ecx));
    t137 = (*out_edx);
    eax = (uintptr_t)t135;
    ecx = (uintptr_t)t136;
    edx = t137;
E_1026adda:;
    if (eax != 0xffffffffu)
    {
        goto L_1026ae1b;
    }
E_1026addf:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0af0);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t138 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0af0));
    t139 = ((void *)(*out_ecx));
    t140 = (*out_edx);
    eax = t138;
    ecx = (uintptr_t)t139;
    edx = t140;
E_1026adec:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    perror_fragment(in_zf);
    t141 = ((void *)(*out_ecx));
    t142 = (*out_edx);
    ecx = (uintptr_t)t141;
    edx = t142;
E_1026adf3:;
    l_417b0.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = (uintptr_t)(&l_200ec);
    *out_edx = edx;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t143 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)(&l_200ec), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t144 = (*out_ecx);
    t145 = (*out_edx);
    eax = t143;
    ecx = t144;
    edx = t145;
E_1026adff:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t146 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t147 = (*out_ecx);
    t148 = (*out_edx);
    eax = t146;
    ecx = t147;
    edx = t148;
E_1026ae0f:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t149 = (*out_edx);
    edx = t149;
E_1026ae16:;
    goto L_1026a984;
L_1026ae1b:;
E_1026ae1b:;
    l_417b0.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = (uintptr_t)((struct o_101152f0_v235 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
        t150 = ((XI_AT(-268212) perror_fragment_wrapper_k(0u, (void *)(&l_200ec), (struct o_1026d32b_v300 *)(&l_200ec), (*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t151 = ((void *)(*out_ecx));
    t152 = (*out_edx);
    eax = t150;
    ecx = (uintptr_t)t151;
    edx = t152;
E_1026ae27:;
    if (eax != 0)
    {
        goto L_1026ae6a;
    }
E_1026ae2e:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0af8);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t153 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0af8));
    t154 = ((void *)(*out_ecx));
    t155 = (*out_edx);
    eax = t153;
    ecx = (uintptr_t)t154;
    edx = t155;
E_1026ae3b:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t156 = (uint32_t)perror_fragment(in_zf);
    t157 = ((void *)(*out_ecx));
    eax = t156;
    ecx = (uintptr_t)t157;
E_1026ae42:;
    l_417b0.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200ec);
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t158 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)(&l_200ec), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t159 = (*out_ecx);
    t160 = (*out_edx);
    eax = t158;
    ecx = t159;
    edx = t160;
E_1026ae4e:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t161 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t162 = (*out_ecx);
    t163 = (*out_edx);
    eax = t161;
    ecx = t162;
    edx = t163;
E_1026ae5e:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t164 = (*out_edx);
    edx = t164;
E_1026ae65:;
    goto L_1026a984;
L_1026ae6a:;
E_1026ae6a:;
    l_417b0.f_0 = 8u;
    l_417b4.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = (uintptr_t)(&l_200ec);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t165 = ((XI_AT(-268216) perror_fragment_wrapper_j(0u, (struct o_1026d2f9_1 *)(&l_200ec), 8u, (uint32_t)(*out_ebp), (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t166 = (*out_ecx);
    t167 = (*out_edx);
    eax = t165;
    ecx = t166;
    edx = t167;
E_1026ae78:;
    if (eax != 0xffffffffu)
    {
        goto L_1026aebc;
    }
E_1026ae80:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0b08);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t168 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0b08));
    t169 = (*out_ecx);
    t170 = (*out_edx);
    eax = t168;
    ecx = t169;
    edx = t170;
E_1026ae8d:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t171 = (uint32_t)perror_fragment(in_zf);
    t172 = (*out_edx);
    eax = t171;
    edx = t172;
E_1026ae94:;
    l_417b0.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t173 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m((void *)(&l_200ec), (struct o_1026d32b_v321 *)(&l_200ec), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t174 = (*out_ecx);
    t175 = (*out_edx);
    eax = t173;
    ecx = t174;
    edx = t175;
E_1026aea0:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t176 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t177 = (*out_ecx);
    t178 = (*out_edx);
    eax = t176;
    ecx = t177;
    edx = t178;
E_1026aeb0:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t179 = (*out_edx);
    edx = t179;
E_1026aeb7:;
    goto L_1026a984;
L_1026aebc:;
E_1026aebc:;
    t180 = ((struct o_1026a8cd_v1556 *)l_41794)->f_4;
    l_417b0.f_0 = t180;
    t181 = *(&l_200ec.f_10);
    l_417b4.f_0 = t181;
    *out_eax = t180;
    *out_ecx = t181;
    *out_edx = l_41794;
    t182 = l_41794;
    t183 = XI_CALL_AT(-268204, (uintptr_t)g_10329440, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t181, (uintptr_t)t180);
    t184 = (*out_ecx);
    t185 = (*out_edx);
    eax = t183;
    ecx = t184;
    edx = t185;
E_1026aed5:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t186 = ((struct o_10002760_0 *)perror_fragment(in_zf));
    t187 = ((void *)(*out_ecx));
    t188 = (*out_edx);
    eax = (uintptr_t)t186;
    ecx = (uintptr_t)t187;
    edx = t188;
E_1026aedc:;
    if (eax != 0xffffffffu)
    {
        goto L_1026af16;
    }
E_1026aee1:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0b18);
    *out_eax = (uintptr_t)((struct o_10002760_0 *)eax);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10002760_0 *)(*out_eax));
        t189 = ((XI_AT(-268212) fn_10316d20(0u, (uint8_t *)(&g_103b0b18), reg_ebx, (*out_edi), edx, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t190 = ((void *)(*out_ecx));
    eax = t189;
    ecx = (uintptr_t)t190;
E_1026aeeb:;
    l_417b0.f_0 = (uintptr_t)(&l_200ec);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200ec);
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t191 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)(&l_200ec), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t192 = (*out_ecx);
    t193 = (*out_edx);
    eax = t191;
    ecx = t192;
    edx = t193;
E_1026aefa:;
    l_417b0.f_0 = 0x3e8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t194 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
    t195 = (*out_ecx);
    t196 = (*out_edx);
    eax = t194;
    ecx = t195;
    edx = t196;
E_1026af0a:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = edx;
    perror_fragment(in_zf);
    t197 = (*out_edx);
    edx = t197;
E_1026af11:;
    goto L_1026a984;
L_1026af16:;
E_1026af16:;
    *out_eax = eax;
    t199 = (XI_AT(-268208) perror_fragment_wrapper_h(((void *)ecx), (uint32_t)(*out_ebp), edx, (*out_esi), &pnx_callee_af, &pnx_callee_cf, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    eax = t199;
E_1026af1b:;
    l_4179c.f_0 = eax;
    if ((*((struct o_1026a8cd_v1556 *)l_41794)->f_c) == 2u)
    {
        ecx = (uintptr_t)((struct o_1026a8cd_v1556 *)l_41794)->f_c;
        edx = *((struct o_1026a8cd_v1556 *)l_41794)->f_c;
        loc_4179c = eax;
        goto L_1026af38;
    }
    edx = *((struct o_1026a8cd_v1556 *)l_41794)->f_c;
E_1026af33:;
E_1026bd96:;
    loc_200dc = *(&l_200ec.f_10);
    goto L_1026bcb9;
L_1026af38:;
E_1026af38:;
    l_417b0.f_0 = (uintptr_t)(&l_41784);
    *out_eax = (uintptr_t)(&l_41784);
    {
        pnx_callee_eax = (*out_eax);
        t200 = (ntTcpClient_shared_step_b((struct o_10004ed0_0 *)(&l_41784), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t200;
E_1026af44:;
    l_417b0.f_0 = (uintptr_t)(&l_41784);
    l_417b4.f_0 = (uintptr_t)(&l_200ec);
    ntTcpClient_shared_step_a((struct o_1026d27f_0 *)(&l_200ec), (struct o_1026d27f_1 *)(&l_41784));
E_1026af5a:;
    t201 = *(&l_10068.f_1c);
    l_30154 = (uintptr_t)t201;
    eax = (uintptr_t)(((struct o_1026a8cd_t3 *)&l_10068.f_4));
    loc_30154 = (uintptr_t)t201;
L_1026af7d:;
E_1026af7d:;
    if (loc_30154 == 0)
    {
        goto L_1026afaa;
    }
E_1026af86:;
    if (((struct o_1026a8cd_v2295 *)loc_30154)->f_24 != 6u)
    {
        ecx = (uintptr_t)((struct o_1026a8cd_v2295 *)loc_30154);
    E_1026af92:;
        l_417b0.f_0 = (uintptr_t)(&l_41784);
        l_417b4.f_0 = (uintptr_t)((struct o_1026a8cd_v2297 *)loc_30154);
        ntTcpClient_shared_step_a((struct o_1026d27f_0 *)((struct o_1026a8cd_v2297 *)loc_30154), (struct o_1026d27f_1 *)(&l_41784));
    E_1026afa5:;
        loc_30154 = l_30154;
    }
E_1026afa8:;
E_1026af6e:;
    t202 = ((struct o_1026a8cd_v2299 *)loc_30154)->f_18;
    l_30154 = (uintptr_t)t202;
    eax = (uintptr_t)t202;
    loc_30154 = (uintptr_t)t202;
    goto L_1026af7d;
L_1026afaa:;
E_1026afaa:;
    l_417b0.f_0 = (uintptr_t)(&l_41784);
    t203 = l_41794 + 0x20u;
    l_417b4.f_0 = t203;
    ntTcpClient_shared_step_a((struct o_1026d27f_0 *)t203, (struct o_1026d27f_1 *)(&l_41784));
E_1026afc0:;
    t204 = l_41794;
    l_417b0.f_0 = t204;
    l_417b4.f_0 = (uintptr_t)(&l_10080);
    l_417b8.f_0 = (uintptr_t)(&l_41784);
    *out_eax = t204;
    *out_ecx = (uintptr_t)(&l_10080);
    *out_edx = (uintptr_t)(&l_41784);
    {
        pnx_callee_eax = (*out_eax);
        t205 = ((XI_AT(-268220) nt_tcp_wait_network_events(0u, (struct o_1026d32b_1 *)(&l_41784), (struct o_1000d400_0 *)(&l_10080), (struct o_1026d32b_3 *)t204, in_cf, in_df, (uint32_t)(*out_ebp), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t206 = ((void *)(*out_ecx));
    t207 = (*out_edx);
    eax = t205;
    ecx = (uintptr_t)t206;
    edx = t207;
E_1026afdd:;
    l_41798.f_0 = eax;
    if (eax != 0xffffffffu)
    {
        loc_41798 = eax;
    E_1026b01c:;
        if (((int32_t)loc_41798) <= 0)
        {
            goto L_1026bc77;
        }
    E_1026b029:;
        t220 = *(&l_10068.f_1c);
        l_30154 = (uintptr_t)t220;
        loc_30154 = (uintptr_t)t220;
    L_1026b046:;
    E_1026b046:;
        if (loc_30154 != 0)
        {
            goto L_1026b054;
        }
    E_1026b04f:;
    E_1026b5bd:;
        l_417b0.f_0 = (uintptr_t)(&l_41784);
        l_417b4.f_0 = (uintptr_t)(&l_200ec);
        *out_eax = (uintptr_t)(&l_41784);
        *out_edx = edx;
        t221 = ntTcpClient_shared_step((struct o_1026d2bd_0 *)(&l_200ec));
        t222 = (*out_edx);
        eax = t221;
        edx = t222;
    E_1026b5d0:;
        if (((uint32_t)eax & 8u) == 0u)
        {
            goto L_1026b997;
        }
    E_1026b5de:;
        l_30158 = 0x10u;
        l_417b0.f_0 = (uintptr_t)(&l_30158);
        l_417b4.f_0 = (uintptr_t)(&l_30144);
        t223 = *(&l_200ec.f_10);
        l_417b8.f_0 = t223;
        *out_eax = (uintptr_t)(&l_30144);
        *out_ecx = t223;
        *out_edx = (uintptr_t)(&l_30158);
        t224 = XI_CALL_AT(-268204, (uintptr_t)g_10329444, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t223, (uintptr_t)(&l_30144), (uintptr_t)(&l_30158));
        t225 = (*out_ecx);
        t226 = (*out_edx);
        eax = t224;
        ecx = t225;
        edx = t226;
    E_1026b605:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t227 = ((void *)perror_fragment(in_zf));
        t228 = ((void *)(*out_ecx));
        t229 = (*out_edx);
        eax = (uintptr_t)t227;
        ecx = (uintptr_t)t228;
        edx = t229;
    E_1026b60c:;
        *(&l_30144.f_10) = (uintptr_t)((void *)eax);
        if ((uintptr_t)((void *)eax) != 0xffffffffu)
        {
            loc_30134 = (uintptr_t)((void *)eax);
            goto L_1026b634;
        }
    E_1026b61b:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0bf8);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t230 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0bf8));
        t231 = ((void *)(*out_ecx));
        t232 = (*out_edx);
        eax = t230;
        ecx = (uintptr_t)t231;
        edx = t232;
    E_1026b628:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t233 = (uint32_t)perror_fragment(in_zf);
        t234 = ((void *)(*out_ecx));
        t235 = (*out_edx);
        eax = t233;
        ecx = (uintptr_t)t234;
        edx = t235;
    E_1026b62f:;
    }
    else
    {
    E_1026afef:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0b20);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t208 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0b20));
        t209 = ((void *)(*out_ecx));
        t210 = (*out_edx);
        eax = t208;
        ecx = (uintptr_t)t209;
        edx = t210;
    E_1026affc:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t211 = (uint32_t)perror_fragment(in_zf);
        t212 = ((void *)(*out_ecx));
        t213 = (*out_edx);
        eax = t211;
        ecx = (uintptr_t)t212;
        edx = t213;
    E_1026b003:;
        l_417b0.f_0 = 0x3e8u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t214 = XI_CALL_AT(-268204, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3e8u);
        t215 = ((void *)(*out_ecx));
        t216 = (*out_edx);
        eax = t214;
        ecx = (uintptr_t)t215;
        edx = t216;
    E_1026b010:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t217 = (uint32_t)perror_fragment(in_zf);
        t218 = ((void *)(*out_ecx));
        t219 = (*out_edx);
        eax = t217;
        ecx = (uintptr_t)t218;
        edx = t219;
    E_1026b017:;
    }
    goto L_1026af16;
L_1026b03a:;
E_1026b03a:;
    l_30154 = (uintptr_t)((struct o_1026a8cd_v1514 *)loc_417a0);
    edx = (uintptr_t)((struct o_1026a8cd_v1514 *)loc_417a0);
    loc_30154 = (uintptr_t)((struct o_1026a8cd_v1514 *)loc_417a0);
    goto L_1026b046;
L_1026b054:;
E_1026b054:;
    t429 = ((struct o_1026a8cd_v2424 *)loc_30154)->f_18;
    l_417a0 = t429;
    if (((struct o_1026a8cd_v2424 *)loc_30154)->f_24 != 6u)
    {
        loc_417a0 = (uintptr_t)t429;
    E_1026b071:;
        if (((struct o_1026a8cd_v2428 *)loc_30154)->f_20 == 0u)
        {
            eax = (uintptr_t)((struct o_1026a8cd_v2428 *)loc_30154);
            goto L_1026b0e6;
        }
        eax = (uintptr_t)((struct o_1026a8cd_v2428 *)loc_30154);
    E_1026b07d:;
        t430 = (uint32_t)l_4179c.f_0 - (uint32_t)((struct o_1026a8cd_v2431 *)loc_30154)->f_1c;
        l_417b0.f_0 = t430;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t431 = (fn_10316d15(t430, &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t431;
    E_1026b092:;
        if (((int32_t)eax) <= ((int32_t)((struct o_1026a8cd_v2440 *)l_30154)->f_20))
        {
            loc_30154 = l_30154;
            loc_417a0 = (uintptr_t)l_417a0;
            goto L_1026b0e6;
        }
        ecx = l_30154;
    E_1026b0a0:;
        t432 = l_30154;
        l_417b0.f_0 = t432;
        *out_edx = t432;
        {
            l_417ac.f_0 = l_417ac.f_0;
            l_417a8.f_0 = l_417a8.f_0;
            ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t432, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t433 = (*out_ecx);
        t434 = (*out_edx);
        ecx = t433;
        edx = t434;
    E_1026b0ac:;
        t435 = l_30154;
        l_417b0.f_0 = t435;
        *out_eax = t435;
        t436 = nt_queue_peek_head((struct o_1026bdf0_0 *)t435);
        eax = t436;
    E_1026b0bb:;
        t437 = l_30154;
        l_417b0.f_0 = t437;
        l_417b4.f_0 = (uintptr_t)(&l_401b4);
        nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t437);
    E_1026b0d1:;
        ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
        loc_417a0 = (uintptr_t)l_417a0;
    }
    else
    {
        loc_417a0 = (uintptr_t)t429;
    E_1026b06f:;
    }
    goto L_1026b03a;
L_1026b0e6:;
E_1026b0e6:;
    l_417b0.f_0 = (uintptr_t)(&l_41784);
    l_417b4.f_0 = loc_30154;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_41784);
    *out_edx = loc_30154;
    {
        pnx_callee_eax = (*out_eax);
        t438 = (ntTcpClient_compute_helper((struct o_1026d2eb_0 *)loc_30154, &pnx_callee_eax), pnx_callee_eax);
    }
    t439 = ((struct o_1026a8cd_v2475 *)(*out_ecx));
    t440 = (*out_edx);
    eax = t438;
    ecx = (uintptr_t)t439;
    edx = t440;
E_1026b0f9:;
    if (eax == 0)
    {
    E_1026b15a:;
        l_417b0.f_0 = (uintptr_t)(&l_41784);
        t452 = l_30154;
        l_417b4.f_0 = t452;
        *out_eax = t452;
        t453 = ntTcpClient_shared_step((struct o_1026d2bd_0 *)t452);
        eax = t453;
    E_1026b16d:;
        if (!((uint32_t)eax & 1u))
        {
            goto L_1026b5b8;
        }
        eax = (uint32_t)eax & 1u;
    L_1026b17b:;
    E_1026b17b:;
        l_417b0.f_0 = (uintptr_t)(&l_30148);
        t454 = l_30154 + 0x803cu;
        l_417b4.f_0 = t454;
        *out_eax = eax;
        t455 = ntTcpClient_shared_step_c((struct o_1026d159_0 *)t454, (struct o_10004ed0_0 *)(&l_30148));
        eax = t455;
    E_1026b194:;
        if (((int32_t)eax) < 0)
        {
            goto L_1026b5b1;
        }
    E_1026b19f:;
        if (l_30148->f_c != 0)
        {
            goto L_1026b2c9;
        }
    E_1026b1af:;
        l_417b0.f_0 = 2u;
        l_417b4.f_0 = 4u;
        l_417b8.f_0 = (uintptr_t)(&l_8);
        t456 = (uintptr_t)((struct o_1026a8cd_v2440 *)l_30154)->f_10;
        l_417bc.f_0 = t456;
        *out_eax = t456;
        *out_ecx = (uintptr_t)(&l_8);
        *out_edx = l_30154;
        t457 = l_30154;
        t458 = XI_CALL_AT(-268204, (uintptr_t)g_10329414, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t456, (uintptr_t)(&l_8), (uintptr_t)4u, (uintptr_t)2u);
        t459 = ((uintptr_t *)(*out_ecx));
        t460 = (*out_edx);
        eax = t458;
        ecx = (uintptr_t)t459;
        edx = t460;
    E_1026b1c9:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t461 = perror_fragment(in_zf);
        t462 = ((void *)(*out_ecx));
        t463 = (*out_edx);
        eax = t461;
        ecx = (uintptr_t)t462;
        edx = t463;
    E_1026b1d0:;
        l_10090.f_0 = eax;
        if (eax != 0)
        {
            loc_10090 = eax;
            goto L_1026b239;
        }
    E_1026b1df:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0b4c);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t464 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0b4c));
        t465 = (*out_ecx);
        t466 = (*out_edx);
        eax = t464;
        ecx = t465;
        edx = t466;
    E_1026b1ec:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t467 = (uint32_t)perror_fragment(in_zf);
        t468 = (*out_edx);
        eax = t467;
        edx = t468;
    E_1026b1f3:;
        t469 = l_30154;
        l_417b0.f_0 = t469;
        *out_eax = eax;
        {
            l_417ac.f_0 = l_417ac.f_0;
            l_417a8.f_0 = l_417a8.f_0;
            t470 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m((void *)t469, (struct o_1026d32b_v321 *)t469, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t471 = (*out_ecx);
        eax = t470;
        ecx = t471;
    E_1026b1ff:;
        t472 = l_30154;
        l_417b0.f_0 = t472;
        *out_edx = t472;
        nt_queue_peek_head((struct o_1026bdf0_0 *)t472);
        t473 = (*out_edx);
        edx = t473;
    E_1026b20e:;
        t474 = l_30154;
        l_417b0.f_0 = t474;
        l_417b4.f_0 = (uintptr_t)(&l_401b4);
        nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t474);
    E_1026b224:;
        ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
    L_1026b5b8:;
    E_1026b5b8:;
        loc_417a0 = (uintptr_t)l_417a0;
    }
    else
    {
    E_1026b100:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0b38);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t441 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0b38));
        t442 = ((void *)(*out_ecx));
        t443 = (*out_edx);
        eax = t441;
        ecx = (uintptr_t)t442;
        edx = t443;
    E_1026b10d:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        perror_fragment(in_zf);
        t444 = ((void *)(*out_ecx));
        t445 = (*out_edx);
        ecx = (uintptr_t)t444;
        edx = t445;
    E_1026b114:;
        t446 = l_30154;
        l_417b0.f_0 = t446;
        *out_eax = t446;
        *out_edx = edx;
        {
            l_417ac.f_0 = l_417ac.f_0;
            l_417a8.f_0 = l_417a8.f_0;
            t447 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t446, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t448 = (*out_edx);
        eax = t447;
        edx = t448;
    E_1026b120:;
        t449 = l_30154;
        l_417b0.f_0 = t449;
        *out_ecx = t449;
        nt_queue_peek_head((struct o_1026bdf0_0 *)t449);
        t450 = (*out_ecx);
        ecx = t450;
    E_1026b12f:;
        t451 = l_30154;
        l_417b0.f_0 = t451;
        l_417b4.f_0 = (uintptr_t)(&l_401b4);
        nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t451);
    E_1026b145:;
        ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
        loc_417a0 = (uintptr_t)l_417a0;
    }
    goto L_1026b03a;
L_1026b239:;
E_1026b239:;
    if (((int32_t)loc_10090) >= 4)
    {
        goto L_1026b247;
    }
E_1026b242:;
    goto L_1026b5b8;
L_1026b247:;
E_1026b247:;
    if (((int32_t)l_8) < 8)
    {
        goto L_1026b256;
    }
E_1026b24d:;
    if (((int32_t)l_8) <= 2920)
    {
        goto L_1026b2b0;
    }
L_1026b256:;
E_1026b256:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0b60);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t476 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0b60));
    t477 = ((void *)(*out_ecx));
    t478 = (*out_edx);
    eax = t476;
    ecx = (uintptr_t)t477;
    edx = t478;
E_1026b263:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    perror_fragment(in_zf);
    t479 = ((void *)(*out_ecx));
    t480 = (*out_edx);
    ecx = (uintptr_t)t479;
    edx = t480;
E_1026b26a:;
    t481 = l_30154;
    l_417b0.f_0 = t481;
    *out_eax = t481;
    *out_edx = edx;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t482 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t481, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t483 = (*out_edx);
    eax = t482;
    edx = t483;
E_1026b276:;
    t484 = l_30154;
    l_417b0.f_0 = t484;
    *out_ecx = t484;
    nt_queue_peek_head((struct o_1026bdf0_0 *)t484);
    t485 = (*out_ecx);
    ecx = t485;
E_1026b285:;
    t486 = l_30154;
    l_417b0.f_0 = t486;
    l_417b4.f_0 = (uintptr_t)(&l_401b4);
    nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t486);
E_1026b29b:;
    ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
    goto L_1026b5b8;
L_1026b2b0:;
E_1026b2b0:;
    t475 = l_8;
    l_30148->f_0->f_0 = t475;
    l_10084.f_0 = 0u;
    loc_10084 = 0u;
    loc_8 = l_8;
L_1026b2ee:;
E_1026b2ee:;
    l_417b0.f_0 = (uintptr_t)(&l_10068);
    l_417b4.f_0 = 0x4004667fu;
    t489 = ((struct o_1026a8cd_v2440 *)l_30154)->f_10;
    l_417b8.f_0 = (uintptr_t)t489;
    *out_eax = l_30154;
    *out_ecx = (uintptr_t)t489;
    *out_edx = (uintptr_t)(&l_10068);
    t490 = l_30154;
    t491 = XI_CALL_AT(-268204, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t489, (uintptr_t)0x4004667fu, (uintptr_t)(&l_10068));
    t492 = ((void *)(*out_ecx));
    t493 = (*out_edx);
    eax = t491;
    ecx = (uintptr_t)t492;
    edx = t493;
E_1026b30c:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t494 = (uint32_t)perror_fragment(in_zf);
    t495 = ((void *)(*out_ecx));
    t496 = (*out_edx);
    eax = t494;
    ecx = (uintptr_t)t495;
    edx = t496;
E_1026b313:;
    if (eax != 0xffffffffu)
    {
        loc_10084 = l_10084.f_0;
        loc_8 = l_8;
        loc_10068 = l_10068.f_0;
        goto L_1026b372;
    }
E_1026b318:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0b80);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t497 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0b80));
    t498 = ((void *)(*out_ecx));
    t499 = (*out_edx);
    eax = t497;
    ecx = (uintptr_t)t498;
    edx = t499;
E_1026b325:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t500 = (uint32_t)perror_fragment(in_zf);
    t501 = ((void *)(*out_ecx));
    eax = t500;
    ecx = (uintptr_t)t501;
E_1026b32c:;
    t502 = l_30154;
    l_417b0.f_0 = t502;
    *out_edx = t502;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t502, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t503 = (*out_ecx);
    t504 = (*out_edx);
    ecx = t503;
    edx = t504;
E_1026b338:;
    t505 = l_30154;
    l_417b0.f_0 = t505;
    *out_eax = t505;
    t506 = nt_queue_peek_head((struct o_1026bdf0_0 *)t505);
    eax = t506;
E_1026b347:;
    t507 = l_30154;
    l_417b0.f_0 = t507;
    l_417b4.f_0 = (uintptr_t)(&l_401b4);
    nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t507);
E_1026b35d:;
    ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
    goto L_1026b5b8;
L_1026b2c9:;
E_1026b2c9:;
    t487 = (uint32_t)l_30148->f_0->f_0 - (uint32_t)l_30148->f_c;
    l_8 = t487;
    t488 = l_30148->f_c;
    l_10084.f_0 = t488;
    loc_10084 = t488;
    loc_8 = t487;
    goto L_1026b2ee;
L_1026b372:;
E_1026b372:;
    l_417b0.f_0 = 0u;
    l_417b4.f_0 = loc_8;
    t508 = (uintptr_t)(((unsigned char *)(l_30148->f_0) + ((int32_t)((uint32_t)loc_10084)) * XI_BY(1, 5)));
    l_417b8.f_0 = t508;
    t509 = (uintptr_t)((struct o_1026a8cd_v2440 *)l_30154)->f_10;
    l_417bc.f_0 = t509;
    *out_eax = t508;
    *out_ecx = l_30154;
    *out_edx = t509;
    t510 = l_30154;
    t511 = XI_CALL_AT(-268204, (uintptr_t)g_10329414, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t509, (uintptr_t)t508, (uintptr_t)loc_8, (uintptr_t)0u);
    t512 = (*out_ecx);
    t513 = (*out_edx);
    eax = t511;
    ecx = t512;
    edx = t513;
E_1026b399:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t514 = perror_fragment(in_zf);
    t515 = ((void *)(*out_ecx));
    t516 = (*out_edx);
    eax = t514;
    ecx = (uintptr_t)t515;
    edx = t516;
E_1026b3a0:;
    l_10090.f_0 = eax;
    if (((int32_t)eax) > 0)
    {
        loc_10090 = eax;
        goto L_1026b3b1;
    }
    loc_10090 = eax;
E_1026b3af:;
    loc_10084 = l_10084.f_0;
    loc_8 = l_8;
    loc_10068 = l_10068.f_0;
L_1026b3f9:;
E_1026b3f9:;
    if (((int32_t)loc_10090) <= 0)
    {
        goto L_1026b4ff;
    }
E_1026b406:;
    if (loc_10084 != l_30148->f_0->f_0)
    {
        eax = (uintptr_t)l_30148;
        ecx = (uintptr_t)l_30148->f_0;
        edx = loc_10084;
        goto L_1026b4d2;
    }
E_1026b41c:;
    if (l_30148->f_0->f_4 == g_103907e0)
    {
        goto L_1026b489;
    }
    eax = (uintptr_t)l_30148;
    ecx = (uintptr_t)l_30148->f_0;
    edx = l_30148->f_0->f_4;
E_1026b42f:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0b98);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t520 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0b98));
    t521 = ((void *)(*out_ecx));
    t522 = (*out_edx);
    eax = t520;
    ecx = (uintptr_t)t521;
    edx = t522;
E_1026b43c:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    perror_fragment(in_zf);
    t523 = ((void *)(*out_ecx));
    t524 = (*out_edx);
    ecx = (uintptr_t)t523;
    edx = t524;
E_1026b443:;
    t525 = l_30154;
    l_417b0.f_0 = t525;
    *out_eax = t525;
    *out_edx = edx;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t526 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t525, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t527 = (*out_edx);
    eax = t526;
    edx = t527;
E_1026b44f:;
    t528 = l_30154;
    l_417b0.f_0 = t528;
    *out_ecx = t528;
    nt_queue_peek_head((struct o_1026bdf0_0 *)t528);
    t529 = (*out_ecx);
    ecx = t529;
E_1026b45e:;
    t530 = l_30154;
    l_417b0.f_0 = t530;
    l_417b4.f_0 = (uintptr_t)(&l_401b4);
    nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t530);
E_1026b474:;
    ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
    goto L_1026b5b8;
L_1026b3b1:;
E_1026b3b1:;
    t517 = (uint32_t)loc_10090 + (uint32_t)l_10084.f_0;
    l_10084.f_0 = t517;
    t518 = (uint32_t)l_8 - (uint32_t)loc_10090;
    l_8 = t518;
    t519 = l_10068.f_0 - (uint32_t)loc_10090;
    l_10068.f_0 = t519;
    if (t518 != 0)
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
E_1026b3e7:;
    goto L_1026b3f9;
L_1026b3e9:;
E_1026b3e9:;
    if (((int32_t)loc_10068) > 0)
    {
        goto L_1026b3f4;
    }
E_1026b3f2:;
    goto L_1026b3f9;
L_1026b3f4:;
E_1026b3f4:;
    goto L_1026b372;
L_1026b489:;
E_1026b489:;
    t531 = l_4179c.f_0;
    ((struct o_1026a8cd_v2440 *)l_30154)->f_1c = t531;
    l_417b0.f_0 = (uintptr_t)(&l_10078);
    t532 = l_30154 + 0x803cu;
    l_417b4.f_0 = t532;
    *out_edx = t532;
    {
        l_417ac.f_0 = l_417ac.f_0;
        (XI_AT(-268216) ntTcpClient_do_perror_fragment((void *)(&l_10078), t532, (uintptr_t)(&l_10078), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    }
    t533 = (*out_edx);
    edx = t533;
E_1026b4b1:;
    l_417b0.f_0 = (uintptr_t)(&l_10078);
    t534 = l_30154 + 0xc044u;
    l_417b4.f_0 = t534;
    *out_eax = (uintptr_t)(&l_10078);
    {
        l_417ac.f_0 = l_417ac.f_0;
        t535 = ((XI_AT(-268216) nt_queue_push((void *)t534, t534, (struct o_1026d1d4_2 *)(&l_10078), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    eax = t535;
E_1026b4cd:;
E_1026b4fa:;
E_1026b5af:;
E_1026b5b3:;
    goto L_1026b17b;
L_1026b4d2:;
E_1026b4d2:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0bb4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t536 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0bb4));
    t537 = (*out_ecx);
    t538 = (*out_edx);
    eax = t536;
    ecx = t537;
    edx = t538;
E_1026b4df:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026b4e6:;
    t539 = l_10084.f_0;
    l_30148->f_c = t539;
    goto L_1026b5b8;
L_1026b4ff:;
E_1026b4ff:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0bd0);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t540 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0bd0));
    t541 = ((void *)(*out_ecx));
    t542 = (*out_edx);
    eax = t540;
    ecx = (uintptr_t)t541;
    edx = t542;
E_1026b50c:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t543 = (uint32_t)perror_fragment(in_zf);
    t544 = ((void *)(*out_ecx));
    t545 = (*out_edx);
    eax = t543;
    ecx = (uintptr_t)t544;
    edx = t545;
E_1026b513:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0bf0);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t546 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0bf0));
    t547 = (*out_ecx);
    t548 = (*out_edx);
    eax = t546;
    ecx = t547;
    edx = t548;
E_1026b520:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
E_1026b527:;
    t549 = l_30148->f_0;
    t549->f_0 = 0u;
    l_417b0.f_0 = (uintptr_t)(&l_10078);
    t550 = l_30154 + 0x803cu;
    l_417b4.f_0 = t550;
    {
        l_417ac.f_0 = l_417ac.f_0;
        (XI_AT(-268216) ntTcpClient_do_perror_fragment((void *)t550, t550, (uintptr_t)(&l_10078), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    }
    t551 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t551;
E_1026b54e:;
    l_417b0.f_0 = (uintptr_t)(&l_10078);
    t552 = l_30154 + 0xc044u;
    l_417b4.f_0 = t552;
    *out_eax = t552;
    *out_edx = (uintptr_t)(&l_10078);
    {
        l_417ac.f_0 = l_417ac.f_0;
        t553 = ((XI_AT(-268216) nt_queue_push(((void *)ecx), t552, (struct o_1026d1d4_2 *)(&l_10078), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t554 = (*out_edx);
    eax = t553;
    edx = t554;
E_1026b569:;
    t555 = l_30154;
    l_417b0.f_0 = t555;
    *out_eax = eax;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t556 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m((void *)t555, (struct o_1026d32b_v321 *)t555, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t557 = (*out_ecx);
    eax = t556;
    ecx = t557;
E_1026b578:;
    t558 = l_30154;
    l_417b0.f_0 = t558;
    *out_edx = t558;
    nt_queue_peek_head((struct o_1026bdf0_0 *)t558);
    t559 = (*out_edx);
    edx = t559;
E_1026b587:;
    t560 = l_30154;
    l_417b0.f_0 = t560;
    l_417b4.f_0 = (uintptr_t)(&l_401b4);
    nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t560);
E_1026b59d:;
    ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
    goto L_1026b5b8;
L_1026b5b1:;
E_1026b5b1:;
    goto L_1026b5b8;
L_1026b634:;
E_1026b634:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0c08);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t236 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0c08));
    t237 = (*out_ecx);
    t238 = (*out_edx);
    eax = t236;
    ecx = t237;
    edx = t238;
E_1026b641:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = ecx;
    perror_fragment(in_zf);
    t239 = (*out_ecx);
    ecx = t239;
E_1026b648:;
    l_417b0.f_0 = (uintptr_t)(&l_417a4);
    l_417b4.f_0 = 0x8004667eu;
    t240 = *(&l_30144.f_10);
    l_417b8.f_0 = t240;
    *out_eax = t240;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_417a4);
    t241 = XI_CALL_AT(-268204, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t240, (uintptr_t)0x8004667eu, (uintptr_t)(&l_417a4));
    t242 = (*out_ecx);
    t243 = (*out_edx);
    eax = t241;
    ecx = t242;
    edx = t243;
E_1026b663:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t244 = (uint32_t)perror_fragment(in_zf);
    t245 = (*out_ecx);
    t246 = (*out_edx);
    eax = t244;
    ecx = t245;
    edx = t246;
E_1026b66a:;
    if (eax != 0xffffffffu)
    {
        goto L_1026b697;
    }
E_1026b66f:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0c18);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t247 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0c18));
    t248 = (*out_ecx);
    t249 = (*out_edx);
    eax = t247;
    ecx = t248;
    edx = t249;
E_1026b67c:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t250 = (uint32_t)perror_fragment(in_zf);
    t251 = (*out_edx);
    eax = t250;
    edx = t251;
E_1026b683:;
    t252 = *(&l_30144.f_10);
    l_417b0.f_0 = t252;
    *out_eax = eax;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t253 = ((XI_AT(-268212) perror_fragment_wrapper_m(0u, (void *)t252, t252, (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t254 = ((void *)(*out_ecx));
    t255 = (*out_edx);
    eax = t253;
    ecx = (uintptr_t)t254;
    edx = t255;
E_1026b68f:;
    goto L_1026af16;
L_1026b697:;
E_1026b697:;
    l_417b0.f_0 = 4u;
    l_417b4.f_0 = (uintptr_t)(&l_417a4);
    l_417b8.f_0 = 1u;
    l_417bc.f_0 = 0xffffu;
    t256 = *(&l_30144.f_10);
    l_417c0.f_0 = t256;
    *out_eax = t256;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_417a4);
    t257 = XI_CALL_AT(-268204, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t256, (uintptr_t)0xffffu, (uintptr_t)1u, (uintptr_t)(&l_417a4), (uintptr_t)4u);
    t258 = (*out_ecx);
    t259 = (*out_edx);
    eax = t257;
    ecx = t258;
    edx = t259;
E_1026b6b6:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t260 = (uint32_t)perror_fragment(in_zf);
    t261 = (*out_ecx);
    t262 = (*out_edx);
    eax = t260;
    ecx = t261;
    edx = t262;
E_1026b6bd:;
    if (eax != 0xffffffffu)
    {
        goto L_1026b6ea;
    }
E_1026b6c2:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0c30);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t263 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0c30));
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
E_1026b6cf:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t266 = (uint32_t)perror_fragment(in_zf);
    t267 = (*out_edx);
    eax = t266;
    edx = t267;
E_1026b6d6:;
    t268 = *(&l_30144.f_10);
    l_417b0.f_0 = t268;
    *out_eax = eax;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t269 = ((XI_AT(-268212) perror_fragment_wrapper_m(0u, (void *)t268, t268, (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t270 = ((void *)(*out_ecx));
    t271 = (*out_edx);
    eax = t269;
    ecx = (uintptr_t)t270;
    edx = t271;
E_1026b6e2:;
    goto L_1026af16;
L_1026b6ea:;
E_1026b6ea:;
    l_417b0.f_0 = 4u;
    l_417b4.f_0 = (uintptr_t)(&l_417a4);
    l_417b8.f_0 = 4u;
    l_417bc.f_0 = 0xffffu;
    t272 = *(&l_30144.f_10);
    l_417c0.f_0 = t272;
    *out_eax = t272;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_417a4);
    t273 = XI_CALL_AT(-268204, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t272, (uintptr_t)0xffffu, (uintptr_t)4u, (uintptr_t)(&l_417a4), (uintptr_t)4u);
    t274 = (*out_ecx);
    t275 = (*out_edx);
    eax = t273;
    ecx = t274;
    edx = t275;
E_1026b709:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t276 = (uint32_t)perror_fragment(in_zf);
    t277 = (*out_ecx);
    t278 = (*out_edx);
    eax = t276;
    ecx = t277;
    edx = t278;
E_1026b710:;
    if (eax != 0xffffffffu)
    {
        goto L_1026b73d;
    }
E_1026b715:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0c4c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t279 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0c4c));
    t280 = (*out_ecx);
    t281 = (*out_edx);
    eax = t279;
    ecx = t280;
    edx = t281;
E_1026b722:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t282 = (uint32_t)perror_fragment(in_zf);
    t283 = (*out_edx);
    eax = t282;
    edx = t283;
E_1026b729:;
    t284 = *(&l_30144.f_10);
    l_417b0.f_0 = t284;
    *out_eax = eax;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t285 = ((XI_AT(-268212) perror_fragment_wrapper_m(0u, (void *)t284, t284, (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t286 = ((void *)(*out_ecx));
    t287 = (*out_edx);
    eax = t285;
    ecx = (uintptr_t)t286;
    edx = t287;
E_1026b735:;
    goto L_1026af16;
L_1026b73d:;
E_1026b73d:;
    l_10068.f_0 = 0x10000u;
    l_30158 = 4u;
    l_417b0.f_0 = 4u;
    l_417b4.f_0 = (uintptr_t)(&l_10068);
    l_417b8.f_0 = 0x1002u;
    l_417bc.f_0 = 0xffffu;
    t288 = *(&l_30144.f_10);
    l_417c0.f_0 = t288;
    *out_eax = (uintptr_t)(&l_10068);
    *out_ecx = t288;
    *out_edx = 4u;
    t289 = XI_CALL_AT(-268204, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t288, (uintptr_t)0xffffu, (uintptr_t)0x1002u, (uintptr_t)(&l_10068), (uintptr_t)4u);
    t290 = (*out_ecx);
    t291 = (*out_edx);
    eax = t289;
    ecx = t290;
    edx = t291;
E_1026b778:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t292 = (uint32_t)perror_fragment(in_zf);
    t293 = ((void *)(*out_ecx));
    t294 = (*out_edx);
    eax = t292;
    ecx = (uintptr_t)t293;
    edx = t294;
E_1026b77f:;
    if (eax != 0xffffffffu)
    {
        goto L_1026b7ac;
    }
E_1026b784:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0c68);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t295 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0c68));
    t296 = ((void *)(*out_ecx));
    t297 = (*out_edx);
    eax = t295;
    ecx = (uintptr_t)t296;
    edx = t297;
E_1026b791:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t298 = (uint32_t)perror_fragment(in_zf);
    t299 = ((void *)(*out_ecx));
    eax = t298;
    ecx = (uintptr_t)t299;
E_1026b798:;
    t300 = *(&l_30144.f_10);
    l_417b0.f_0 = t300;
    *out_eax = eax;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t301 = ((XI_AT(-268212) perror_fragment_wrapper_m(0u, ((void *)ecx), t300, (uint32_t)(*out_ebp), t300, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t302 = ((void *)(*out_ecx));
    t303 = (*out_edx);
    eax = t301;
    ecx = (uintptr_t)t302;
    edx = t303;
E_1026b7a4:;
    goto L_1026af16;
L_1026b7ac:;
E_1026b7ac:;
    l_10068.f_0 = 0x10000u;
    l_30158 = 4u;
    l_417b0.f_0 = 4u;
    l_417b4.f_0 = (uintptr_t)(&l_10068);
    l_417b8.f_0 = 0x1001u;
    l_417bc.f_0 = 0xffffu;
    t304 = *(&l_30144.f_10);
    l_417c0.f_0 = t304;
    *out_eax = 4u;
    *out_ecx = (uintptr_t)(&l_10068);
    *out_edx = t304;
    t305 = XI_CALL_AT(-268204, (uintptr_t)g_1032945c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t304, (uintptr_t)0xffffu, (uintptr_t)0x1001u, (uintptr_t)(&l_10068), (uintptr_t)4u);
    t306 = ((struct o_1026a8cd_v1844 *)(*out_ecx));
    t307 = (*out_edx);
    eax = t305;
    ecx = (uintptr_t)t306;
    edx = t307;
E_1026b7e7:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t308 = ((struct o_101152f0_v235 *)perror_fragment(in_zf));
    t309 = ((void *)(*out_ecx));
    t310 = (*out_edx);
    eax = (uintptr_t)t308;
    ecx = (uintptr_t)t309;
    edx = t310;
E_1026b7ee:;
    if (eax != 0xffffffffu)
    {
        goto L_1026b81b;
    }
E_1026b7f3:;
    l_417b0.f_0 = (uintptr_t)(&g_103b0c84);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t311 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0c84));
    t312 = ((void *)(*out_ecx));
    t313 = (*out_edx);
    eax = t311;
    ecx = (uintptr_t)t312;
    edx = t313;
E_1026b800:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    perror_fragment(in_zf);
    t314 = ((void *)(*out_ecx));
    t315 = (*out_edx);
    ecx = (uintptr_t)t314;
    edx = t315;
E_1026b807:;
    t316 = *(&l_30144.f_10);
    l_417b0.f_0 = t316;
    *out_eax = t316;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t317 = ((XI_AT(-268212) perror_fragment_wrapper_m(0u, ((void *)ecx), t316, (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t318 = ((void *)(*out_ecx));
    t319 = (*out_edx);
    eax = t317;
    ecx = (uintptr_t)t318;
    edx = t319;
E_1026b813:;
    goto L_1026af16;
L_1026b81b:;
E_1026b81b:;
    l_4178c = 1u;
    l_417b0.f_0 = (uintptr_t)(&l_30144);
    *out_eax = (uintptr_t)((struct o_101152f0_v235 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
        t320 = ((XI_AT(-268212) perror_fragment_wrapper_k(0u, (void *)(&l_30144), (struct o_1026d32b_v300 *)(&l_30144), (*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t321 = (*out_ecx);
    eax = t320;
    ecx = t321;
E_1026b831:;
    if (eax != 0)
    {
        loc_4178c = 1u;
    }
    else
    {
    E_1026b838:;
        l_4178c = 0u;
        loc_4178c = 0u;
    }
E_1026b842:;
    l_417b0.f_0 = 0u;
    l_417b4.f_0 = (uintptr_t)(&l_30144);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_30144);
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t322 = ((XI_AT(-268216) perror_fragment_wrapper_j(0u, (struct o_1026d2f9_1 *)(&l_30144), 0u, (uint32_t)(*out_ebp), (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t323 = (*out_ecx);
    t324 = (*out_edx);
    eax = t322;
    ecx = t323;
    edx = t324;
E_1026b850:;
    if (eax != 0xffffffffu)
    {
        loc_4178c = l_4178c;
    }
    else
    {
    E_1026b858:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0ca0);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t325 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0ca0));
        t326 = (*out_ecx);
        t327 = (*out_edx);
        eax = t325;
        ecx = t326;
        edx = t327;
    E_1026b865:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_edx = edx;
        perror_fragment(in_zf);
        t328 = (*out_edx);
        edx = t328;
    E_1026b86c:;
        l_4178c = 0u;
        loc_4178c = 0u;
    }
E_1026b876:;
    t329 = l_10088.f_0;
    l_417b0.f_0 = t329;
    l_417b4.f_0 = (uintptr_t)(&l_30144);
    *out_eax = t329;
    *out_ecx = (uintptr_t)(&l_30144);
    *out_edx = edx;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        pnx_callee_eax = (*out_eax);
        t330 = ((XI_AT(-268216) perror_fragment_wrapper_j(0u, (struct o_1026d2f9_1 *)(&l_30144), t329, (uint32_t)(*out_ebp), (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t331 = ((void *)(*out_ecx));
    t332 = (*out_edx);
    eax = t330;
    ecx = (uintptr_t)t331;
    edx = t332;
E_1026b889:;
    if (eax != 0xffffffffu)
    {
        loc_4178c = l_4178c;
    }
    else
    {
    E_1026b891:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0cb0);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t333 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0cb0));
        t334 = ((void *)(*out_ecx));
        t335 = (*out_edx);
        eax = t333;
        ecx = (uintptr_t)t334;
        edx = t335;
    E_1026b89e:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t336 = (uint32_t)perror_fragment(in_zf);
        t337 = (*out_ecx);
        eax = t336;
        ecx = t337;
    E_1026b8a5:;
        l_4178c = 0u;
        loc_4178c = 0u;
    }
E_1026b8af:;
    l_417b0.f_0 = (uintptr_t)(&l_401b4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_401b4);
    t338 = nt_queue_is_empty(&l_401b4);
    t339 = ((void *)(*out_ecx));
    t340 = (*out_edx);
    eax = (uintptr_t)t338;
    ecx = (uintptr_t)t339;
    edx = t340;
E_1026b8bb:;
    l_30154 = (uintptr_t)((struct o_1026a8cd_v1514 *)eax);
    if (((struct o_1026a8cd_v1514 *)eax) != 0)
    {
        loc_30154 = (uintptr_t)((struct o_1026a8cd_v1514 *)eax);
        loc_4178c = l_4178c;
    }
    else
    {
        loc_30154 = (uintptr_t)((struct o_1026a8cd_v1514 *)eax);
    E_1026b8cd:;
        l_4178c = 0u;
        loc_4178c = 0u;
    }
E_1026b8d7:;
    if (loc_4178c != 1u)
    {
    E_1026b965:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0cd8);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t353 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0cd8));
        t354 = (*out_ecx);
        t355 = (*out_edx);
        eax = t353;
        ecx = t354;
        edx = t355;
    E_1026b972:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t356 = (uint32_t)perror_fragment(in_zf);
        t357 = (*out_edx);
        eax = t356;
        edx = t357;
    E_1026b979:;
        t358 = *(&l_30144.f_10);
        l_417b0.f_0 = t358;
        *out_eax = eax;
        {
            l_417ac.f_0 = l_417ac.f_0;
            l_417a8.f_0 = l_417a8.f_0;
            pnx_callee_eax = (*out_eax);
            t359 = ((XI_AT(-268212) perror_fragment_wrapper_m(0u, (void *)t358, t358, (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t360 = (*out_ecx);
        eax = t359;
        ecx = t360;
    E_1026b985:;
        l_417b0.f_0 = (uintptr_t)(&l_30144);
        {
            l_417ac.f_0 = l_417ac.f_0;
            l_417a8.f_0 = l_417a8.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-268212) perror_fragment_wrapper_l(0u, (uintptr_t)(&l_30144), (*out_ebp), (uintptr_t)(&l_30144), (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t361 = (*out_edx);
        edx = t361;
    E_1026b994:;
    }
    else
    {
    E_1026b8e4:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0cc0);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t341 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0cc0));
        t342 = ((void *)(*out_ecx));
        t343 = (*out_edx);
        eax = t341;
        ecx = (uintptr_t)t342;
        edx = t343;
    E_1026b8f1:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        perror_fragment(in_zf);
        t344 = (*out_ecx);
        t345 = (*out_edx);
        ecx = t344;
        edx = t345;
    E_1026b8f8:;
        t346 = l_30154;
        l_417b0.f_0 = t346;
        *out_eax = t346;
        t347 = nt_queue_peek_head((struct o_1026bdf0_0 *)t346);
        eax = t347;
    E_1026b904:;
        t348 = l_30154;
        l_417b0.f_0 = t348;
        l_417b4.f_0 = (uintptr_t)(((struct o_1026a8cd_t3 *)&l_10068.f_4));
        nt_queue_advance_head(((struct o_1026a8cd_t3 *)&l_10068.f_4), (struct o_1026be32_1 *)t348);
    E_1026b91a:;
        t349 = *(&l_30144.f_10);
        ((struct o_1026a8cd_v2440 *)l_30154)->f_10 = (void *)t349;
        t350 = l_200f8.f_0;
        ((struct o_1026a8cd_v2440 *)l_30154)->f_1004c = t350;
        l_417b0.f_0 = 0x10u;
        l_417b4.f_0 = (uintptr_t)(&l_30144);
        t351 = l_30154;
        l_417b8.f_0 = t351;
        *out_edx = t351;
        {
            l_417ac.f_0 = l_417ac.f_0;
            l_417a8.f_0 = l_417a8.f_0;
            fn_103169e0(0u, t351, (uintptr_t)(&l_30144), 0x10u, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t352 = (*out_edx);
        edx = t352;
    E_1026b953:;
        ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 4u;
    }
L_1026b997:;
E_1026b997:;
    t362 = *(&l_10068.f_1c);
    l_30154 = (uintptr_t)t362;
    eax = (uintptr_t)(((struct o_1026a8cd_t3 *)&l_10068.f_4));
    ecx = (uintptr_t)t362;
    loc_30154 = (uintptr_t)t362;
L_1026b9b4:;
E_1026b9b4:;
    if (loc_30154 != 0)
    {
        goto L_1026b9c2;
    }
E_1026b9bd:;
L_1026bc77:;
E_1026bc77:;
    goto L_1026af16;
L_1026b9a8:;
E_1026b9a8:;
    t428 = l_417a0;
    l_30154 = (uintptr_t)t428;
    edx = (uintptr_t)t428;
    loc_30154 = (uintptr_t)t428;
    goto L_1026b9b4;
L_1026b9c2:;
E_1026b9c2:;
    t363 = ((struct o_1026a8cd_t3 *)loc_30154)->f_18;
    l_417a0 = t363;
    eax = (uintptr_t)((struct o_1026a8cd_t3 *)loc_30154);
    ecx = (uintptr_t)t363;
    loc_417a0 = (uintptr_t)t363;
L_1026b9d1:;
E_1026b9d1:;
    l_417b0.f_0 = (uint32_t)((uint32_t)loc_30154 + 0x2cu);
    *out_eax = eax;
    *out_edx = (uint32_t)loc_30154 + 0x2cu;
    t364 = ntTcpClient_shared_step_d((uint32_t)loc_30154 + 0x2cu);
    t365 = ((void *)(*out_ecx));
    t366 = (*out_edx);
    eax = t364;
    ecx = (uintptr_t)t365;
    edx = t366;
E_1026b9e0:;
    l_1008c.f_0 = eax;
    if (((int32_t)eax) >= 0)
    {
        loc_1008c = eax;
        goto L_1026b9f7;
    }
E_1026b9f2:;
L_1026bc72:;
E_1026bc72:;
    goto L_1026b9a8;
L_1026b9f7:;
E_1026b9f7:;
    if (loc_1008c != 5u)
    {
        goto L_1026ba89;
    }
E_1026ba04:;
    t367 = l_30154;
    l_417b0.f_0 = t367;
    *out_eax = t367;
    *out_edx = edx;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        t368 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m(((void *)ecx), (struct o_1026d32b_v321 *)t367, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_1026ba10:;
    t370 = l_30154;
    l_417b0.f_0 = t370;
    *out_ecx = t370;
    nt_queue_peek_head((struct o_1026bdf0_0 *)t370);
    t371 = (*out_ecx);
    ecx = t371;
E_1026ba1f:;
    t372 = l_30154;
    l_417b0.f_0 = t372;
    l_417b4.f_0 = (uintptr_t)(&l_401b4);
    *out_eax = (uintptr_t)(&l_401b4);
    t373 = nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t372);
    eax = t373;
E_1026ba35:;
    l_417b0.f_0 = (uintptr_t)(&l_10078);
    t374 = l_30154 + 0x2cu;
    l_417b4.f_0 = t374;
    *out_edx = t374;
    {
        l_417ac.f_0 = l_417ac.f_0;
        (XI_AT(-268216) ntTcpClient_do_perror_fragment((void *)(&l_10078), t374, (uintptr_t)(&l_10078), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    }
    t375 = (*out_edx);
    edx = t375;
E_1026ba4e:;
    ((struct o_100013c0_t3 *)&l_10078.p_8)->f_0 = 0u;
    l_417b0.f_0 = (uintptr_t)(&l_10078);
    t376 = l_30154 + 0x4034u;
    l_417b4.f_0 = t376;
    *out_eax = (uintptr_t)(&l_10078);
    {
        l_417ac.f_0 = l_417ac.f_0;
        t377 = ((XI_AT(-268216) nt_queue_push((void *)t376, t376, (struct o_1026d1d4_2 *)(&l_10078), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t378 = ((void *)(*out_ecx));
    eax = t377;
    ecx = (uintptr_t)t378;
E_1026ba74:;
    ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 0u;
    goto L_1026bc72;
L_1026ba89:;
E_1026ba89:;
    l_417b0.f_0 = (uintptr_t)(&l_30148);
    t379 = l_30154 + 0x2cu;
    l_417b4.f_0 = t379;
    *out_eax = (uintptr_t)(&l_30148);
    t380 = ntTcpClient_shared_step_c((struct o_1026d159_0 *)t379, (struct o_10004ed0_0 *)(&l_30148));
    t381 = ((void *)(*out_ecx));
    eax = t380;
    ecx = (uintptr_t)t381;
E_1026ba9f:;
    if (((int32_t)eax) < 0)
    {
        goto L_1026bc6b;
    }
E_1026baaa:;
    if (l_30148->f_c == 0)
    {
    E_1026badd:;
        t384 = l_30148->f_0->f_0;
        l_8 = t384;
        l_10084.f_0 = 0u;
        loc_8 = t384;
        loc_10084 = 0u;
    }
    else
    {
    E_1026bab6:;
        t382 = (uint32_t)l_30148->f_0->f_0 - (uint32_t)l_30148->f_c;
        l_8 = t382;
        t383 = l_30148->f_c;
        l_10084.f_0 = t383;
        loc_8 = t382;
        loc_10084 = t383;
    }
L_1026baf4:;
E_1026baf4:;
    l_417b0.f_0 = 0u;
    l_417b4.f_0 = loc_8;
    t385 = (uintptr_t)(((unsigned char *)(l_30148->f_0) + ((int32_t)((uint32_t)loc_10084)) * XI_BY(1, 5)));
    l_417b8.f_0 = t385;
    t386 = ((struct o_1026a8cd_v2440 *)l_30154)->f_10;
    l_417bc.f_0 = (uintptr_t)t386;
    *out_eax = l_30154;
    *out_ecx = (uintptr_t)t386;
    *out_edx = t385;
    t387 = l_30154;
    t388 = XI_CALL_AT(-268204, (uintptr_t)g_10329418, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t386, (uintptr_t)t385, (uintptr_t)loc_8, (uintptr_t)0u);
    t389 = ((void *)(*out_ecx));
    t390 = (*out_edx);
    eax = t388;
    ecx = (uintptr_t)t389;
    edx = t390;
E_1026bb1b:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t391 = perror_fragment(in_zf);
    t392 = ((void *)(*out_ecx));
    t393 = (*out_edx);
    eax = t391;
    ecx = (uintptr_t)t392;
    edx = t393;
E_1026bb22:;
    l_10090.f_0 = eax;
    if (((int32_t)eax) > 0)
    {
        loc_10090 = eax;
        goto L_1026bb33;
    }
    loc_10090 = eax;
E_1026bb31:;
    loc_8 = l_8;
    loc_10084 = l_10084.f_0;
L_1026bb5b:;
E_1026bb5b:;
    if (((int32_t)loc_10090) <= 0)
    {
        goto L_1026bbac;
    }
E_1026bb64:;
    t396 = l_4179c.f_0;
    ((struct o_1026a8cd_v2440 *)l_30154)->f_1c = t396;
    l_417b0.f_0 = (uintptr_t)(&l_10078);
    t397 = l_30154 + 0x2cu;
    l_417b4.f_0 = t397;
    {
        l_417ac.f_0 = l_417ac.f_0;
        (XI_AT(-268216) ntTcpClient_do_perror_fragment((void *)t397, t397, (uintptr_t)(&l_10078), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    }
    t398 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t398;
E_1026bb89:;
    l_417b0.f_0 = (uintptr_t)(&l_10078);
    t399 = l_30154 + 0x4034u;
    l_417b4.f_0 = t399;
    *out_eax = t399;
    {
        l_417ac.f_0 = l_417ac.f_0;
        t400 = ((XI_AT(-268216) nt_queue_push(((void *)ecx), t399, (struct o_1026d1d4_2 *)(&l_10078), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t401 = (*out_ecx);
    eax = t400;
    ecx = t401;
E_1026bba4:;
E_1026bc69:;
E_1026bc6d:;
    loc_30154 = l_30154;
    loc_417a0 = (uintptr_t)l_417a0;
    goto L_1026b9d1;
L_1026bb33:;
E_1026bb33:;
    t394 = (uint32_t)l_8 - (uint32_t)loc_10090;
    l_8 = t394;
    t395 = (uint32_t)loc_10090 + (uint32_t)l_10084.f_0;
    l_10084.f_0 = t395;
    if (t394 != 0)
    {
        loc_8 = t394;
        loc_10084 = t395;
        goto L_1026bb59;
    }
    eax = t395;
    edx = t394;
    loc_8 = t394;
    loc_10084 = t395;
E_1026bb57:;
    goto L_1026bb5b;
L_1026bb59:;
E_1026bb59:;
    goto L_1026baf4;
L_1026bbac:;
E_1026bbac:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t402 = ((XI_AT(-268208) perror_fragment_wrapper_i(0u, ((void *)ecx), (uint32_t)(*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t403 = ((void *)(*out_ecx));
    t404 = (*out_edx);
    eax = t402;
    ecx = (uintptr_t)t403;
    edx = t404;
E_1026bbb1:;
    if (eax != 1u)
    {
    E_1026bbde:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0d18);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t411 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0d18));
        t412 = (*out_ecx);
        t413 = (*out_edx);
        eax = t411;
        ecx = t412;
        edx = t413;
    E_1026bbeb:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_edx = edx;
        perror_fragment(in_zf);
        t414 = (*out_edx);
        edx = t414;
    E_1026bbf2:;
        l_417b0.f_0 = (uintptr_t)(&l_10078);
        t415 = l_30154 + 0x2cu;
        l_417b4.f_0 = t415;
        {
            l_417ac.f_0 = l_417ac.f_0;
            (XI_AT(-268216) ntTcpClient_do_perror_fragment((void *)t415, t415, (uintptr_t)(&l_10078), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
        }
        t416 = ((void *)(*out_ecx));
        ecx = (uintptr_t)t416;
    E_1026bc08:;
        l_417b0.f_0 = (uintptr_t)(&l_10078);
        t417 = l_30154 + 0x4034u;
        l_417b4.f_0 = t417;
        *out_eax = t417;
        *out_edx = (uintptr_t)(&l_10078);
        {
            l_417ac.f_0 = l_417ac.f_0;
            t418 = ((XI_AT(-268216) nt_queue_push(((void *)ecx), t417, (struct o_1026d1d4_2 *)(&l_10078), (*out_ebp), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t419 = (*out_edx);
        eax = t418;
        edx = t419;
    E_1026bc23:;
        t420 = l_30154;
        l_417b0.f_0 = t420;
        *out_eax = eax;
        {
            l_417ac.f_0 = l_417ac.f_0;
            l_417a8.f_0 = l_417a8.f_0;
            t421 = ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m((void *)t420, (struct o_1026d32b_v321 *)t420, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t422 = (*out_ecx);
        eax = t421;
        ecx = t422;
    E_1026bc32:;
        t423 = l_30154;
        l_417b0.f_0 = t423;
        *out_edx = t423;
        nt_queue_peek_head((struct o_1026bdf0_0 *)t423);
        t424 = (*out_edx);
        edx = t424;
    E_1026bc41:;
        t425 = l_30154;
        l_417b0.f_0 = t425;
        l_417b4.f_0 = (uintptr_t)(&l_401b4);
        *out_eax = t425;
        t426 = nt_queue_advance_head(&l_401b4, (struct o_1026be32_1 *)t425);
        t427 = ((void *)(*out_ecx));
        eax = t426;
        ecx = (uintptr_t)t427;
    E_1026bc57:;
        ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
    }
    else
    {
    E_1026bbb6:;
        l_417b0.f_0 = (uintptr_t)(&g_103b0cf4);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t405 = XI_CALL_AT(-268204, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0cf4));
        t406 = (*out_ecx);
        t407 = (*out_edx);
        eax = t405;
        ecx = t406;
        edx = t407;
    E_1026bbc3:;
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        t408 = (uint32_t)perror_fragment(in_zf);
        eax = t408;
    E_1026bbca:;
        t409 = l_10084.f_0;
        t410 = l_30148;
        t410->f_c = t409;
        ecx = (uintptr_t)t410;
    }
    goto L_1026bc72;
L_1026bc6b:;
E_1026bc6b:;
    goto L_1026bc72;
L_1026bcd4:;
E_1026bcd4:;
    t590 = ((struct o_1026a8cd_v2440 *)l_30154)->f_18;
    t591 = l_30154;
    l_30154 = (uintptr_t)t590;
    edx = t591;
    loc_200dc = *(&l_200ec.f_10);
    loc_30154 = (uintptr_t)t590;
    goto L_1026bce3;
L_1026bcee:;
E_1026bcee:;
    l_417b0.f_0 = (uintptr_t)(&l_417a4);
    l_417b4.f_0 = 0x8004667eu;
    t583 = ((struct o_1026a8cd_v3723 *)loc_30154)->f_10;
    l_417b8.f_0 = t583;
    *out_eax = t583;
    *out_ecx = (uintptr_t)(&l_417a4);
    *out_edx = loc_30154;
    t584 = XI_CALL_AT(-268204, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t583, (uintptr_t)0x8004667eu, (uintptr_t)(&l_417a4));
    t585 = (*out_ecx);
    t586 = (*out_edx);
    eax = t584;
    ecx = t585;
    edx = t586;
E_1026bd0c:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t587 = (uint32_t)perror_fragment(in_zf);
    t588 = (*out_edx);
    eax = t587;
    edx = t588;
E_1026bd13:;
    t589 = l_30154;
    l_417b0.f_0 = t589;
    {
        l_417ac.f_0 = l_417ac.f_0;
        l_417a8.f_0 = l_417a8.f_0;
        ((XI_AT(-268212) ntTcpClient_do_perror_fragment_wrapper_m((void *)t589, (struct o_1026d32b_v321 *)t589, (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
E_1026bd1f:;
    ((struct o_1026a8cd_v2440 *)l_30154)->f_24 = 6u;
    goto L_1026bcd4;
    return 0u;
}

#undef l_10068
#undef l_10078
#undef l_10080
#undef l_10084
#undef l_10088
#undef l_1008c
#undef l_10090
#undef l_10094
#undef l_200ec
#undef l_200f8
#undef l_30144
#undef l_30148
#undef l_3014c
#undef l_30150
#undef l_30154
#undef l_30158
#undef l_4
#undef l_401b4
#undef l_41784
#undef l_41788
#undef l_4178c
#undef l_41790
#undef l_41794
#undef l_41798
#undef l_4179c
#undef l_417a0
#undef l_417a4
#undef l_417a8
#undef l_417ac
#undef l_417b0
#undef l_417b4
#undef l_417b8
#undef l_417bc
#undef l_417c0
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_tcp_server_thread(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a14) nt_tcp_server_thread(((a0) == 0x1026a8dau ? 1u : (a0) == 0x1026a957u ? 2u : (a0) == 0x1026a967u ? 3u : (a0) == 0x1026a96eu ? 4u : (a0) == 0x1026a984u ? 5u : (a0) == 0x1026a993u ? 6u : (a0) == 0x1026a9a0u ? 7u : (a0) == 0x1026a9acu ? 8u : (a0) == 0x1026a9bbu ? 9u : (a0) == 0x1026a9d0u ? 10u : (a0) == 0x1026a9d9u ? 11u : (a0) == 0x1026aa0au ? 12u : (a0) == 0x1026aa39u ? 13u : (a0) == 0x1026aa4du ? 14u : (a0) == 0x1026aa6bu ? 15u : (a0) == 0x1026aa9au ? 16u : (a0) == 0x1026aa9fu ? 17u : (a0) == 0x1026aad4u ? 18u : (a0) == 0x1026aae5u ? 19u : (a0) == 0x1026aafau ? 20u : (a0) == 0x1026aaffu ? 21u : (a0) == 0x1026ab0du ? 22u : (a0) == 0x1026ab14u ? 23u : (a0) == 0x1026ab23u ? 24u : (a0) == 0x1026ab30u ? 25u : (a0) == 0x1026ab37u ? 26u : (a0) == 0x1026ab44u ? 27u : (a0) == 0x1026ab4bu ? 28u : (a0) == 0x1026ab50u ? 29u : (a0) == 0x1026ab6bu ? 30u : (a0) == 0x1026ab72u ? 31u : (a0) == 0x1026ab77u ? 32u : (a0) == 0x1026ab84u ? 33u : (a0) == 0x1026ab8bu ? 34u : (a0) == 0x1026ab97u ? 35u : (a0) == 0x1026aba7u ? 36u : (a0) == 0x1026abaeu ? 37u : (a0) == 0x1026abb3u ? 38u : (a0) == 0x1026abd2u ? 39u : (a0) == 0x1026abd9u ? 40u : (a0) == 0x1026abdeu ? 41u : (a0) == 0x1026abebu ? 42u : (a0) == 0x1026abf2u ? 43u : (a0) == 0x1026abfeu ? 44u : (a0) == 0x1026ac0eu ? 45u : (a0) == 0x1026ac15u ? 46u : (a0) == 0x1026ac1au ? 47u : (a0) == 0x1026ac39u ? 48u : (a0) == 0x1026ac40u ? 49u : (a0) == 0x1026ac45u ? 50u : (a0) == 0x1026ac52u ? 51u : (a0) == 0x1026ac59u ? 52u : (a0) == 0x1026ac65u ? 53u : (a0) == 0x1026ac75u ? 54u : (a0) == 0x1026ac7cu ? 55u : (a0) == 0x1026ac81u ? 56u : (a0) == 0x1026acbcu ? 57u : (a0) == 0x1026acc3u ? 58u : (a0) == 0x1026acc8u ? 59u : (a0) == 0x1026acd5u ? 60u : (a0) == 0x1026acdcu ? 61u : (a0) == 0x1026ace8u ? 62u : (a0) == 0x1026acf8u ? 63u : (a0) == 0x1026acffu ? 64u : (a0) == 0x1026ad04u ? 65u : (a0) == 0x1026ad3fu ? 66u : (a0) == 0x1026ad46u ? 67u : (a0) == 0x1026ad4bu ? 68u : (a0) == 0x1026ad58u ? 69u : (a0) == 0x1026ad5fu ? 70u : (a0) == 0x1026ad6bu ? 71u : (a0) == 0x1026ad7bu ? 72u : (a0) == 0x1026ad82u ? 73u : (a0) == 0x1026ad87u ? 74u : (a0) == 0x1026adadu ? 75u : (a0) == 0x1026adb4u ? 76u : (a0) == 0x1026add3u ? 77u : (a0) == 0x1026addau ? 78u : (a0) == 0x1026addfu ? 79u : (a0) == 0x1026adecu ? 80u : (a0) == 0x1026adf3u ? 81u : (a0) == 0x1026adffu ? 82u : (a0) == 0x1026ae0fu ? 83u : (a0) == 0x1026ae16u ? 84u : (a0) == 0x1026ae1bu ? 85u : (a0) == 0x1026ae27u ? 86u : (a0) == 0x1026ae2eu ? 87u : (a0) == 0x1026ae3bu ? 88u : (a0) == 0x1026ae42u ? 89u : (a0) == 0x1026ae4eu ? 90u : (a0) == 0x1026ae5eu ? 91u : (a0) == 0x1026ae65u ? 92u : (a0) == 0x1026ae6au ? 93u : (a0) == 0x1026ae78u ? 94u : (a0) == 0x1026ae80u ? 95u : (a0) == 0x1026ae8du ? 96u : (a0) == 0x1026ae94u ? 97u : (a0) == 0x1026aea0u ? 98u : (a0) == 0x1026aeb0u ? 99u : (a0) == 0x1026aeb7u ? 100u : (a0) == 0x1026aebcu ? 101u : (a0) == 0x1026aed5u ? 102u : (a0) == 0x1026aedcu ? 103u : (a0) == 0x1026aee1u ? 104u : (a0) == 0x1026aeebu ? 105u : (a0) == 0x1026aefau ? 106u : (a0) == 0x1026af0au ? 107u : (a0) == 0x1026af11u ? 108u : (a0) == 0x1026af16u ? 109u : (a0) == 0x1026af1bu ? 110u : (a0) == 0x1026af33u ? 111u : (a0) == 0x1026af38u ? 112u : (a0) == 0x1026af44u ? 113u : (a0) == 0x1026af5au ? 114u : (a0) == 0x1026af6eu ? 115u : (a0) == 0x1026af7du ? 116u : (a0) == 0x1026af86u ? 117u : (a0) == 0x1026af92u ? 118u : (a0) == 0x1026afa5u ? 119u : (a0) == 0x1026afa8u ? 120u : (a0) == 0x1026afaau ? 121u : (a0) == 0x1026afc0u ? 122u : (a0) == 0x1026afddu ? 123u : (a0) == 0x1026afefu ? 124u : (a0) == 0x1026affcu ? 125u : (a0) == 0x1026b003u ? 126u : (a0) == 0x1026b010u ? 127u : (a0) == 0x1026b017u ? 128u : (a0) == 0x1026b01cu ? 129u : (a0) == 0x1026b029u ? 130u : (a0) == 0x1026b03au ? 131u : (a0) == 0x1026b046u ? 132u : (a0) == 0x1026b04fu ? 133u : (a0) == 0x1026b054u ? 134u : (a0) == 0x1026b06fu ? 135u : (a0) == 0x1026b071u ? 136u : (a0) == 0x1026b07du ? 137u : (a0) == 0x1026b092u ? 138u : (a0) == 0x1026b0a0u ? 139u : (a0) == 0x1026b0acu ? 140u : (a0) == 0x1026b0bbu ? 141u : (a0) == 0x1026b0d1u ? 142u : (a0) == 0x1026b0e6u ? 143u : (a0) == 0x1026b0f9u ? 144u : (a0) == 0x1026b100u ? 145u : (a0) == 0x1026b10du ? 146u : (a0) == 0x1026b114u ? 147u : (a0) == 0x1026b120u ? 148u : (a0) == 0x1026b12fu ? 149u : (a0) == 0x1026b145u ? 150u : (a0) == 0x1026b15au ? 151u : (a0) == 0x1026b16du ? 152u : (a0) == 0x1026b17bu ? 153u : (a0) == 0x1026b194u ? 154u : (a0) == 0x1026b19fu ? 155u : (a0) == 0x1026b1afu ? 156u : (a0) == 0x1026b1c9u ? 157u : (a0) == 0x1026b1d0u ? 158u : (a0) == 0x1026b1dfu ? 159u : (a0) == 0x1026b1ecu ? 160u : (a0) == 0x1026b1f3u ? 161u : (a0) == 0x1026b1ffu ? 162u : (a0) == 0x1026b20eu ? 163u : (a0) == 0x1026b224u ? 164u : (a0) == 0x1026b239u ? 165u : (a0) == 0x1026b242u ? 166u : (a0) == 0x1026b247u ? 167u : (a0) == 0x1026b24du ? 168u : (a0) == 0x1026b256u ? 169u : (a0) == 0x1026b263u ? 170u : (a0) == 0x1026b26au ? 171u : (a0) == 0x1026b276u ? 172u : (a0) == 0x1026b285u ? 173u : (a0) == 0x1026b29bu ? 174u : (a0) == 0x1026b2b0u ? 175u : (a0) == 0x1026b2c9u ? 176u : (a0) == 0x1026b2eeu ? 177u : (a0) == 0x1026b30cu ? 178u : (a0) == 0x1026b313u ? 179u : (a0) == 0x1026b318u ? 180u : (a0) == 0x1026b325u ? 181u : (a0) == 0x1026b32cu ? 182u : (a0) == 0x1026b338u ? 183u : (a0) == 0x1026b347u ? 184u : (a0) == 0x1026b35du ? 185u : (a0) == 0x1026b372u ? 186u : (a0) == 0x1026b399u ? 187u : (a0) == 0x1026b3a0u ? 188u : (a0) == 0x1026b3afu ? 189u : (a0) == 0x1026b3b1u ? 190u : (a0) == 0x1026b3e7u ? 191u : (a0) == 0x1026b3e9u ? 192u : (a0) == 0x1026b3f2u ? 193u : (a0) == 0x1026b3f4u ? 194u : (a0) == 0x1026b3f9u ? 195u : (a0) == 0x1026b406u ? 196u : (a0) == 0x1026b41cu ? 197u : (a0) == 0x1026b42fu ? 198u : (a0) == 0x1026b43cu ? 199u : (a0) == 0x1026b443u ? 200u : (a0) == 0x1026b44fu ? 201u : (a0) == 0x1026b45eu ? 202u : (a0) == 0x1026b474u ? 203u : (a0) == 0x1026b489u ? 204u : (a0) == 0x1026b4b1u ? 205u : (a0) == 0x1026b4cdu ? 206u : (a0) == 0x1026b4d2u ? 207u : (a0) == 0x1026b4dfu ? 208u : (a0) == 0x1026b4e6u ? 209u : (a0) == 0x1026b4fau ? 210u : (a0) == 0x1026b4ffu ? 211u : (a0) == 0x1026b50cu ? 212u : (a0) == 0x1026b513u ? 213u : (a0) == 0x1026b520u ? 214u : (a0) == 0x1026b527u ? 215u : (a0) == 0x1026b54eu ? 216u : (a0) == 0x1026b569u ? 217u : (a0) == 0x1026b578u ? 218u : (a0) == 0x1026b587u ? 219u : (a0) == 0x1026b59du ? 220u : (a0) == 0x1026b5afu ? 221u : (a0) == 0x1026b5b1u ? 222u : (a0) == 0x1026b5b3u ? 223u : (a0) == 0x1026b5b8u ? 224u : (a0) == 0x1026b5bdu ? 225u : (a0) == 0x1026b5d0u ? 226u : (a0) == 0x1026b5deu ? 227u : (a0) == 0x1026b605u ? 228u : (a0) == 0x1026b60cu ? 229u : (a0) == 0x1026b61bu ? 230u : (a0) == 0x1026b628u ? 231u : (a0) == 0x1026b62fu ? 232u : (a0) == 0x1026b634u ? 233u : (a0) == 0x1026b641u ? 234u : (a0) == 0x1026b648u ? 235u : (a0) == 0x1026b663u ? 236u : (a0) == 0x1026b66au ? 237u : (a0) == 0x1026b66fu ? 238u : (a0) == 0x1026b67cu ? 239u : (a0) == 0x1026b683u ? 240u : (a0) == 0x1026b68fu ? 241u : (a0) == 0x1026b697u ? 242u : (a0) == 0x1026b6b6u ? 243u : (a0) == 0x1026b6bdu ? 244u : (a0) == 0x1026b6c2u ? 245u : (a0) == 0x1026b6cfu ? 246u : (a0) == 0x1026b6d6u ? 247u : (a0) == 0x1026b6e2u ? 248u : (a0) == 0x1026b6eau ? 249u : (a0) == 0x1026b709u ? 250u : (a0) == 0x1026b710u ? 251u : (a0) == 0x1026b715u ? 252u : (a0) == 0x1026b722u ? 253u : (a0) == 0x1026b729u ? 254u : (a0) == 0x1026b735u ? 255u : (a0) == 0x1026b73du ? 256u : (a0) == 0x1026b778u ? 257u : (a0) == 0x1026b77fu ? 258u : (a0) == 0x1026b784u ? 259u : (a0) == 0x1026b791u ? 260u : (a0) == 0x1026b798u ? 261u : (a0) == 0x1026b7a4u ? 262u : (a0) == 0x1026b7acu ? 263u : (a0) == 0x1026b7e7u ? 264u : (a0) == 0x1026b7eeu ? 265u : (a0) == 0x1026b7f3u ? 266u : (a0) == 0x1026b800u ? 267u : (a0) == 0x1026b807u ? 268u : (a0) == 0x1026b813u ? 269u : (a0) == 0x1026b81bu ? 270u : (a0) == 0x1026b831u ? 271u : (a0) == 0x1026b838u ? 272u : (a0) == 0x1026b842u ? 273u : (a0) == 0x1026b850u ? 274u : (a0) == 0x1026b858u ? 275u : (a0) == 0x1026b865u ? 276u : (a0) == 0x1026b86cu ? 277u : (a0) == 0x1026b876u ? 278u : (a0) == 0x1026b889u ? 279u : (a0) == 0x1026b891u ? 280u : (a0) == 0x1026b89eu ? 281u : (a0) == 0x1026b8a5u ? 282u : (a0) == 0x1026b8afu ? 283u : (a0) == 0x1026b8bbu ? 284u : (a0) == 0x1026b8cdu ? 285u : (a0) == 0x1026b8d7u ? 286u : (a0) == 0x1026b8e4u ? 287u : (a0) == 0x1026b8f1u ? 288u : (a0) == 0x1026b8f8u ? 289u : (a0) == 0x1026b904u ? 290u : (a0) == 0x1026b91au ? 291u : (a0) == 0x1026b953u ? 292u : (a0) == 0x1026b965u ? 293u : (a0) == 0x1026b972u ? 294u : (a0) == 0x1026b979u ? 295u : (a0) == 0x1026b985u ? 296u : (a0) == 0x1026b994u ? 297u : (a0) == 0x1026b997u ? 298u : (a0) == 0x1026b9a8u ? 299u : (a0) == 0x1026b9b4u ? 300u : (a0) == 0x1026b9bdu ? 301u : (a0) == 0x1026b9c2u ? 302u : (a0) == 0x1026b9d1u ? 303u : (a0) == 0x1026b9e0u ? 304u : (a0) == 0x1026b9f2u ? 305u : (a0) == 0x1026b9f7u ? 306u : (a0) == 0x1026ba04u ? 307u : (a0) == 0x1026ba10u ? 308u : (a0) == 0x1026ba1fu ? 309u : (a0) == 0x1026ba35u ? 310u : (a0) == 0x1026ba4eu ? 311u : (a0) == 0x1026ba74u ? 312u : (a0) == 0x1026ba89u ? 313u : (a0) == 0x1026ba9fu ? 314u : (a0) == 0x1026baaau ? 315u : (a0) == 0x1026bab6u ? 316u : (a0) == 0x1026baddu ? 317u : (a0) == 0x1026baf4u ? 318u : (a0) == 0x1026bb1bu ? 319u : (a0) == 0x1026bb22u ? 320u : (a0) == 0x1026bb31u ? 321u : (a0) == 0x1026bb33u ? 322u : (a0) == 0x1026bb57u ? 323u : (a0) == 0x1026bb59u ? 324u : (a0) == 0x1026bb5bu ? 325u : (a0) == 0x1026bb64u ? 326u : (a0) == 0x1026bb89u ? 327u : (a0) == 0x1026bba4u ? 328u : (a0) == 0x1026bbacu ? 329u : (a0) == 0x1026bbb1u ? 330u : (a0) == 0x1026bbb6u ? 331u : (a0) == 0x1026bbc3u ? 332u : (a0) == 0x1026bbcau ? 333u : (a0) == 0x1026bbdeu ? 334u : (a0) == 0x1026bbebu ? 335u : (a0) == 0x1026bbf2u ? 336u : (a0) == 0x1026bc08u ? 337u : (a0) == 0x1026bc23u ? 338u : (a0) == 0x1026bc32u ? 339u : (a0) == 0x1026bc41u ? 340u : (a0) == 0x1026bc57u ? 341u : (a0) == 0x1026bc69u ? 342u : (a0) == 0x1026bc6bu ? 343u : (a0) == 0x1026bc6du ? 344u : (a0) == 0x1026bc72u ? 345u : (a0) == 0x1026bc77u ? 346u : (a0) == 0x1026bcb9u ? 347u : (a0) == 0x1026bcd4u ? 348u : (a0) == 0x1026bce3u ? 349u : (a0) == 0x1026bcecu ? 350u : (a0) == 0x1026bceeu ? 351u : (a0) == 0x1026bd0cu ? 352u : (a0) == 0x1026bd13u ? 353u : (a0) == 0x1026bd1fu ? 354u : (a0) == 0x1026bd31u ? 355u : (a0) == 0x1026bd4cu ? 356u : (a0) == 0x1026bd53u ? 357u : (a0) == 0x1026bd5fu ? 358u : (a0) == 0x1026bd6eu ? 359u : (a0) == 0x1026bd7eu ? 360u : (a0) == 0x1026bd85u ? 361u : (a0) == 0x1026bd96u ? 362u : (a0) == 0x1026bd9bu ? 363u : (a0) == 0x1026bda0u ? 364u : (a0) == 0x1026bdafu ? 365u : 0u), (struct o_1026a8cd_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
