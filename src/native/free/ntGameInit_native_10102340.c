/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10102340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_native_10102340.h"
#include "AppMainLoop_FindTokenCopyDefault_10001f20.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"
#include "fn_103128b2_103128b2.h"
#include "ntGameInit_inner_step_10103870.h"
#include "ntGameInit_inner_step_a_10103330.h"
#include "ntGameInit_inner_step_b_100dbc70.h"
#include "ntGameInit_main_work_101033c0.h"
#include "ntGameInit_return_false_helper_100ed720.h"
#include "ntGameInit_start_winsock_100d9380.h"
#include "ntGameTimeSet_101039c0.h"
#include "ntGame_debug_printf_101032e0.h"
#include "ntSysConfig_100d9ad0.h"
#include "ntTimeSet_100dc360.h"

uint32_t ntGameInit_native(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[464];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 424;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_d0;
    uint32_t loc_d4;
    uint32_t loc_d8;
    uint32_t loc_dc;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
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
    case 0x10102356u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-364)); in_esi = xi_ld32(pnx_sp0 + (-360)); *out_edi = xi_ld32(pnx_sp0 + (-364)); *out_esi = xi_ld32(pnx_sp0 + (-360)); goto E_10102356;
    case 0x101023c6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; edi = machine_edi; goto E_101023c6;
    case 0x101023d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; edi = machine_edi; goto E_101023d7;
    case 0x101023f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; goto E_101023f8;
    case 0x10102409u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; goto E_10102409;
    case 0x1010241fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; goto E_1010241f;
    case 0x10102426u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; edi = machine_edi; goto E_10102426;
    case 0x10102430u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102430;
    case 0x1010243au: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1010243a;
    case 0x1010243fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1010243f;
    case 0x1010244cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1010244c;
    case 0x10102451u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10102451;
    case 0x10102459u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10102459;
    case 0x10102466u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10102466;
    case 0x10102471u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10102471;
    case 0x1010247cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1010247c;
    case 0x10102486u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10102486;
    case 0x10102492u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10102492;
    case 0x101024a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101024a1;
    case 0x101024adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101024ad;
    case 0x101024dau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101024da;
    case 0x1010250au: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1010250a;
    case 0x10102529u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102529;
    case 0x1010254cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010254c;
    case 0x10102581u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102581;
    case 0x101025c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101025c3;
    case 0x10102604u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102604;
    case 0x1010264bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010264b;
    case 0x10102674u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102674;
    case 0x10102699u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102699;
    case 0x101026beu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101026be;
    case 0x101026e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101026e7;
    case 0x101026f0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101026f0;
    case 0x101026fbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101026fb;
    case 0x10102702u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102702;
    case 0x10102709u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10102709;
    case 0x10102710u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10102710;
    case 0x10102717u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10102717;
    case 0x10102726u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102726;
    case 0x1010272du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010272d;
    case 0x10102737u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102737;
    case 0x10102741u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); goto E_10102741;
    case 0x10102750u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102750;
    case 0x10102757u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102757;
    case 0x10102761u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102761;
    case 0x1010276bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1010276b;
    case 0x1010277au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010277a;
    case 0x10102781u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102781;
    case 0x1010278bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010278b;
    case 0x101027acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_101027ac;
    case 0x101027c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101027c1;
    case 0x101027d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101027d0;
    case 0x101027d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101027d7;
    case 0x101027e1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101027e1;
    case 0x101027f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101027f1;
    case 0x10102800u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102800;
    case 0x10102807u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102807;
    case 0x10102811u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102811;
    case 0x1010281bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010281b;
    case 0x1010282au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010282a;
    case 0x10102831u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102831;
    case 0x1010283bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010283b;
    case 0x10102845u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102845;
    case 0x10102854u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102854;
    case 0x10102861u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102861;
    case 0x1010286bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010286b;
    case 0x10102871u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102871;
    case 0x1010287bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010287b;
    case 0x10102884u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102884;
    case 0x10102894u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102894;
    case 0x101028a3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101028a3;
    case 0x101028b6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101028b6;
    case 0x101028c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101028c3;
    case 0x101028d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101028d7;
    case 0x101028dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101028dc;
    case 0x101028e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101028e7;
    case 0x101028eau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101028ea;
    case 0x101028f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101028f9;
    case 0x10102900u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102900;
    case 0x10102914u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102914;
    case 0x10102917u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102917;
    case 0x10102926u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102926;
    case 0x1010292du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010292d;
    case 0x10102941u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102941;
    case 0x10102944u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102944;
    case 0x10102953u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102953;
    case 0x1010295au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010295a;
    case 0x10102964u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102964;
    case 0x1010296eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010296e;
    case 0x1010297du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010297d;
    case 0x10102984u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102984;
    case 0x1010298eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010298e;
    case 0x10102994u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102994;
    case 0x1010299cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010299c;
    case 0x101029abu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029ab;
    case 0x101029b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029b2;
    case 0x101029bcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029bc;
    case 0x101029c6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029c6;
    case 0x101029d5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029d5;
    case 0x101029dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029dc;
    case 0x101029e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029e6;
    case 0x101029ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029ec;
    case 0x101029f4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101029f4;
    case 0x10102a03u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a03;
    case 0x10102a0au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a0a;
    case 0x10102a14u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a14;
    case 0x10102a1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a1e;
    case 0x10102a2du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a2d;
    case 0x10102a34u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a34;
    case 0x10102a3eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a3e;
    case 0x10102a44u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a44;
    case 0x10102a4cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a4c;
    case 0x10102a89u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a89;
    case 0x10102a90u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a90;
    case 0x10102a9au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102a9a;
    case 0x10102aa9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102aa9;
    case 0x10102ab8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ab8;
    case 0x10102abfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102abf;
    case 0x10102ac9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ac9;
    case 0x10102ad8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ad8;
    case 0x10102ae7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ae7;
    case 0x10102aeeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102aee;
    case 0x10102af8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102af8;
    case 0x10102b07u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b07;
    case 0x10102b16u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b16;
    case 0x10102b1du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b1d;
    case 0x10102b27u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b27;
    case 0x10102b36u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b36;
    case 0x10102b41u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b41;
    case 0x10102b48u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b48;
    case 0x10102b5bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b5b;
    case 0x10102b5eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b5e;
    case 0x10102b69u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b69;
    case 0x10102b70u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b70;
    case 0x10102b7du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b7d;
    case 0x10102b89u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b89;
    case 0x10102b98u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b98;
    case 0x10102b9fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102b9f;
    case 0x10102ba9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ba9;
    case 0x10102bbcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102bbc;
    case 0x10102bebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102beb;
    case 0x10102bf4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102bf4;
    case 0x10102bfdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102bfd;
    case 0x10102c04u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c04;
    case 0x10102c11u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c11;
    case 0x10102c1au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c1a;
    case 0x10102c23u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c23;
    case 0x10102c49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c49;
    case 0x10102c58u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c58;
    case 0x10102c5fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c5f;
    case 0x10102c69u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c69;
    case 0x10102c75u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c75;
    case 0x10102c84u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c84;
    case 0x10102c8bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c8b;
    case 0x10102c95u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102c95;
    case 0x10102ca4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ca4;
    case 0x10102cb3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102cb3;
    case 0x10102cbau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102cba;
    case 0x10102cc4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102cc4;
    case 0x10102cd3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102cd3;
    case 0x10102ce2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ce2;
    case 0x10102ce9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ce9;
    case 0x10102cf3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102cf3;
    case 0x10102d07u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d07;
    case 0x10102d16u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d16;
    case 0x10102d1du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d1d;
    case 0x10102d27u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d27;
    case 0x10102d36u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d36;
    case 0x10102d41u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d41;
    case 0x10102d50u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d50;
    case 0x10102d57u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d57;
    case 0x10102d61u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d61;
    case 0x10102d70u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d70;
    case 0x10102d7fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d7f;
    case 0x10102d86u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d86;
    case 0x10102d90u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d90;
    case 0x10102d9fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102d9f;
    case 0x10102daeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102dae;
    case 0x10102db5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102db5;
    case 0x10102dbfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102dbf;
    case 0x10102dceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102dce;
    case 0x10102dddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ddd;
    case 0x10102de4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102de4;
    case 0x10102deeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102dee;
    case 0x10102dffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102dff;
    case 0x10102e0bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e0b;
    case 0x10102e1au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e1a;
    case 0x10102e21u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e21;
    case 0x10102e2bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e2b;
    case 0x10102e37u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e37;
    case 0x10102e46u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e46;
    case 0x10102e4du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e4d;
    case 0x10102e57u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e57;
    case 0x10102e63u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e63;
    case 0x10102e72u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e72;
    case 0x10102e79u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e79;
    case 0x10102e83u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e83;
    case 0x10102e8fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e8f;
    case 0x10102e9eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102e9e;
    case 0x10102ea5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ea5;
    case 0x10102eafu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102eaf;
    case 0x10102ec0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ec0;
    case 0x10102ecbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ecb;
    case 0x10102edau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102eda;
    case 0x10102ee1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ee1;
    case 0x10102eebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102eeb;
    case 0x10102efcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102efc;
    case 0x10102f08u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f08;
    case 0x10102f17u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f17;
    case 0x10102f1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f1e;
    case 0x10102f28u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f28;
    case 0x10102f39u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f39;
    case 0x10102f44u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f44;
    case 0x10102f53u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f53;
    case 0x10102f5au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f5a;
    case 0x10102f64u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f64;
    case 0x10102f75u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f75;
    case 0x10102f81u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102f81;
    case 0x10102fa5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102fa5;
    case 0x10102facu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102fac;
    case 0x10102fc3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102fc3;
    case 0x10102fd2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102fd2;
    case 0x10102fd9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102fd9;
    case 0x10102fe3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102fe3;
    case 0x10102feeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102fee;
    case 0x10102ffdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10102ffd;
    case 0x10103004u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103004;
    case 0x1010300eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010300e;
    case 0x10103011u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103011;
    case 0x10103020u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103020;
    case 0x10103027u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103027;
    case 0x10103031u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103031;
    case 0x10103034u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103034;
    case 0x10103043u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103043;
    case 0x1010304au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010304a;
    case 0x10103054u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103054;
    case 0x10103057u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103057;
    case 0x10103066u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103066;
    case 0x1010306du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010306d;
    case 0x10103077u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103077;
    case 0x1010307au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010307a;
    case 0x10103089u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103089;
    case 0x10103090u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103090;
    case 0x1010309au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010309a;
    case 0x1010309du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010309d;
    case 0x101030acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030ac;
    case 0x101030b3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030b3;
    case 0x101030bdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030bd;
    case 0x101030c0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030c0;
    case 0x101030cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030cf;
    case 0x101030d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030d6;
    case 0x101030e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030e0;
    case 0x101030e3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030e3;
    case 0x101030f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030f2;
    case 0x101030f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101030f9;
    case 0x10103105u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103105;
    case 0x10103142u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103142;
    case 0x1010314au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010314a;
    case 0x10103156u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103156;
    case 0x1010315du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010315d;
    case 0x10103168u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103168;
    case 0x1010316du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010316d;
    case 0x10103175u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103175;
    case 0x1010317cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010317c;
    case 0x10103181u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103181;
    case 0x10103189u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103189;
    case 0x10103194u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103194;
    case 0x101031cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101031cb;
    case 0x101031d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101031d1;
    case 0x101031deu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101031de;
    case 0x101031fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_101031fa;
    case 0x10103201u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103201;
    case 0x10103207u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103207;
    case 0x1010320eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010320e;
    case 0x1010321au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1010321a;
    case 0x10103228u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10103228;
    default: break;
    }
E_10102340:
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    xi_st32(pnx_sp0 + (-396), xi_ld32(pnx_sp0 + (-348)));
    (ntGameInit_inner_step_a(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-224)), in_df, in_eax, in_ebx, in_ecx, edi, in_edx, in_esi, edi, in_edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_10102356:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103647e0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x104e0af4u) = (uint32_t)(0x104dfdd8u);
;
    edi = 0x104dfdd8u;
    ecx = 0x11cu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x104e0af0u) = (uint32_t)(0x104e0248u);
;
    edi = 0x104e0248u;
    ecx = 0x22au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (12), (uint32_t)(0x7530u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (16), (uint32_t)(0x9c40u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (12)) << 2u;
    t2 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    xi_st32(XI_PTR(unsigned char *, t2) + (20), (uint32_t)(t1));
    t3 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    xi_st32(XI_PTR(unsigned char *, t3) + (24), (uint32_t)(0x493e0u));
    *out_eax = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-368)));
    t4 = ntTimeSet(0u, XI_CAST(unsigned char *, t1), 0x103647e0u, in_ebp, in_ebx, t1, edi, edx, in_esi, edx, in_esi, 0x103647e0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t5 = in_ecx;
    t6 = machine_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
E_101023c6:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x103647e0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-372)));
    t7 = ntTimeSet(0u, XI_CAST(unsigned char *, ecx), 0x103647e0u, in_ebp, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, 0x103647e0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t8 = in_ecx;
    t9 = machine_edx;
    eax = t7;
    ecx = t8;
    edx = t9;
E_101023d7:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x103647d0u));
    t10 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    xi_st32(XI_PTR(unsigned char *, t10) + (1088), (uint32_t)(3u));
    *out_eax = t10;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-376)));
    t11 = ntTimeSet(0u, XI_CAST(unsigned char *, ecx), 0x103647d0u, in_ebp, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, 0x103647d0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t12 = in_ecx;
    t13 = machine_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
E_101023f8:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0x103647e0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-380)));
    t14 = ntTimeSet(0u, XI_CAST(unsigned char *, ecx), 0x103647e0u, in_ebp, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, 0x103647e0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t15 = machine_edx;
    eax = t14;
    edx = t15;
E_10102409:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0x103647c8u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-384)));
    t16 = (AppMainLoop_FindTokenCopyDefault(0x103647c8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t17 = in_ecx;
    t18 = machine_edx;
    eax = t16;
    ecx = t17;
    edx = t18;
E_1010241f:
    if (eax == 0u) goto L_1010243a;
E_10102426:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x10364798u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (384), xi_ld32(pnx_sp0 + (-364)));
    t19 = (ntGame_debug_printf(0x10364798u, eax, ecx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t20 = in_ecx;
    t21 = machine_edx;
    eax = t19;
    ecx = t20;
    edx = t21;
E_10102430:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-348)));
    pnx_gcall(0x103158eeu, 0x0u, 0u, 0u, 0u, 5u, 0xffffffffu, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
    XI_TRAP(0x10102435u, "no way on");
    return 0;
L_1010243a: ;
E_1010243a:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-364)));
    t22 = pnx_gcall(0x100dbe50u, 0x0u, 0u, 0u, 0u, 0u);
    t23 = in_ecx;
    t24 = machine_edx;
    eax = t22;
    ecx = t23;
    edx = t24;
E_1010243f:
    if ((uint8_t)eax != 1u) goto L_1010320e;
E_1010244c:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t25 = ntGameInit_inner_step_b(0u);
    t26 = in_ecx;
    t27 = machine_edx;
    eax = t25;
    ecx = t26;
    edx = t27;
E_10102451:
    if ((uint8_t)eax != 1u) goto L_1010320e;
E_10102459:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364790u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t28 = (AppMainLoop_FindTokenCopyDefault(0x10364790u, 0u, eax, ecx, edx), 0u);
    t29 = in_ecx;
    eax = t28;
    ecx = t29;
E_10102466:
    if (eax == 0u)
    {
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        goto L_10102717;
    }
E_10102471:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    ntGameInit_inner_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), eax);
    t30 = in_ecx;
    t31 = machine_edx;
    ecx = t30;
    edx = t31;
E_1010247c:
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t32 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
    t33 = in_ecx;
    eax = t32;
    ecx = t33;
E_10102486:
    if (eax > 0x28u)
    {
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        goto L_10102717;
    }
E_10102492:
    t34 = xi_ld32(XI_PTR(unsigned char *, 0x10103268u + xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)) * 4u));
    switch (t34 - XI_RD)
    {
    case 0x101024a1u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_101024a1;
    case 0x101024adu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_101024ad;
    case 0x101024dau: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_101024da;
    case 0x1010250au: goto L_1010250a;
    case 0x10102529u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_10102529;
    case 0x1010254cu: goto L_1010254c;
    case 0x10102581u: goto L_10102581;
    case 0x101025c3u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_101025c3;
    case 0x10102604u: goto L_10102604;
    case 0x1010264bu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_1010264b;
    case 0x10102674u: goto L_10102674;
    case 0x10102699u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_10102699;
    case 0x101026beu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_101026be;
    case 0x101026e7u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_101026e7;
    case 0x101026f0u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); goto L_101026f0;
    case 0x10102717u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101032a8u + eax)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto L_10102717;
    default: XI_TRAP(0x1010249au, "switch");
    }
    return 0;
L_101024a1: ;
E_101024a1:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
L_10102702: ;
E_10102702:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    loc_d4 = 0u;
L_10102709: ;
E_10102709:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    loc_d0 = 0u;
L_10102710: ;
E_10102710:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
L_10102717: ;
E_10102717:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364788u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-364)));
    t43 = (AppMainLoop_FindTokenCopyDefault(0x10364788u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t44 = in_ecx;
    t45 = machine_edx;
    eax = t43;
    ecx = t44;
    edx = t45;
E_10102726:
    if (eax == 0u)
    {
        loc_dc = xi_ld32(pnx_sp0 + (-220));
    }
    else
    {
E_1010272d:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t46 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t47 = machine_edx;
        eax = t46;
        edx = t47;
E_10102737:
        xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
        loc_dc = eax;
    }
E_10102741:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036477cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t48 = (AppMainLoop_FindTokenCopyDefault(0x1036477cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t49 = in_ecx;
    t50 = machine_edx;
    eax = t48;
    ecx = t49;
    edx = t50;
E_10102750:
    if (eax == 0u)
    {
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
    }
    else
    {
E_10102757:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t51 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t52 = in_ecx;
        t53 = machine_edx;
        eax = t51;
        ecx = t52;
        edx = t53;
E_10102761:
        xi_st32(pnx_sp0 + (-216), (uint32_t)(eax));
        loc_d8 = eax;
    }
E_1010276b:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364770u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t54 = (AppMainLoop_FindTokenCopyDefault(0x10364770u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t55 = in_ecx;
    t56 = machine_edx;
    eax = t54;
    ecx = t55;
    edx = t56;
E_1010277a:
    if (eax == 0u)
    {
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
    }
    else
    {
E_10102781:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t57 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t57;
E_1010278b:
        xi_st32(pnx_sp0 + (-224), (uint32_t)(eax));
        t58 = xi_divu(eax, 0x3e8u);
        t59 = xi_modu(eax, 0x3e8u);
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t59));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t58));
        ecx = 0x3e8u;
        loc_dc = t59;
        loc_d8 = t58;
    }
E_101027ac:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(loc_d8));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(loc_dc));
    *out_edx = loc_d8;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-372)));
    t60 = (ntSysConfig(loc_dc, &pnx_callee_eax), 0u);
    t61 = machine_edx;
    eax = t60;
    edx = t61;
E_101027c1:
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x10364768u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-372)));
    t62 = (AppMainLoop_FindTokenCopyDefault(0x10364768u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t63 = in_ecx;
    eax = t62;
    ecx = t63;
E_101027d0:
    if (eax != 0u)
    {
E_101027d7:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-364)));
        t64 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t64;
E_101027e1:
        t65 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st16(XI_PTR(unsigned char *, t65) + (340), (uint16_t)((uint16_t)eax));
        ecx = t65;
    }
E_101027f1:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364760u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t66 = (AppMainLoop_FindTokenCopyDefault(0x10364760u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t67 = in_ecx;
    t68 = machine_edx;
    eax = t66;
    ecx = t67;
    edx = t68;
E_10102800:
    if (eax != 0u)
    {
E_10102807:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_ebx = 1u;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t69 = ntTimeSet(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), in_ebp, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
        t70 = machine_edx;
        eax = t69;
        edx = t70;
E_10102811:
        xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
    }
E_1010281b:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036475cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t71 = (AppMainLoop_FindTokenCopyDefault(0x1036475cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t72 = in_ecx;
    t73 = machine_edx;
    eax = t71;
    ecx = t72;
    edx = t73;
E_1010282a:
    if (eax != 0u)
    {
E_10102831:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_ebx = 1u;
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t74 = ntTimeSet(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), in_ebp, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
        t75 = in_ecx;
        t76 = machine_edx;
        eax = t74;
        ecx = t75;
        edx = t76;
E_1010283b:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(eax));
    }
E_10102845:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364754u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t77 = (AppMainLoop_FindTokenCopyDefault(0x10364754u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t78 = in_ecx;
    t79 = machine_edx;
    eax = t77;
    ecx = t78;
    edx = t79;
E_10102854:
    if (eax == 0u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x10329480u));
E_1010287b:
        if (xi_ld32(pnx_sp0 + (-212)) == 1u)
        {
E_10102884:
            t86 = xi_ld16(pnx_sp0 + (-12));
            xi_st16(pnx_sp0 + (-194), (uint16_t)((uint16_t)t86));
            edx = (edx & 0xffff0000u) | t86;
        }
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x10329480u));
E_10102861:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t80 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t81 = in_ecx;
        t82 = machine_edx;
        eax = t80;
        ecx = t81;
        edx = t82;
E_1010286b:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t83 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t84 = in_ecx;
        t85 = machine_edx;
        eax = t83;
        ecx = t84;
        edx = t85;
E_10102871:
        xi_st16(pnx_sp0 + (-194), (uint16_t)((uint16_t)eax));
    }
E_10102894:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036474cu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t87 = (AppMainLoop_FindTokenCopyDefault(0x1036474cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t88 = in_ecx;
    eax = t87;
    ecx = t88;
E_101028a3:
    if (eax == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104e0af0u)) + 0x140u;
E_101028dc:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0x1034f2b8u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(edx));
        *out_ebx = 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-352)));
        fn_10312031(0u, XI_CAST(unsigned char *, edx), 0x1034f2b8u, xi_ld32(pnx_sp0 + (-364)), eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t92 = in_ecx;
        t93 = machine_edx;
        ecx = t92;
        edx = t93;
E_101028e7: ;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x104e0af0u)) + 0x140u;
E_101028b6:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(edx));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (352), xi_ld32(pnx_sp0 + (-364)));
        fn_10312090(edx, (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), 0x10u, eax, machine_edx, &pnx_callee_edx);
        t89 = machine_edx;
        edx = t89;
E_101028c3:
        xi_st32(pnx_sp0 + (-380), (uint32_t)(0x50u));
        xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-376)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), 0x50u, (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), machine_edx, &pnx_callee_edx);
        t90 = in_ecx;
        t91 = machine_edx;
        ecx = t90;
        edx = t91;
E_101028d7: ;
    }
E_101028ea:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364744u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-364)));
    t94 = (AppMainLoop_FindTokenCopyDefault(0x10364744u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t95 = in_ecx;
    t96 = machine_edx;
    eax = t94;
    ecx = t95;
    edx = t96;
E_101028f9:
    if (eax != 0u)
    {
E_10102900:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0x50u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), 0x50u, eax, machine_edx, &pnx_callee_edx);
        t97 = in_ecx;
        t98 = machine_edx;
        ecx = t97;
        edx = t98;
E_10102914: ;
    }
E_10102917:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036473cu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t99 = (AppMainLoop_FindTokenCopyDefault(0x1036473cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t100 = in_ecx;
    t101 = machine_edx;
    eax = t99;
    ecx = t100;
    edx = t101;
E_10102926:
    if (eax != 0u)
    {
E_1010292d:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0x50u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), 0x50u, eax, machine_edx, &pnx_callee_edx);
        t102 = in_ecx;
        t103 = machine_edx;
        ecx = t102;
        edx = t103;
E_10102941: ;
    }
E_10102944:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364734u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t104 = (AppMainLoop_FindTokenCopyDefault(0x10364734u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t105 = in_ecx;
    t106 = machine_edx;
    eax = t104;
    ecx = t105;
    edx = t106;
E_10102953:
    if (eax != 0u)
    {
E_1010295a:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t107 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t108 = in_ecx;
        eax = t107;
        ecx = t108;
E_10102964:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    }
E_1010296e:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364728u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t109 = (AppMainLoop_FindTokenCopyDefault(0x10364728u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t110 = in_ecx;
    t111 = machine_edx;
    eax = t109;
    ecx = t110;
    edx = t111;
E_1010297d:
    if (eax != 0u)
    {
E_10102984:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t112 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t113 = in_ecx;
        t114 = machine_edx;
        eax = t112;
        ecx = t113;
        edx = t114;
E_1010298e:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t115 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t116 = machine_edx;
        eax = t115;
        edx = t116;
E_10102994:
        xi_st16(pnx_sp0 + (-12), (uint16_t)((uint16_t)eax));
    }
E_1010299c:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036471cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t117 = (AppMainLoop_FindTokenCopyDefault(0x1036471cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t118 = in_ecx;
    t119 = machine_edx;
    eax = t117;
    ecx = t118;
    edx = t119;
E_101029ab:
    if (eax != 0u)
    {
E_101029b2:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_ebx = 1u;
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t120 = ntTimeSet(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), in_ebp, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
        t121 = in_ecx;
        t122 = machine_edx;
        eax = t120;
        ecx = t121;
        edx = t122;
E_101029bc:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(eax));
    }
E_101029c6:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364710u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t123 = (AppMainLoop_FindTokenCopyDefault(0x10364710u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t124 = in_ecx;
    t125 = machine_edx;
    eax = t123;
    ecx = t124;
    edx = t125;
E_101029d5:
    if (eax != 0u)
    {
E_101029dc:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t126 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t127 = in_ecx;
        t128 = machine_edx;
        eax = t126;
        ecx = t127;
        edx = t128;
E_101029e6:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t129 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t130 = in_ecx;
        eax = t129;
        ecx = t130;
E_101029ec:
        xi_st16(pnx_sp0 + (-194), (uint16_t)((uint16_t)eax));
    }
E_101029f4:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364704u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t131 = (AppMainLoop_FindTokenCopyDefault(0x10364704u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t132 = in_ecx;
    t133 = machine_edx;
    eax = t131;
    ecx = t132;
    edx = t133;
E_10102a03:
    if (eax != 0u)
    {
E_10102a0a:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_ebx = 1u;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t134 = ntTimeSet(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), in_ebp, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
        t135 = machine_edx;
        eax = t134;
        edx = t135;
E_10102a14:
        xi_st32(pnx_sp0 + (-188), (uint32_t)(eax));
    }
E_10102a1e:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646f8u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t136 = (AppMainLoop_FindTokenCopyDefault(0x103646f8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t137 = in_ecx;
    eax = t136;
    ecx = t137;
E_10102a2d:
    if (eax != 0u)
    {
E_10102a34:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t138 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t139 = in_ecx;
        t140 = machine_edx;
        eax = t138;
        ecx = t139;
        edx = t140;
E_10102a3e:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t141 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        eax = t141;
E_10102a44:
        xi_st16(pnx_sp0 + (-192), (uint16_t)((uint16_t)eax));
    }
E_10102a4c:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (304), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (308), (uint32_t)(0u));
    t142 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t142) + (312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646f4u));
    t143 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t143) + (316), (uint32_t)(0u));
    *out_eax = t143;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t144 = (AppMainLoop_FindTokenCopyDefault(0x103646f4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t145 = in_ecx;
    eax = t144;
    ecx = t145;
E_10102a89:
    if (eax != 0u)
    {
E_10102a90:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t146 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t146;
E_10102a9a:
        t147 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t147) + (304), (uint32_t)(eax));
        ecx = t147;
    }
E_10102aa9:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646f0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t148 = (AppMainLoop_FindTokenCopyDefault(0x103646f0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t149 = in_ecx;
    t150 = machine_edx;
    eax = t148;
    ecx = t149;
    edx = t150;
E_10102ab8:
    if (eax != 0u)
    {
E_10102abf:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t151 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t151;
E_10102ac9:
        t152 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t152) + (308), (uint32_t)(eax));
        ecx = t152;
    }
E_10102ad8:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646ecu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t153 = (AppMainLoop_FindTokenCopyDefault(0x103646ecu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t154 = in_ecx;
    t155 = machine_edx;
    eax = t153;
    ecx = t154;
    edx = t155;
E_10102ae7:
    if (eax != 0u)
    {
E_10102aee:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t156 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t156;
E_10102af8:
        t157 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t157) + (312), (uint32_t)(eax));
        ecx = t157;
    }
E_10102b07:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646e4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t158 = (AppMainLoop_FindTokenCopyDefault(0x103646e4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t159 = in_ecx;
    t160 = machine_edx;
    eax = t158;
    ecx = t159;
    edx = t160;
E_10102b16:
    if (eax != 0u)
    {
E_10102b1d:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t161 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t162 = machine_edx;
        eax = t161;
        edx = t162;
E_10102b27:
        t163 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t163) + (316), (uint32_t)(eax));
        ecx = t163;
    }
E_10102b36:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646e0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t164 = (AppMainLoop_FindTokenCopyDefault(0x103646e0u, 0u, eax, ecx, edx), 0u);
    t165 = in_ecx;
    t166 = machine_edx;
    eax = t164;
    ecx = t165;
    edx = t166;
E_10102b41:
    if (eax != 0u)
    {
E_10102b48:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
        t167 = (XI_GLOBAL(uint32_t, 0x104e0af0u)) + 0xc8u;
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t167));
        *out_eax = eax;
        *out_edx = t167;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
        t168 = ntGameInit_inner_step(XI_CAST(unsigned char *, ecx), t167, eax);
        t169 = in_ecx;
        t170 = machine_edx;
        eax = t168;
        ecx = t169;
        edx = t170;
E_10102b5b: ;
    }
E_10102b5e:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646d4u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t171 = (AppMainLoop_FindTokenCopyDefault(0x103646d4u, 0u, eax, ecx, edx), 0u);
    t172 = in_ecx;
    eax = t171;
    ecx = t172;
E_10102b69:
    if (eax == 0u)
    {
E_10102b7d:
        t174 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t174) + (196), (uint32_t)(1u));
        ecx = t174;
    }
    else
    {
E_10102b70:
        t173 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t173) + (196), (uint32_t)(0u));
        eax = t173;
    }
E_10102b89:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646c8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t175 = (AppMainLoop_FindTokenCopyDefault(0x103646c8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t176 = in_ecx;
    t177 = machine_edx;
    eax = t175;
    ecx = t176;
    edx = t177;
E_10102b98:
    if (eax == 0u)
    {
E_10102c11:
        if (xi_ld32(pnx_sp0 + (-208)) == 1u) goto L_10102c23;
E_10102c1a:
        if (xi_ld32(pnx_sp0 + (-212)) != 1u) goto L_10102c49;
L_10102c23: ;
E_10102c23:
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (12), (uint32_t)(0x36ee80u));
        t183 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        xi_st32(XI_PTR(unsigned char *, t183) + (16), (uint32_t)(0x37d8e0u));
        t184 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        xi_st32(XI_PTR(unsigned char *, t184) + (20), (uint32_t)(0x38c340u));
        eax = t184;
        edx = t183;
    }
    else
    {
E_10102b9f:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t178 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t178;
E_10102ba9:
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        t179 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        xi_st32(XI_PTR(unsigned char *, t179) + (12), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-368)));
        t180 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t180;
E_10102bbc:
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (16), (uint32_t)(eax + 0xbb8u));
        t181 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (12)) << 2u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (20), (uint32_t)(t181));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (20)) <= 0x493e0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (20));
            edx = t181;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (20));
            ecx = (XI_GLOBAL(uint32_t, 0x104e0af4u));
            edx = t181;
E_10102beb:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) >= 0x4baf0u)
            {
E_10102bfd:
                if (eax > 0x493e0u)
                {
E_10102c04:
                    t182 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) + 0x2710u;
                    xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(t182));
                    eax = t182;
                }
            }
            else
            {
E_10102bf4:
                xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(0x493e0u));
            }
        }
    }
L_10102c49: ;
E_10102c49:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646bcu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-364)));
    t185 = (AppMainLoop_FindTokenCopyDefault(0x103646bcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t186 = in_ecx;
    eax = t185;
    ecx = t186;
E_10102c58:
    if (eax != 0u)
    {
E_10102c5f:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t187 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t187;
E_10102c69:
        t188 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        xi_st32(XI_PTR(unsigned char *, t188) + (16), (uint32_t)(eax));
        ecx = t188;
    }
E_10102c75:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646b0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t189 = (AppMainLoop_FindTokenCopyDefault(0x103646b0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t190 = in_ecx;
    t191 = machine_edx;
    eax = t189;
    ecx = t190;
    edx = t191;
E_10102c84:
    if (eax != 0u)
    {
E_10102c8b:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t192 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t192;
E_10102c95:
        t193 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t193) + (348), (uint32_t)(eax));
        ecx = t193;
    }
E_10102ca4:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103646a0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t194 = (AppMainLoop_FindTokenCopyDefault(0x103646a0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t195 = in_ecx;
    t196 = machine_edx;
    eax = t194;
    ecx = t195;
    edx = t196;
E_10102cb3:
    if (eax != 0u)
    {
E_10102cba:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t197 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t197;
E_10102cc4:
        t198 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t198) + (348), (uint32_t)(eax));
        ecx = t198;
    }
E_10102cd3:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364698u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t199 = (AppMainLoop_FindTokenCopyDefault(0x10364698u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t200 = in_ecx;
    t201 = machine_edx;
    eax = t199;
    ecx = t200;
    edx = t201;
E_10102ce2:
    if (eax != 0u)
    {
E_10102ce9:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t202 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t202;
E_10102cf3:
        t203 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t203) + (352), (uint32_t)((uint16_t)eax));
        eax = (uint16_t)eax;
        ecx = t203;
    }
E_10102d07:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036468cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t204 = (AppMainLoop_FindTokenCopyDefault(0x1036468cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t205 = in_ecx;
    t206 = machine_edx;
    eax = t204;
    ecx = t205;
    edx = t206;
E_10102d16:
    if (eax != 0u)
    {
E_10102d1d:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t207 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t208 = machine_edx;
        eax = t207;
        edx = t208;
E_10102d27:
        t209 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t209) + (356), (uint32_t)(eax));
        ecx = t209;
    }
E_10102d36:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364680u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t210 = (AppMainLoop_FindTokenCopyDefault(0x10364680u, 0u, eax, ecx, edx), 0u);
    t211 = in_ecx;
    eax = t210;
    ecx = t211;
E_10102d41:
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x10364674u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-372)));
    t212 = (AppMainLoop_FindTokenCopyDefault(0x10364674u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t213 = in_ecx;
    t214 = machine_edx;
    eax = t212;
    ecx = t213;
    edx = t214;
E_10102d50:
    if (eax != 0u)
    {
E_10102d57:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-364)));
        t215 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t215;
E_10102d61:
        t216 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t216) + (344), (uint32_t)(eax));
        ecx = t216;
    }
E_10102d70:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364670u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t217 = (AppMainLoop_FindTokenCopyDefault(0x10364670u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t218 = in_ecx;
    t219 = machine_edx;
    eax = t217;
    ecx = t218;
    edx = t219;
E_10102d7f:
    if (eax != 0u)
    {
E_10102d86:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t220 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t220;
E_10102d90:
        t221 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t221) + (364), (uint32_t)(eax));
        ecx = t221;
    }
E_10102d9f:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036466cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t222 = (AppMainLoop_FindTokenCopyDefault(0x1036466cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t223 = in_ecx;
    t224 = machine_edx;
    eax = t222;
    ecx = t223;
    edx = t224;
E_10102dae:
    if (eax != 0u)
    {
E_10102db5:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t225 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t225;
E_10102dbf:
        t226 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t226) + (368), (uint32_t)(eax));
        ecx = t226;
    }
E_10102dce:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364664u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t227 = (AppMainLoop_FindTokenCopyDefault(0x10364664u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t228 = in_ecx;
    t229 = machine_edx;
    eax = t227;
    ecx = t228;
    edx = t229;
E_10102ddd:
    if (eax == 0u)
    {
E_10102dff:
        t233 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t233) + (360), (uint32_t)(1u));
        edx = t233;
    }
    else
    {
E_10102de4:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t230 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t231 = machine_edx;
        eax = t230;
        edx = t231;
E_10102dee:
        t232 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t232) + (360), (uint32_t)(eax));
        ecx = t232;
    }
E_10102e0b:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036465cu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t234 = (AppMainLoop_FindTokenCopyDefault(0x1036465cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t235 = in_ecx;
    t236 = machine_edx;
    eax = t234;
    ecx = t235;
    edx = t236;
E_10102e1a:
    if (eax != 0u)
    {
E_10102e21:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t237 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t238 = in_ecx;
        eax = t237;
        ecx = t238;
E_10102e2b:
        t239 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        xi_st32(XI_PTR(unsigned char *, t239) + (32), (uint32_t)(eax));
        edx = t239;
    }
E_10102e37:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364654u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t240 = (AppMainLoop_FindTokenCopyDefault(0x10364654u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t241 = in_ecx;
    t242 = machine_edx;
    eax = t240;
    ecx = t241;
    edx = t242;
E_10102e46:
    if (eax != 0u)
    {
E_10102e4d:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t243 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t244 = in_ecx;
        eax = t243;
        ecx = t244;
E_10102e57:
        t245 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        xi_st32(XI_PTR(unsigned char *, t245) + (36), (uint32_t)(eax));
        edx = t245;
    }
E_10102e63:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036464cu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t246 = (AppMainLoop_FindTokenCopyDefault(0x1036464cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t247 = in_ecx;
    t248 = machine_edx;
    eax = t246;
    ecx = t247;
    edx = t248;
E_10102e72:
    if (eax != 0u)
    {
E_10102e79:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t249 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t250 = in_ecx;
        eax = t249;
        ecx = t250;
E_10102e83:
        t251 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        xi_st32(XI_PTR(unsigned char *, t251) + (40), (uint32_t)(eax));
        edx = t251;
    }
E_10102e8f:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364644u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t252 = (AppMainLoop_FindTokenCopyDefault(0x10364644u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t253 = machine_edx;
    eax = t252;
    edx = t253;
E_10102e9e:
    if (eax == 0u)
    {
E_10102ec0:
        t256 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t256) + (376), (uint32_t)(0u));
        eax = t256;
    }
    else
    {
E_10102ea5:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t254 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t254;
E_10102eaf:
        t255 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t255) + (376), (uint32_t)(eax));
        edx = t255;
    }
E_10102ecb:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036463cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t257 = (AppMainLoop_FindTokenCopyDefault(0x1036463cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t258 = in_ecx;
    eax = t257;
    ecx = t258;
E_10102eda:
    if (eax == 0u)
    {
E_10102efc:
        t262 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t262) + (376), (uint32_t)(0u));
        edx = t262;
    }
    else
    {
E_10102ee1:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t259 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t260 = machine_edx;
        eax = t259;
        edx = t260;
E_10102eeb:
        t261 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t261) + (380), (uint32_t)(eax));
        ecx = t261;
    }
E_10102f08:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364634u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t263 = (AppMainLoop_FindTokenCopyDefault(0x10364634u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t264 = machine_edx;
    eax = t263;
    edx = t264;
E_10102f17:
    if (eax == 0u)
    {
E_10102f39:
        t267 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t267) + (384), (uint32_t)(0u));
        eax = t267;
    }
    else
    {
E_10102f1e:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t265 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        eax = t265;
E_10102f28:
        t266 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t266) + (384), (uint32_t)(eax));
        edx = t266;
    }
E_10102f44:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036462cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t268 = (AppMainLoop_FindTokenCopyDefault(0x1036462cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t269 = in_ecx;
    eax = t268;
    ecx = t269;
E_10102f53:
    if (eax == 0u)
    {
E_10102f75:
        t272 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t272) + (388), (uint32_t)(0u));
        edx = t272;
    }
    else
    {
E_10102f5a:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t270 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t271 = machine_edx;
        eax = t270;
        edx = t271;
E_10102f64:
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (388), (uint32_t)(eax));
    }
E_10102f81:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364624u));
    t273 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st16(XI_PTR(unsigned char *, t273) + (392), (uint16_t)(0u));
    t274 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st16(XI_PTR(unsigned char *, t274) + (394), (uint16_t)(0u));
    *out_eax = t273;
    *out_ecx = t274;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t275 = (AppMainLoop_FindTokenCopyDefault(0x10364624u, 0u, eax, ecx, edx), 0u);
    t276 = in_ecx;
    t277 = machine_edx;
    eax = t275;
    ecx = t276;
    edx = t277;
E_10102fa5:
    if (eax != 0u)
    {
E_10102fac:
        t278 = xi_ld32(pnx_sp0 + (-212));
        xi_st16(pnx_sp0 + (-10), (uint16_t)((int32_t)t278 >= 3));
        edx = (int32_t)t278 >= 3;
    }
E_10102fc3:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364618u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t279 = (AppMainLoop_FindTokenCopyDefault(0x10364618u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t280 = in_ecx;
    t281 = machine_edx;
    eax = t279;
    ecx = t280;
    edx = t281;
E_10102fd2:
    if (eax != 0u)
    {
E_10102fd9:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t282 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t283 = in_ecx;
        eax = t282;
        ecx = t283;
E_10102fe3:
        xi_st16(pnx_sp0 + (-8), (uint16_t)((uint16_t)eax));
    }
E_10102fee:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1036460cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t284 = (AppMainLoop_FindTokenCopyDefault(0x1036460cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t285 = in_ecx;
    t286 = machine_edx;
    eax = t284;
    ecx = t285;
    edx = t286;
E_10102ffd:
    if (eax != 0u)
    {
E_10103004:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t287 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t288 = machine_edx;
        eax = t287;
        edx = t288;
E_1010300e: ;
    }
E_10103011:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10364604u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t289 = (AppMainLoop_FindTokenCopyDefault(0x10364604u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t290 = in_ecx;
    t291 = machine_edx;
    eax = t289;
    ecx = t290;
    edx = t291;
E_10103020:
    if (eax != 0u)
    {
E_10103027:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        (fn_103128b2((uint32_t)(uintptr_t)(pnx_sp0 + (-352))), 0u);
        t292 = in_ecx;
        t293 = machine_edx;
        ecx = t292;
        edx = t293;
E_10103031: ;
    }
E_10103034:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103645fcu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t294 = (AppMainLoop_FindTokenCopyDefault(0x103645fcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t295 = in_ecx;
    t296 = machine_edx;
    eax = t294;
    ecx = t295;
    edx = t296;
E_10103043:
    if (eax != 0u)
    {
E_1010304a:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t297 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t298 = in_ecx;
        eax = t297;
        ecx = t298;
E_10103054: ;
    }
E_10103057:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103645f4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t299 = (AppMainLoop_FindTokenCopyDefault(0x103645f4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t300 = in_ecx;
    t301 = machine_edx;
    eax = t299;
    ecx = t300;
    edx = t301;
E_10103066:
    if (eax != 0u)
    {
E_1010306d:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t302 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t303 = machine_edx;
        eax = t302;
        edx = t303;
E_10103077: ;
    }
E_1010307a:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103645ecu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t304 = (AppMainLoop_FindTokenCopyDefault(0x103645ecu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t305 = in_ecx;
    t306 = machine_edx;
    eax = t304;
    ecx = t305;
    edx = t306;
E_10103089:
    if (eax != 0u)
    {
E_10103090:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        (fn_103128b2((uint32_t)(uintptr_t)(pnx_sp0 + (-352))), 0u);
        t307 = in_ecx;
        t308 = machine_edx;
        ecx = t307;
        edx = t308;
E_1010309a: ;
    }
E_1010309d:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103645e4u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t309 = (AppMainLoop_FindTokenCopyDefault(0x103645e4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t310 = in_ecx;
    t311 = machine_edx;
    eax = t309;
    ecx = t310;
    edx = t311;
E_101030ac:
    if (eax != 0u)
    {
E_101030b3:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t312 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t313 = in_ecx;
        eax = t312;
        ecx = t313;
E_101030bd: ;
    }
E_101030c0:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103645dcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t314 = (AppMainLoop_FindTokenCopyDefault(0x103645dcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    t315 = in_ecx;
    t316 = machine_edx;
    eax = t314;
    ecx = t315;
    edx = t316;
E_101030cf:
    if (eax != 0u)
    {
E_101030d6:
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
        t317 = (fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))), 0u);
        t318 = machine_edx;
        eax = t317;
        edx = t318;
E_101030e0: ;
    }
E_101030e3:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103645d4u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t319 = (AppMainLoop_FindTokenCopyDefault(0x103645d4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), eax, ecx, edx), 0u);
    eax = t319;
E_101030f2:
    if (eax != 0u)
    {
E_101030f9:
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (2212), (uint32_t)(1u));
    }
E_10103105:
    t320 = xi_ld32(pnx_sp0 + (-212));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (4), (uint32_t)(t320));
    t321 = xi_ld32(pnx_sp0 + (-208));
    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104e0af4u)) + (0), (uint32_t)(t321));
    t322 = xi_ld32(pnx_sp0 + (-220));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (188), (uint32_t)(t322));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (36)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        goto L_1010314a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (36));
E_10103142:
    if ((int32_t)ecx <= 768) goto L_10103156;
L_1010314a: ;
E_1010314a:
    xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(0x300u));
    eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
L_10103156: ;
E_10103156:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (40)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        goto L_1010316d;
    }
E_1010315d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (36)) > 512) goto L_10103175;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
E_10103168:
    xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(ecx));
L_1010317c: ;
E_1010317c:
    eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
L_10103181: ;
E_10103181:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (36)) >= 12)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
E_10103189:
        xi_st32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)(ecx - 0xcu));
        eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    }
E_10103194:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    t323 = xi_ld32(XI_PTR(unsigned char *, eax) + (40)) + 0x700u;
    xi_st32(XI_PTR(unsigned char *, eax) + (44), (uint32_t)(t323));
    t324 = xi_ld16(pnx_sp0 + (-10));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (8), (uint16_t)((uint16_t)t324));
    t325 = xi_ld16(pnx_sp0 + (-8));
    t326 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    xi_st16(XI_PTR(unsigned char *, t326) + (10), (uint16_t)((uint16_t)t325));
    *out_eax = (eax & 0xffff0000u) | t324;
    *out_ecx = (t323 & 0xffff0000u) | t325;
    *out_edx = t326;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-364)));
    t327 = pnx_gcall(0x100dc150u, 0x0u, 0u, 0u, 0u, 2u, 0u, 0u);
    t328 = in_ecx;
    t329 = machine_edx;
    eax = t327;
    ecx = t328;
    edx = t329;
E_101031cb:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-372)));
    t330 = (ntGameTimeSet(0u, eax, ecx, edx, &pnx_callee_eax), 0u);
    t331 = in_ecx;
    t332 = machine_edx;
    eax = t330;
    ecx = t331;
    edx = t332;
E_101031d1:
    if (xi_ld16(pnx_sp0 + (-10)) == 0u) goto L_10103201;
E_101031de:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x103645c4u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x10357fb8u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x103645b4u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-380)));
    t333 = (ntGameInit_return_false_helper(&pnx_callee_eax), 0u);
    t334 = in_ecx;
    t335 = machine_edx;
    eax = t333;
    ecx = t334;
    edx = t335;
E_101031fa:
    if ((int32_t)eax < 0) goto L_1010320e;
L_10103201: ;
E_10103201:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-364)));
    t336 = (ntGameInit_start_winsock(ecx, edx, &pnx_callee_eax), 0u);
    t337 = machine_edx;
    eax = t336;
    edx = t337;
E_10103207:
    if (eax == 0u) goto L_1010321a;
L_1010320e: ;
E_1010320e:
    *out_ebx = xi_ld32(pnx_sp0 + (-356));
    *out_esi = xi_ld32(pnx_sp0 + (-360));
    *out_edi = xi_ld32(pnx_sp0 + (-364));
    return eax & 0xffffff00u;
L_101024ad: ;
E_101024ad:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (144), (uint32_t)(1u));
    loc_d4 = 1u;
    loc_d0 = 0u;
    goto L_10102717;
L_101024da: ;
E_101024da:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    t42 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t42) + (144), (uint32_t)(1u));
    eax = t42;
    loc_d4 = 2u;
    loc_d0 = 0u;
    goto L_10102717;
L_1010250a: ;
E_1010250a:
    t41 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t41) + (144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    ecx = t41;
    loc_d4 = 3u;
    goto L_10102709;
L_10102529: ;
E_10102529:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    loc_d4 = 4u;
    goto L_10102709;
L_1010254c: ;
E_1010254c:
    t39 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t39) + (4), (uint32_t)(1u));
    t40 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t40) + (144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-196), (uint8_t)(1u));
    eax = t39;
    ecx = t40;
    loc_d4 = 1u;
    loc_d0 = 1u;
    goto L_10102710;
L_10102581: ;
E_10102581:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (4), (uint32_t)(2u));
    t38 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t38) + (144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-196), (uint8_t)(1u));
    eax = 2u;
    ecx = t38;
    loc_d4 = 2u;
    loc_d0 = 2u;
    goto L_10102717;
L_101025c3: ;
E_101025c3:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (4), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    xi_st8(pnx_sp0 + (-196), (uint8_t)(1u));
    eax = 2u;
    loc_d4 = 3u;
    loc_d0 = 2u;
    goto L_10102717;
L_10102604: ;
E_10102604:
    t37 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t37) + (4), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(4u));
    xi_st8(pnx_sp0 + (-196), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(2u));
    eax = 2u;
    ecx = t37;
    loc_d4 = 4u;
    loc_d0 = 2u;
    goto L_10102717;
L_1010264b: ;
E_1010264b:
    t36 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t36) + (4), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-196), (uint8_t)(1u));
    eax = t36;
    loc_d4 = 0u;
    loc_d0 = 1u;
    goto L_10102710;
L_10102674: ;
E_10102674:
    t35 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t35) + (4), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    eax = 2u;
    ecx = t35;
    loc_d4 = 0u;
    loc_d0 = 2u;
    goto L_10102710;
L_10102699: ;
E_10102699:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-196), (uint8_t)(1u));
    loc_d4 = 0u;
    loc_d0 = 0u;
    goto L_10102717;
L_101026be: ;
E_101026be:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-196), (uint8_t)(1u));
    loc_d4 = 0u;
    loc_d0 = 0u;
    goto L_10102717;
L_101026e7: ;
E_101026e7:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
L_101026fb: ;
E_101026fb:
    xi_st8(pnx_sp0 + (-196), (uint8_t)(1u));
    goto L_10102702;
L_101026f0: ;
E_101026f0:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(2u));
    goto L_101026fb;
L_1010316d: ;
E_1010316d:
    if ((int32_t)ecx < 512) goto L_10103181;
L_10103175: ;
E_10103175:
    xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(0x200u));
    goto L_1010317c;
L_1010321a: ;
E_1010321a:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    ntGameInit_main_work(XI_CAST(unsigned char *, in_ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-224)), in_eax, in_ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
E_10103228:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1084), (uint32_t)(0x1036459cu));
    t338 = xi_ld32(pnx_sp0 + (-364));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132), (uint32_t)(0u));
    t339 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132)) | 1u;
    t340 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    t341 = xi_ld32(pnx_sp0 + (-360));
    xi_st32(XI_PTR(unsigned char *, t340) + (1132), (uint32_t)(t339));
    *out_ebx = xi_ld32(pnx_sp0 + (-356));
    *out_esi = t341;
    *out_edi = t338;
    return (t340 & 0xffffff00u) | 1u;
    return eax;
}
