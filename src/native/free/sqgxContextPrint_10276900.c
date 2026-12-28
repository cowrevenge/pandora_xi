/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10276900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxContextPrint_10276900.h"
#include "M4fPrint_10280d30.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqgxContextPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6cu;
uint32_t al_m10;
    uint32_t al_m14;
    uint32_t al_m4;
    uint32_t al_m8;
    double d106;
    double d113;
    double d120;
    double d127;
    double d134;
    double d141;
    double d148;
    double d155;
    double d16;
    double d162;
    double d181;
    double d188;
    double d237;
    double d256;
    double d257;
    double d258;
    double d259;
    double d266;
    double d273;
    double d280;
    double d293;
    double d294;
    double d295;
    double d296;
    double d336;
    double d35;
    double d42;
    double d438;
    double d439;
    double d440;
    double d456;
    double d457;
    double d458;
    double d491;
    double d492;
    double d493;
    double d509;
    double d510;
    double d511;
    double d544;
    double d545;
    double d546;
    double d645;
    double d658;
    double d659;
    double d660;
    double d661;
    double d668;
    double d669;
    double d670;
    double d671;
    double d684;
    double d691;
    double d698;
    double d79;
    double d80;
    double d81;
    double d88;
    double d89;
    double d90;
    double d97;
    double d98;
    double d99;
    uint32_t eax = (*out_eax);
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t160;
    uint32_t t161;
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
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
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
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
    uint32_t t264;
    uint32_t t265;
    uint32_t t267;
    uint32_t t268;
    uint32_t t269;
    uint32_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t272;
    uint32_t t274;
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t279;
    uint32_t t28;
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
    uint32_t t44;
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
    uint32_t t51;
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
    uint32_t t638;
    uint32_t t639;
    uint32_t t64;
    uint32_t t640;
    uint32_t t641;
    uint32_t t642;
    uint32_t t643;
    uint32_t t644;
    uint32_t t646;
    uint32_t t647;
    uint32_t t648;
    uint32_t t649;
    uint32_t t65;
    uint32_t t650;
    uint32_t t651;
    uint32_t t652;
    uint32_t t653;
    uint32_t t654;
    uint32_t t655;
    uint32_t t656;
    uint32_t t657;
    uint32_t t66;
    uint32_t t662;
    uint32_t t663;
    uint32_t t664;
    uint32_t t665;
    uint32_t t666;
    uint32_t t667;
    uint32_t t67;
    uint32_t t672;
    uint32_t t673;
    uint32_t t674;
    uint32_t t675;
    uint32_t t676;
    uint32_t t677;
    uint32_t t678;
    uint32_t t679;
    uint32_t t68;
    uint32_t t680;
    uint32_t t681;
    uint32_t t682;
    uint32_t t683;
    uint32_t t685;
    uint32_t t686;
    uint32_t t687;
    uint32_t t688;
    uint32_t t689;
    uint32_t t69;
    uint32_t t690;
    uint32_t t692;
    uint32_t t693;
    uint32_t t694;
    uint32_t t695;
    uint32_t t696;
    uint32_t t697;
    uint32_t t699;
    uint32_t t7;
    uint32_t t70;
    uint32_t t700;
    uint32_t t701;
    uint32_t t702;
    uint32_t t703;
    uint32_t t704;
    uint32_t t705;
    uint32_t t706;
    uint32_t t707;
    uint32_t t708;
    uint32_t t709;
    uint32_t t71;
    uint32_t t710;
    uint32_t t711;
    uint32_t t712;
    uint32_t t713;
    uint32_t t714;
    uint32_t t715;
    uint32_t t716;
    uint32_t t717;
    uint32_t t718;
    uint32_t t719;
    uint32_t t72;
    uint32_t t720;
    uint32_t t721;
    uint32_t t722;
    uint32_t t723;
    uint32_t t724;
    uint32_t t725;
    uint32_t t726;
    uint32_t t727;
    uint32_t t728;
    uint32_t t729;
    uint32_t t73;
    uint32_t t730;
    uint32_t t731;
    uint32_t t732;
    uint32_t t733;
    uint32_t t734;
    uint32_t t735;
    uint32_t t736;
    uint32_t t737;
    uint32_t t738;
    uint32_t t739;
    uint32_t t74;
    uint32_t t740;
    uint32_t t741;
    uint32_t t742;
    uint32_t t743;
    uint32_t t744;
    uint32_t t745;
    uint32_t t746;
    uint32_t t747;
    uint32_t t748;
    uint32_t t749;
    uint32_t t75;
    uint32_t t750;
    uint32_t t751;
    uint32_t t752;
    uint32_t t753;
    uint32_t t754;
    uint32_t t755;
    uint32_t t756;
    uint32_t t757;
    uint32_t t758;
    uint32_t t759;
    uint32_t t76;
    uint32_t t760;
    uint32_t t761;
    uint32_t t762;
    uint32_t t763;
    uint32_t t764;
    uint32_t t765;
    uint32_t t766;
    uint32_t t767;
    uint32_t t768;
    uint32_t t769;
    uint32_t t77;
    uint32_t t770;
    uint32_t t771;
    uint32_t t772;
    uint32_t t773;
    uint32_t t774;
    uint32_t t775;
    uint32_t t776;
    uint32_t t777;
    uint32_t t778;
    uint32_t t779;
    uint32_t t78;
    uint32_t t780;
    uint32_t t781;
    uint32_t t782;
    uint32_t t783;
    uint32_t t784;
    uint32_t t785;
    uint32_t t786;
    uint32_t t787;
    uint32_t t788;
    uint32_t t789;
    uint32_t t790;
    uint32_t t791;
    uint32_t t792;
    uint32_t t793;
    uint32_t t794;
    uint32_t t795;
    uint32_t t796;
    uint32_t t797;
    uint32_t t798;
    uint32_t t799;
    uint32_t t8;
    uint32_t t800;
    uint32_t t801;
    uint32_t t802;
    uint32_t t803;
    uint32_t t804;
    uint32_t t805;
    uint32_t t806;
    uint32_t t807;
    uint32_t t808;
    uint32_t t809;
    uint32_t t810;
    uint32_t t811;
    uint32_t t812;
    uint32_t t813;
    uint32_t t814;
    uint32_t t815;
    uint32_t t816;
    uint32_t t817;
    uint32_t t818;
    uint32_t t819;
    uint32_t t82;
    uint32_t t820;
    uint32_t t821;
    uint32_t t822;
    uint32_t t823;
    uint32_t t824;
    uint32_t t825;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t9;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x10276915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10276915;
    case 0x10276923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276923;
    case 0x10276930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276930;
    case 0x1027693au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027693a;
    case 0x10276943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276943;
    case 0x10276956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276956;
    case 0x1027695cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027695c;
    case 0x10276966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276966;
    case 0x1027696cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027696c;
    case 0x1027697du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027697d;
    case 0x10276983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276983;
    case 0x10276999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276999;
    case 0x1027699fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027699f;
    case 0x102769b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102769b5;
    case 0x102769bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102769bb;
    case 0x102769c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102769c5;
    case 0x102769cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102769cb;
    case 0x102769d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102769d5;
    case 0x102769e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102769e5;
    case 0x102769ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102769eb;
    case 0x102769f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102769f5;
    case 0x10276a05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a05;
    case 0x10276a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a0b;
    case 0x10276a18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a18;
    case 0x10276a28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a28;
    case 0x10276a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a2e;
    case 0x10276a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a56;
    case 0x10276a5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a5c;
    case 0x10276a86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a86;
    case 0x10276a8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276a8c;
    case 0x10276ab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276ab6;
    case 0x10276abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276abc;
    case 0x10276ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276ad2;
    case 0x10276ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276ad8;
    case 0x10276aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276aee;
    case 0x10276af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276af4;
    case 0x10276b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b0a;
    case 0x10276b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b10;
    case 0x10276b26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b26;
    case 0x10276b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b2c;
    case 0x10276b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b42;
    case 0x10276b48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b48;
    case 0x10276b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b5e;
    case 0x10276b64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b64;
    case 0x10276b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b7a;
    case 0x10276b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b80;
    case 0x10276b96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b96;
    case 0x10276b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276b9c;
    case 0x10276bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276bb2;
    case 0x10276bb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276bb8;
    case 0x10276bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276bc9;
    case 0x10276bcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276bcf;
    case 0x10276be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276be0;
    case 0x10276be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276be6;
    case 0x10276bfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276bfc;
    case 0x10276c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276c02;
    case 0x10276c18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276c18;
    case 0x10276c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276c1e;
    case 0x10276c2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276c2f;
    case 0x10276c35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276c35;
    case 0x10276c3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276c3f;
    case 0x10276c4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276c4f;
    case 0x10276c55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10276c55;
    case 0x10276c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276c5f;
    case 0x10276c70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10276c70;
    case 0x10276c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10276c78;
    case 0x10276c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276c82;
    case 0x10276c8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276c8c;
    case 0x10276c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10276c9d;
    case 0x10276ca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10276ca8;
    case 0x10276caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276cae;
    case 0x10276cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276cb8;
    case 0x10276cc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10276cc9;
    case 0x10276cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276cdb;
    case 0x10276cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10276cec;
    case 0x10276cf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276cf6;
    case 0x10276cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276cfc;
    case 0x10276d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d0f;
    case 0x10276d15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d15;
    case 0x10276d28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d28;
    case 0x10276d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d32;
    case 0x10276d3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d3c;
    case 0x10276d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d42;
    case 0x10276d76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d76;
    case 0x10276d7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d7c;
    case 0x10276d92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d92;
    case 0x10276d98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276d98;
    case 0x10276daeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276dae;
    case 0x10276db4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276db4;
    case 0x10276dcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276dca;
    case 0x10276dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276dd0;
    case 0x10276de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276de1;
    case 0x10276de7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276de7;
    case 0x10276e19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e19;
    case 0x10276e1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e1f;
    case 0x10276e30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e30;
    case 0x10276e36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e36;
    case 0x10276e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e40;
    case 0x10276e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m14 = xi_ld32(pnx_sp0 + (-28)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_m8 = xi_ld32(pnx_sp0 + (-16)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_10276e6c;
    case 0x10276e76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e76;
    case 0x10276e85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e85;
    case 0x10276e8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e8f;
    case 0x10276e9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276e9e;
    case 0x10276ea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276ea8;
    case 0x10276ebbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276ebb;
    case 0x10276edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m14 = xi_ld32(pnx_sp0 + (-28)); al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10276eda;
    case 0x10276ee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276ee4;
    case 0x10276eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276eee;
    case 0x10276ef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276ef4;
    case 0x10276f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f0a;
    case 0x10276f10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f10;
    case 0x10276f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f21;
    case 0x10276f27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f27;
    case 0x10276f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f38;
    case 0x10276f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f3e;
    case 0x10276f4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f4f;
    case 0x10276f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f55;
    case 0x10276f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f66;
    case 0x10276f6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f6c;
    case 0x10276f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f80;
    case 0x10276f86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f86;
    case 0x10276f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f97;
    case 0x10276f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276f9d;
    case 0x10276faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276fae;
    case 0x10276fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276fb4;
    case 0x10276fc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276fc5;
    case 0x10276fcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276fcb;
    case 0x10276fdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276fdc;
    case 0x10276fe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276fe2;
    case 0x10276ff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276ff3;
    case 0x10276ffcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10276ffc;
    case 0x1027700du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027700d;
    case 0x10277013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277013;
    case 0x10277024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277024;
    case 0x1027702au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027702a;
    case 0x1027703bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027703b;
    case 0x10277041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277041;
    case 0x10277052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277052;
    case 0x10277058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277058;
    case 0x10277062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277062;
    case 0x10277073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277073;
    case 0x10277079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277079;
    case 0x1027708au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027708a;
    case 0x10277090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277090;
    case 0x1027709au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027709a;
    case 0x102770a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102770a4;
    case 0x102770b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102770b0;
    case 0x102770b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_102770b4;
    case 0x102770beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102770be;
    case 0x102770eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102770ea;
    case 0x10277103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10277103;
    case 0x10277109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277109;
    case 0x10277113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277113;
    case 0x10277124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277124;
    case 0x1027712au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027712a;
    case 0x10277134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277134;
    case 0x1027713eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027713e;
    case 0x1027714au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027714a;
    case 0x1027714eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_1027714e;
    case 0x10277158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277158;
    case 0x10277184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277184;
    case 0x1027719du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_1027719d;
    case 0x102771a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102771a3;
    case 0x102771adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102771ad;
    case 0x102771b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102771b0;
    case 0x102771bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102771ba;
    case 0x102771c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102771c0;
    case 0x102771cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102771ca;
    case 0x102771d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102771d4;
    case 0x102771e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102771e6;
    case 0x102771f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102771f0;
    case 0x10277201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277201;
    case 0x1027721au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1027721a;
    case 0x10277220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277220;
    case 0x1027722au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027722a;
    case 0x1027722du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027722d;
    case 0x1027723bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027723b;
    case 0x10277241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277241;
    case 0x1027724bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027724b;
    case 0x10277255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277255;
    case 0x10277261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10277261;
    case 0x10277265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10277265;
    case 0x1027726fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027726f;
    case 0x1027729bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027729b;
    case 0x102772b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_102772b4;
    case 0x102772bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102772ba;
    case 0x102772c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102772c4;
    case 0x102772c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102772c7;
    case 0x102772d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102772d5;
    case 0x102772dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102772db;
    case 0x102772e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102772e5;
    case 0x102772efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102772ef;
    case 0x102772fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102772fb;
    case 0x102772ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_102772ff;
    case 0x10277309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277309;
    case 0x10277335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277335;
    case 0x1027734eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_1027734e;
    case 0x10277354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277354;
    case 0x1027735eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027735e;
    case 0x10277361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277361;
    case 0x1027736bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027736b;
    case 0x10277371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10277371;
    case 0x1027737bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027737b;
    case 0x10277385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10277385;
    case 0x10277397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_10277397;
    case 0x102773a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102773a1;
    case 0x102773b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102773b2;
    case 0x102773cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102773cb;
    case 0x102773d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102773d1;
    case 0x102773dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102773db;
    case 0x102773deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102773de;
    case 0x102773ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102773ec;
    case 0x102773f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102773f2;
    case 0x102773fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102773fc;
    case 0x10277406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277406;
    case 0x10277412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10277412;
    case 0x10277416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10277416;
    case 0x10277420u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277420;
    case 0x1027744cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027744c;
    case 0x10277465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_10277465;
    case 0x1027746bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027746b;
    case 0x10277475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277475;
    case 0x10277478u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277478;
    case 0x10277482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277482;
    case 0x10277488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277488;
    case 0x10277492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277492;
    case 0x1027749cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027749c;
    case 0x102774a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774a8;
    case 0x102774b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774b2;
    case 0x102774c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774c6;
    case 0x102774d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774d4;
    case 0x102774dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774da;
    case 0x102774e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774e4;
    case 0x102774e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774e7;
    case 0x102774ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774eb;
    case 0x102774f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102774f1;
    case 0x10277502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277502;
    case 0x10277508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277508;
    case 0x10277519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277519;
    case 0x1027751fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027751f;
    case 0x10277530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277530;
    case 0x10277536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277536;
    case 0x10277547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277547;
    case 0x1027754du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027754d;
    case 0x1027755eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027755e;
    case 0x10277564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277564;
    case 0x10277578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277578;
    case 0x1027757eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027757e;
    case 0x1027758fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027758f;
    case 0x10277595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277595;
    case 0x102775a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775a6;
    case 0x102775acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775ac;
    case 0x102775bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775bd;
    case 0x102775c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775c3;
    case 0x102775d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775d4;
    case 0x102775dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775da;
    case 0x102775e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775e4;
    case 0x102775edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775ed;
    case 0x102775f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775f7;
    case 0x102775fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102775fd;
    case 0x10277613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277613;
    case 0x10277619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277619;
    case 0x10277623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277623;
    case 0x10277629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277629;
    case 0x1027765cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027765c;
    case 0x10277662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277662;
    case 0x10277696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277696;
    case 0x1027769cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027769c;
    case 0x102776a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102776a6;
    case 0x102776acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102776ac;
    case 0x102776c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102776c2;
    case 0x102776c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102776c8;
    case 0x102776deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102776de;
    case 0x102776e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102776e4;
    case 0x102776fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102776fa;
    case 0x10277700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277700;
    case 0x10277711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277711;
    case 0x10277717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277717;
    case 0x10277721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277721;
    case 0x10277727u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277727;
    case 0x10277738u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277738;
    case 0x1027773eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027773e;
    case 0x1027774fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027774f;
    case 0x10277755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277755;
    case 0x10277766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277766;
    case 0x1027776fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027776f;
    case 0x10277780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277780;
    case 0x10277786u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277786;
    case 0x10277790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277790;
    case 0x10277796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277796;
    case 0x102777a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102777a7;
    case 0x102777adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102777ad;
    case 0x102777beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102777be;
    case 0x102777c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102777c4;
    case 0x102777d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102777d5;
    case 0x102777dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102777db;
    case 0x102777ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102777ec;
    case 0x102777f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102777f5;
    case 0x10277806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277806;
    case 0x1027780cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027780c;
    case 0x10277816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277816;
    case 0x1027781cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027781c;
    case 0x10277826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277826;
    case 0x1027782cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027782c;
    case 0x1027783du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027783d;
    case 0x10277843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277843;
    case 0x10277854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277854;
    case 0x1027785au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027785a;
    case 0x1027786bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027786b;
    case 0x10277874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277874;
    case 0x1027787eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027787e;
    case 0x10277884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277884;
    case 0x1027788eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027788e;
    case 0x10277894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10277894;
    case 0x1027789eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1027789e;
    case 0x102778a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102778a4;
    case 0x102778aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102778ae;
    default: break;
    }
E_10276900:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t1 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10276915:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b36b4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t4 = sq_debug_printf(0x103b36b4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10276923:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t7 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10276930:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b369cu));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t10 = sq_debug_printf(0x103b369cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1027693a:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t13 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10276943:
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20));
    xi_stf64(pnx_sp0 + (-48), (double)(d16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b368cu));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t17 = sq_debug_printf(0x103b368cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_10276956:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t20 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_1027695c:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b3674u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t23 = sq_debug_printf(0x103b3674u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_10276966:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    ecx = t26;
    edx = t27;
E_1027696c:
    t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (284));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b365cu));
    *out_ebx = arg3 + 1u;
    *out_eax = t28;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t29 = sq_debug_printf(0x103b365cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_1027697d:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x48u;

    t32 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_10276983:
    d35 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (288));
    xi_stf64(pnx_sp0 + (-48), (double)(d35));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3640u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t36 = sq_debug_printf(0x103b3640u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_10276999:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t39 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_1027699f:
    d42 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (296));
    xi_stf64(pnx_sp0 + (-48), (double)(d42));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3630u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t43 = sq_debug_printf(0x103b3630u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
E_102769b5:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t46 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_102769bb:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b3618u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t49 = sq_debug_printf(0x103b3618u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_102769c5:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t52 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102769cb:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b3610u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t55 = sq_debug_printf(0x103b3610u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_102769d5:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1 + 0x188u));
    *out_eax = eax;
    *out_ecx = arg1 + 0x188u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    t57 = (M4fPrint((*out_ecx), XI_CAST(unsigned char *, arg1 + 0x188u), 0u, 3u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
E_102769e5:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x50u;

    t60 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102769eb:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103b3608u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x50u;

    t63 = sq_debug_printf(0x103b3608u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_ecx);
    eax = t63;
    ecx = t64;
E_102769f5:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1 + 0x1c8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = arg1 + 0x1c8u;
    pnx_esp = pnx_sp0_src - 0x58u;

    t65 = (M4fPrint((*out_ecx), XI_CAST(unsigned char *, arg1 + 0x1c8u), 0u, 3u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_10276a05:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x64u;

    t68 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_10276a0b:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b3600u));
    *out_ebx = arg3 + 1u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;

    sq_debug_printf(0x103b3600u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    ecx = t71;
    edx = t72;
E_10276a18:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x248u));
    *out_eax = arg1 + 0x248u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t73 = (M4fPrint((*out_ecx), XI_CAST(unsigned char *, arg1 + 0x248u), 0u, 3u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    eax = t73;
    ecx = t74;
    edx = t75;
E_10276a28:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t76 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_10276a2e:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
    d79 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (656));
    xi_stf64(pnx_sp0 + (-48), (double)(d79));
    d80 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (652));
    xi_stf64(pnx_sp0 + (-56), (double)(d80));
    d81 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (648));
    xi_stf64(pnx_sp0 + (-64), (double)(d81));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b35ecu));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t82 = sq_debug_printf(0x103b35ecu, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t83 = (*out_ecx);
    t84 = (*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
E_10276a56:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    t85 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t86 = (*out_ecx);
    t87 = (*out_edx);
    eax = t85;
    ecx = t86;
    edx = t87;
E_10276a5c:
    d88 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (668));
    xi_stf64(pnx_sp0 + (-48), (double)(d88));
    d89 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (664));
    xi_stf64(pnx_sp0 + (-56), (double)(d89));
    d90 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (660));
    xi_stf64(pnx_sp0 + (-64), (double)(d90));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b35d4u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t91 = sq_debug_printf(0x103b35d4u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t92 = (*out_ecx);
    t93 = (*out_edx);
    eax = t91;
    ecx = t92;
    edx = t93;
E_10276a86:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    t94 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t95 = (*out_ecx);
    t96 = (*out_edx);
    eax = t94;
    ecx = t95;
    edx = t96;
E_10276a8c:
    d97 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (680));
    xi_stf64(pnx_sp0 + (-48), (double)(d97));
    d98 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (676));
    xi_stf64(pnx_sp0 + (-56), (double)(d98));
    d99 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (672));
    xi_stf64(pnx_sp0 + (-64), (double)(d99));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b35bcu));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t100 = sq_debug_printf(0x103b35bcu, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    eax = t100;
    ecx = t101;
    edx = t102;
E_10276ab6:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    t103 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    eax = t103;
    ecx = t104;
    edx = t105;
E_10276abc:
    d106 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (684));
    xi_stf64(pnx_sp0 + (-48), (double)(d106));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b35b0u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t107 = sq_debug_printf(0x103b35b0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    eax = t107;
    ecx = t108;
    edx = t109;
E_10276ad2:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t110 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t111 = (*out_ecx);
    t112 = (*out_edx);
    eax = t110;
    ecx = t111;
    edx = t112;
E_10276ad8:
    d113 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (688));
    xi_stf64(pnx_sp0 + (-48), (double)(d113));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b35a0u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t114 = sq_debug_printf(0x103b35a0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
E_10276aee:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t117 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t118 = (*out_ecx);
    t119 = (*out_edx);
    eax = t117;
    ecx = t118;
    edx = t119;
E_10276af4:
    d120 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (692));
    xi_stf64(pnx_sp0 + (-48), (double)(d120));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3590u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t121 = sq_debug_printf(0x103b3590u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t122 = (*out_ecx);
    t123 = (*out_edx);
    eax = t121;
    ecx = t122;
    edx = t123;
E_10276b0a:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t124 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t125 = (*out_ecx);
    t126 = (*out_edx);
    eax = t124;
    ecx = t125;
    edx = t126;
E_10276b10:
    d127 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (696));
    xi_stf64(pnx_sp0 + (-48), (double)(d127));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3584u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t128 = sq_debug_printf(0x103b3584u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t129 = (*out_ecx);
    t130 = (*out_edx);
    eax = t128;
    ecx = t129;
    edx = t130;
E_10276b26:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t131 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t132 = (*out_ecx);
    t133 = (*out_edx);
    eax = t131;
    ecx = t132;
    edx = t133;
E_10276b2c:
    d134 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (700));
    xi_stf64(pnx_sp0 + (-48), (double)(d134));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3578u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t135 = sq_debug_printf(0x103b3578u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t136 = (*out_ecx);
    t137 = (*out_edx);
    eax = t135;
    ecx = t136;
    edx = t137;
E_10276b42:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t138 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t139 = (*out_ecx);
    t140 = (*out_edx);
    eax = t138;
    ecx = t139;
    edx = t140;
E_10276b48:
    d141 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (704));
    xi_stf64(pnx_sp0 + (-48), (double)(d141));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b356cu));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t142 = sq_debug_printf(0x103b356cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t143 = (*out_ecx);
    t144 = (*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
E_10276b5e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t145 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t146 = (*out_ecx);
    t147 = (*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
E_10276b64:
    d148 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (708));
    xi_stf64(pnx_sp0 + (-48), (double)(d148));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3560u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t149 = sq_debug_printf(0x103b3560u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t150 = (*out_ecx);
    t151 = (*out_edx);
    eax = t149;
    ecx = t150;
    edx = t151;
E_10276b7a:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t152 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t153 = (*out_ecx);
    t154 = (*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
E_10276b80:
    d155 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (712));
    xi_stf64(pnx_sp0 + (-48), (double)(d155));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3550u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t156 = sq_debug_printf(0x103b3550u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t157 = (*out_ecx);
    t158 = (*out_edx);
    eax = t156;
    ecx = t157;
    edx = t158;
E_10276b96:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t159 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t160 = (*out_ecx);
    t161 = (*out_edx);
    eax = t159;
    ecx = t160;
    edx = t161;
E_10276b9c:
    d162 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (716));
    xi_stf64(pnx_sp0 + (-48), (double)(d162));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3540u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t163 = sq_debug_printf(0x103b3540u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t164 = (*out_ecx);
    t165 = (*out_edx);
    eax = t163;
    ecx = t164;
    edx = t165;
E_10276bb2:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t166 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t167 = (*out_edx);
    eax = t166;
    edx = t167;
E_10276bb8:
    t168 = xi_ld32(XI_PTR(unsigned char *, arg1) + (724));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t168));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b3530u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = t168;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t169 = sq_debug_printf(0x103b3530u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t170 = (*out_ecx);
    t171 = (*out_edx);
    eax = t169;
    ecx = t170;
    edx = t171;
E_10276bc9:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t172 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t173 = (*out_ecx);
    eax = t172;
    ecx = t173;
E_10276bcf:
    t174 = xi_ld32(XI_PTR(unsigned char *, arg1) + (728));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t174));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b3520u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t174;
    pnx_esp = pnx_sp0_src - 0x44u;

    t175 = sq_debug_printf(0x103b3520u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t176 = (*out_ecx);
    t177 = (*out_edx);
    eax = t175;
    ecx = t176;
    edx = t177;
E_10276be0:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t178 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t179 = (*out_ecx);
    t180 = (*out_edx);
    eax = t178;
    ecx = t179;
    edx = t180;
E_10276be6:
    d181 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (732));
    xi_stf64(pnx_sp0 + (-48), (double)(d181));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b350cu));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t182 = sq_debug_printf(0x103b350cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t183 = (*out_ecx);
    t184 = (*out_edx);
    eax = t182;
    ecx = t183;
    edx = t184;
E_10276bfc:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t185 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t186 = (*out_ecx);
    t187 = (*out_edx);
    eax = t185;
    ecx = t186;
    edx = t187;
E_10276c02:
    d188 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (736));
    xi_stf64(pnx_sp0 + (-48), (double)(d188));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3500u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t189 = sq_debug_printf(0x103b3500u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t190 = (*out_ecx);
    t191 = (*out_edx);
    eax = t189;
    ecx = t190;
    edx = t191;
E_10276c18:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t192 = (*out_ecx);
    t193 = (*out_edx);
    ecx = t192;
    edx = t193;
E_10276c1e:
    t194 = xi_ld32(XI_PTR(unsigned char *, arg1) + (744));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t194));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b34f4u));
    *out_ebx = arg3 + 1u;
    *out_eax = t194;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t195 = sq_debug_printf(0x103b34f4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t196 = (*out_ecx);
    t197 = (*out_edx);
    eax = t195;
    ecx = t196;
    edx = t197;
E_10276c2f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t198 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t199 = (*out_ecx);
    t200 = (*out_edx);
    eax = t198;
    ecx = t199;
    edx = t200;
E_10276c35:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b34e8u));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t201 = sq_debug_printf(0x103b34e8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t202 = (*out_edx);
    eax = t201;
    edx = t202;
E_10276c3f:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1 + 0x2ecu));
    *out_eax = eax;
    *out_ecx = arg1 + 0x2ecu;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x48u;

    t203 = (M4fPrint((*out_ecx), XI_CAST(unsigned char *, arg1 + 0x2ecu), 0u, 3u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t204 = (*out_ecx);
    t205 = (*out_edx);
    eax = t203;
    ecx = t204;
    edx = t205;
E_10276c4f:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    t206 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t207 = (*out_ecx);
    t208 = (*out_edx);
    eax = t206;
    ecx = t207;
    edx = t208;
E_10276c55:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103b34dcu));
    *out_ebx = arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    t209 = sq_debug_printf(0x103b34dcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t210 = (*out_ecx);
    t211 = (*out_edx);
    eax = t209;
    ecx = t210;
    edx = t211;
E_10276c5f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    ebx = arg1 + 0x32cu;
    al_m10 = 2u;
L_10276c70: ;
E_10276c70:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(8u));
    al_m8 = 8u;
L_10276c78: ;
E_10276c78:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t212 = (M4fPrint((*out_ecx), XI_CAST(unsigned char *, ebx), 0u, 3u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t213 = (*out_ecx);
    t214 = (*out_edx);
    eax = t212;
    ecx = t213;
    edx = t214;
E_10276c82:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10350e4cu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;

    sq_debug_printf(0x10350e4cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t215 = (*out_ecx);
    t216 = (*out_edx);
    ecx = t215;
    edx = t216;
E_10276c8c:
    t217 = xi_ld32(pnx_sp0 + (-16)) - 1u;
    t218 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t217));
    if (t218 != 1u)
    {
        eax = t217;
        ebx = ebx + 0x40u;
        al_m10 = xi_ld32(pnx_sp0 + (-24));
        al_m8 = t217;
        goto L_10276c78;
    }
    ebx = ebx + 0x40u;
E_10276c9d:
    t219 = xi_ld32(pnx_sp0 + (-24)) - 1u;
    t220 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t219));
    if (t220 != 1u)
    {
        eax = t219;
        al_m10 = t219;
        goto L_10276c70;
    }
    eax = t219;
E_10276ca8:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t221 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t222 = (*out_ecx);
    t223 = (*out_edx);
    eax = t221;
    ecx = t222;
    edx = t223;
E_10276cae:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b34d0u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t224 = sq_debug_printf(0x103b34d0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t225 = (*out_ecx);
    t226 = (*out_edx);
    eax = t224;
    ecx = t225;
    edx = t226;
E_10276cb8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(8u));
    ebx = arg1 + 0x72cu;
    al_m8 = 8u;
L_10276cc9: ;
E_10276cc9:
    xi_stf64(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (double)((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b34c8u));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    sq_debug_printf(0x103b34c8u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t227 = (*out_ecx);
    t228 = (*out_edx);
    ecx = t227;
    edx = t228;
E_10276cdb:
    t229 = xi_ld32(pnx_sp0 + (-16)) - 1u;
    t230 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t229));
    if (t230 != 1u)
    {
        eax = t229;
        ebx = ebx + 4u;
        al_m8 = t229;
        goto L_10276cc9;
    }
    eax = t229;
    ebx = ebx + 4u;
E_10276cec:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b34c4u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;

    t231 = sq_debug_printf(0x103b34c4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t232 = (*out_ecx);
    t233 = (*out_edx);
    eax = t231;
    ecx = t232;
    edx = t233;
E_10276cf6:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t234 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t235 = (*out_ecx);
    t236 = (*out_edx);
    eax = t234;
    ecx = t235;
    edx = t236;
E_10276cfc:
    d237 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1868));
    xi_stf64(pnx_sp0 + (-48), (double)(d237));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b34b4u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t238 = sq_debug_printf(0x103b34b4u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t239 = (*out_ecx);
    t240 = (*out_edx);
    eax = t238;
    ecx = t239;
    edx = t240;
E_10276d0f:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t241 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t242 = (*out_ecx);
    eax = t241;
    ecx = t242;
E_10276d15:
    t243 = xi_ld8(XI_PTR(unsigned char *, arg1) + (1876));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t243));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b34a0u));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = t243;
    pnx_esp = pnx_sp0_src - 0x38u;

    sq_debug_printf(0x103b34a0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t244 = (*out_ecx);
    t245 = (*out_edx);
    ecx = t244;
    edx = t245;
E_10276d28:
    t246 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t246));
    *out_eax = t246;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t247 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t246, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t248 = (*out_ecx);
    t249 = (*out_edx);
    eax = t247;
    ecx = t248;
    edx = t249;
E_10276d32:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b3488u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t250 = sq_debug_printf(0x103b3488u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t251 = (*out_ecx);
    t252 = (*out_edx);
    eax = t250;
    ecx = t251;
    edx = t252;
E_10276d3c:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x48u;

    t253 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t254 = (*out_ecx);
    t255 = (*out_edx);
    eax = t253;
    ecx = t254;
    edx = t255;
E_10276d42:
    d256 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1892));
    xi_stf64(pnx_sp0 + (-48), (double)(d256));
    d257 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1888));
    xi_stf64(pnx_sp0 + (-56), (double)(d257));
    d258 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1884));
    xi_stf64(pnx_sp0 + (-64), (double)(d258));
    d259 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1880));
    xi_stf64(pnx_sp0 + (-72), (double)(d259));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b346cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t260 = sq_debug_printf(0x103b346cu, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t261 = (*out_ecx);
    t262 = (*out_edx);
    eax = t260;
    ecx = t261;
    edx = t262;
E_10276d76:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t263 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
E_10276d7c:
    d266 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1896));
    xi_stf64(pnx_sp0 + (-48), (double)(d266));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b345cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t267 = sq_debug_printf(0x103b345cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t268 = (*out_ecx);
    t269 = (*out_edx);
    eax = t267;
    ecx = t268;
    edx = t269;
E_10276d92:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t270 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t271 = (*out_ecx);
    t272 = (*out_edx);
    eax = t270;
    ecx = t271;
    edx = t272;
E_10276d98:
    d273 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1900));
    xi_stf64(pnx_sp0 + (-48), (double)(d273));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b344cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t274 = sq_debug_printf(0x103b344cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t275 = (*out_ecx);
    t276 = (*out_edx);
    eax = t274;
    ecx = t275;
    edx = t276;
E_10276dae:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t277 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t278 = (*out_ecx);
    t279 = (*out_edx);
    eax = t277;
    ecx = t278;
    edx = t279;
E_10276db4:
    d280 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1904));
    xi_stf64(pnx_sp0 + (-48), (double)(d280));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b343cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t281 = sq_debug_printf(0x103b343cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t282 = (*out_ecx);
    t283 = (*out_edx);
    eax = t281;
    ecx = t282;
    edx = t283;
E_10276dca:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t284 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t285 = (*out_edx);
    eax = t284;
    edx = t285;
E_10276dd0:
    t286 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1908));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t286));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b342cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t286;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t287 = sq_debug_printf(0x103b342cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t288 = (*out_ecx);
    t289 = (*out_edx);
    eax = t287;
    ecx = t288;
    edx = t289;
E_10276de1:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t290 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t291 = (*out_ecx);
    t292 = (*out_edx);
    eax = t290;
    ecx = t291;
    edx = t292;
E_10276de7:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ecx));
    d293 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1920));
    xi_stf64(pnx_sp0 + (-48), (double)(d293));
    d294 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1920));
    xi_stf64(pnx_sp0 + (-56), (double)(d294));
    d295 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1916));
    xi_stf64(pnx_sp0 + (-64), (double)(d295));
    d296 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (1912));
    xi_stf64(pnx_sp0 + (-72), (double)(d296));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b3410u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t297 = sq_debug_printf(0x103b3410u, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t298 = (*out_ecx);
    t299 = (*out_edx);
    eax = t297;
    ecx = t298;
    edx = t299;
E_10276e19:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t300 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t301 = (*out_ecx);
    eax = t300;
    ecx = t301;
E_10276e1f:
    t302 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1932));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t302));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103b33fcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t302;
    pnx_esp = pnx_sp0_src - 0x50u;

    t303 = sq_debug_printf(0x103b33fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t304 = (*out_ecx);
    t305 = (*out_edx);
    eax = t303;
    ecx = t304;
    edx = t305;
E_10276e30:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t306 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t307 = (*out_ecx);
    t308 = (*out_edx);
    eax = t306;
    ecx = t307;
    edx = t308;
E_10276e36:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b33e4u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x58u;

    sq_debug_printf(0x103b33e4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10276e40:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3 + 3u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3 + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x854u));
    ecx = arg3 + 3u;
    edx = arg1 + 0x854u;
    ebx = arg1 + 0x7a0u;
    al_m14 = 0u;
    al_m10 = arg3 + 3u;
    al_m4 = arg3 + 4u;
    al_m8 = arg1 + 0x854u;
L_10276e6c: ;
E_10276e6c:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(al_m10));
    *out_eax = al_m10;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t309 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), al_m10, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t310 = (*out_edx);
    eax = t309;
    edx = t310;
E_10276e76:
    t311 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t311));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b33d8u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t311;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t312 = sq_debug_printf(0x103b33d8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t313 = (*out_ecx);
    eax = t312;
    ecx = t313;
E_10276e85:
    t314 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t314));
    *out_ecx = ecx;
    *out_edx = t314;
    pnx_esp = pnx_sp0_src - 0x34u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t314, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t315 = (*out_ecx);
    t316 = (*out_edx);
    ecx = t315;
    edx = t316;
E_10276e8f:
    t317 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t317));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b33c8u));
    *out_ebx = ebx;
    *out_eax = t317;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t318 = sq_debug_printf(0x103b33c8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t319 = (*out_edx);
    eax = t318;
    edx = t319;
E_10276e9e:
    t320 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t320));
    *out_ecx = t320;
    pnx_esp = pnx_sp0_src - 0x40u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t320, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t321 = (*out_ecx);
    ecx = t321;
E_10276ea8:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx - 0xcu));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b33acu));
    *out_ebx = ebx;
    *out_edx = ebx + 0xcu;
    pnx_esp = pnx_sp0_src - 0x44u;

    sq_debug_printf(0x103b33acu, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t322 = (*out_edx);
    edx = t322;
E_10276ebb:
    t323 = xi_ld32(pnx_sp0 + (-28)) + 1u;
    t324 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t323));
    t325 = xi_ld32(pnx_sp0 + (-16)) + 0x20u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t325));
    if ((int32_t)(t324 + 1u) < 8)
    {
        ecx = t325;
        ebx = ebx + 0x60u;
        al_m14 = t323;
        al_m10 = xi_ld32(pnx_sp0 + (-24));
        al_m4 = xi_ld32(pnx_sp0 + (-12));
        al_m8 = t325;
        goto L_10276e6c;
    }
    eax = t323;
    ecx = t325;
E_10276eda:
    t326 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t326));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t327 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t326, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t328 = (*out_ecx);
    t329 = (*out_edx);
    eax = t327;
    ecx = t328;
    edx = t329;
    ebx = t326;
E_10276ee4:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3394u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t330 = sq_debug_printf(0x103b3394u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t331 = (*out_ecx);
    t332 = (*out_edx);
    eax = t330;
    ecx = t331;
    edx = t332;
E_10276eee:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;

    t333 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t334 = (*out_ecx);
    t335 = (*out_edx);
    eax = t333;
    ecx = t334;
    edx = t335;
E_10276ef4:
    d336 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2196));
    xi_stf64(pnx_sp0 + (-48), (double)(d336));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b337cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t337 = sq_debug_printf(0x103b337cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t338 = (*out_ecx);
    t339 = (*out_edx);
    eax = t337;
    ecx = t338;
    edx = t339;
E_10276f0a:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t340 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t341 = (*out_edx);
    eax = t340;
    edx = t341;
E_10276f10:
    t342 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2200));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t342));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b3368u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t342;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t343 = sq_debug_printf(0x103b3368u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t344 = (*out_ecx);
    t345 = (*out_edx);
    eax = t343;
    ecx = t344;
    edx = t345;
E_10276f21:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t346 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t347 = (*out_ecx);
    eax = t346;
    ecx = t347;
E_10276f27:
    t348 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2204));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t348));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b3358u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t348;
    pnx_esp = pnx_sp0_src - 0x44u;

    t349 = sq_debug_printf(0x103b3358u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t350 = (*out_ecx);
    t351 = (*out_edx);
    eax = t349;
    ecx = t350;
    edx = t351;
E_10276f38:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t352 = (*out_ecx);
    t353 = (*out_edx);
    ecx = t352;
    edx = t353;
E_10276f3e:
    t354 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2208));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t354));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103b334cu));
    *out_ebx = ebx;
    *out_eax = t354;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x50u;

    t355 = sq_debug_printf(0x103b334cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t356 = (*out_ecx);
    t357 = (*out_edx);
    eax = t355;
    ecx = t356;
    edx = t357;
E_10276f4f:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t358 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t359 = (*out_edx);
    eax = t358;
    edx = t359;
E_10276f55:
    t360 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2212));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t360));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b3334u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t360;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x5cu;

    t361 = sq_debug_printf(0x103b3334u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t362 = (*out_ecx);
    t363 = (*out_edx);
    eax = t361;
    ecx = t362;
    edx = t363;
E_10276f66:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x64u;

    t364 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t365 = (*out_ecx);
    eax = t364;
    ecx = t365;
E_10276f6c:
    t366 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2216));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t366));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b331cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t366;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t367 = sq_debug_printf(0x103b331cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t368 = (*out_ecx);
    t369 = (*out_edx);
    eax = t367;
    ecx = t368;
    edx = t369;
E_10276f80:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t370 = (*out_ecx);
    t371 = (*out_edx);
    ecx = t370;
    edx = t371;
E_10276f86:
    t372 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2220));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t372));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b3308u));
    *out_ebx = ebx;
    *out_eax = t372;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t373 = sq_debug_printf(0x103b3308u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t374 = (*out_ecx);
    t375 = (*out_edx);
    eax = t373;
    ecx = t374;
    edx = t375;
E_10276f97:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t376 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
E_10276f9d:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x8b0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b32fcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = arg1 + 0x8b0u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t378 = sq_debug_printf(0x103b32fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t379 = (*out_ecx);
    t380 = (*out_edx);
    eax = t378;
    ecx = t379;
    edx = t380;
E_10276fae:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x48u;

    t381 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t382 = (*out_ecx);
    eax = t381;
    ecx = t382;
E_10276fb4:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1 + 0x8c0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b32f0u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = arg1 + 0x8c0u;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t383 = sq_debug_printf(0x103b32f0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t384 = (*out_ecx);
    t385 = (*out_edx);
    eax = t383;
    ecx = t384;
    edx = t385;
E_10276fc5:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t386 = (*out_ecx);
    t387 = (*out_edx);
    ecx = t386;
    edx = t387;
E_10276fcb:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1 + 0x8c8u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b32e0u));
    *out_ebx = ebx;
    *out_eax = arg1 + 0x8c8u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t388 = sq_debug_printf(0x103b32e0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t389 = (*out_ecx);
    t390 = (*out_edx);
    eax = t388;
    ecx = t389;
    edx = t390;
E_10276fdc:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x60u;

    t391 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t392 = (*out_edx);
    eax = t391;
    edx = t392;
E_10276fe2:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1 + 0x8d0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b32d0u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = arg1 + 0x8d0u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x64u;

    t393 = sq_debug_printf(0x103b32d0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t394 = (*out_ecx);
    t395 = (*out_edx);
    eax = t393;
    ecx = t394;
    edx = t395;
E_10276ff3:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t396 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t397 = (*out_ecx);
    eax = t396;
    ecx = t397;
E_10276ffc:
    t398 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2264));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t398));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b32bcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t398;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t399 = sq_debug_printf(0x103b32bcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t400 = (*out_ecx);
    t401 = (*out_edx);
    eax = t399;
    ecx = t400;
    edx = t401;
E_1027700d:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t402 = (*out_ecx);
    t403 = (*out_edx);
    ecx = t402;
    edx = t403;
E_10277013:
    t404 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2268));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t404));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b32acu));
    *out_ebx = ebx;
    *out_eax = t404;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t405 = sq_debug_printf(0x103b32acu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t406 = (*out_ecx);
    t407 = (*out_edx);
    eax = t405;
    ecx = t406;
    edx = t407;
E_10277024:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t408 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t409 = (*out_edx);
    eax = t408;
    edx = t409;
E_1027702a:
    t410 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2272));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t410));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b329cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t410;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    t411 = sq_debug_printf(0x103b329cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t412 = (*out_ecx);
    t413 = (*out_edx);
    eax = t411;
    ecx = t412;
    edx = t413;
E_1027703b:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t414 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t415 = (*out_ecx);
    eax = t414;
    ecx = t415;
E_10277041:
    t416 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2276));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t416));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103b3288u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t416;
    pnx_esp = pnx_sp0_src - 0x50u;

    t417 = sq_debug_printf(0x103b3288u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t418 = (*out_ecx);
    t419 = (*out_edx);
    eax = t417;
    ecx = t418;
    edx = t419;
E_10277052:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t420 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t421 = (*out_ecx);
    t422 = (*out_edx);
    eax = t420;
    ecx = t421;
    edx = t422;
E_10277058:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b3270u));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    sq_debug_printf(0x103b3270u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t423 = (*out_ecx);
    t424 = (*out_edx);
    ecx = t423;
    edx = t424;
E_10277062:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
E_10277073:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

        (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t425 = (*out_ecx);
        t426 = (*out_edx);
        ecx = t425;
        edx = t426;
E_10277079:
        t427 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t427));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b325cu));
        *out_ebx = ebx;
        *out_eax = t427;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;

        t428 = sq_debug_printf(0x103b325cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t429 = (*out_ecx);
        t430 = (*out_edx);
        eax = t428;
        ecx = t429;
        edx = t430;
E_1027708a:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;

        t431 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t432 = (*out_ecx);
        t433 = (*out_edx);
        eax = t431;
        ecx = t432;
        edx = t433;
E_10277090:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b324cu));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;

        sq_debug_printf(0x103b324cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t434 = (*out_ecx);
        t435 = (*out_edx);
        ecx = t434;
        edx = t435;
E_1027709a:
        if (arg2 != 0u)
        {
            eax = arg2;
        }
        else
        {
E_102770a4:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                ebx = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
E_102770b0:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                ebx = 0u;
                al_m8 = 0u;
L_102770b4: ;
E_102770b4:
                t436 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t436));
                *out_ecx = t436;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t436, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t437 = (*out_ecx);
                ecx = t437;
E_102770be:
                d438 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2328)) + xi_ld32(pnx_sp0 + (-16)) + 8u));
                xi_stf64(pnx_sp0 + (-48), (double)(d438));
                d439 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2328)) + xi_ld32(pnx_sp0 + (-16)) + 4u));
                xi_stf64(pnx_sp0 + (-56), (double)(d439));
                d440 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2328)) + xi_ld32(pnx_sp0 + (-16))));
                xi_stf64(pnx_sp0 + (-64), (double)(d440));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b323cu));
                *out_ebx = ebx;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2328));
                t441 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2328));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                sq_debug_printf(0x103b323cu, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t442 = (*out_edx);
                edx = t442;
E_102770ea:
                t443 = xi_ld32(pnx_sp0 + (-16)) + 0xcu;
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t443));
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ebx = ebx + 1u;
                    al_m8 = t443;
                    goto L_102770b4;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                ecx = t443;
                ebx = ebx + 1u;
            }
        }
E_10277103:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

        t444 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t445 = (*out_ecx);
        t446 = (*out_edx);
        eax = t444;
        ecx = t445;
        edx = t446;
E_10277109:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3238u));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

        sq_debug_printf(0x103b3238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t447 = (*out_ecx);
        t448 = (*out_edx);
        ecx = t447;
        edx = t448;
E_10277113:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2332)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2332));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2332));
E_10277124:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t449 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t450 = (*out_ecx);
            t451 = (*out_edx);
            eax = t449;
            ecx = t450;
            edx = t451;
E_1027712a:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3228u));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b3228u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t452 = (*out_ecx);
            t453 = (*out_edx);
            ecx = t452;
            edx = t453;
E_10277134:
            if (arg2 != 0u)
            {
                eax = arg2;
            }
            else
            {
E_1027713e:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ebx = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
E_1027714a:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    ebx = 0u;
                    al_m8 = 0u;
L_1027714e: ;
E_1027714e:
                    t454 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t454));
                    *out_ecx = t454;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t454, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t455 = (*out_ecx);
                    ecx = t455;
E_10277158:
                    d456 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2332)) + xi_ld32(pnx_sp0 + (-16)) + 8u));
                    xi_stf64(pnx_sp0 + (-48), (double)(d456));
                    d457 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2332)) + xi_ld32(pnx_sp0 + (-16)) + 4u));
                    xi_stf64(pnx_sp0 + (-56), (double)(d457));
                    d458 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2332)) + xi_ld32(pnx_sp0 + (-16))));
                    xi_stf64(pnx_sp0 + (-64), (double)(d458));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b323cu));
                    *out_ebx = ebx;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2332));
                    t459 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2332));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                    sq_debug_printf(0x103b323cu, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t460 = (*out_edx);
                    edx = t460;
E_10277184:
                    t461 = xi_ld32(pnx_sp0 + (-16)) + 0xcu;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t461));
                    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                        ebx = ebx + 1u;
                        al_m8 = t461;
                        goto L_1027714e;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ecx = t461;
                    ebx = ebx + 1u;
                }
            }
E_1027719d:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t462 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t463 = (*out_ecx);
            t464 = (*out_edx);
            eax = t462;
            ecx = t463;
            edx = t464;
E_102771a3:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3238u));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t465 = sq_debug_printf(0x103b3238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t466 = (*out_ecx);
            t467 = (*out_edx);
            eax = t465;
            ecx = t466;
            edx = t467;
E_102771ad: ;
        }
E_102771b0:
        if (arg1 + 0x920u == 0u)
        {
            ebx = arg1 + 0x920u;
        }
        else
        {
E_102771ba:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t468 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t469 = (*out_ecx);
            t470 = (*out_edx);
            eax = t468;
            ecx = t469;
            edx = t470;
E_102771c0:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3218u));
            *out_ebx = arg1 + 0x920u;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b3218u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t471 = (*out_ecx);
            t472 = (*out_edx);
            ecx = t471;
            edx = t472;
E_102771ca:
            if (arg2 != 0u)
            {
                eax = arg2;
                ebx = arg1 + 0x920u;
            }
            else
            {
E_102771d4:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ebx = arg1 + 0x920u;
                    goto L_1027721a;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                ebx = arg1 + 0x920u;
                al_m14 = 0u;
L_102771e6: ;
E_102771e6:
                t473 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t473));
                *out_ecx = t473;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t473, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t474 = (*out_ecx);
                ecx = t474;
E_102771f0:
                t475 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t475));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b320cu));
                *out_ebx = ebx;
                *out_edx = t475;
                pnx_esp = pnx_sp0_src - 0x2cu;

                sq_debug_printf(0x103b320cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t476 = (*out_edx);
                edx = t476;
E_10277201:
                t477 = xi_ld32(pnx_sp0 + (-28)) + 1u;
                t478 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t477));
                if ((int32_t)(t478 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)))
                {
                    eax = t477;
                    ebx = ebx + 8u;
                    al_m14 = t477;
                    goto L_102771e6;
                }
                eax = t477;
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                ebx = ebx + 8u;
            }
L_1027721a: ;
E_1027721a:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t479 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t480 = (*out_ecx);
            t481 = (*out_edx);
            eax = t479;
            ecx = t480;
            edx = t481;
E_10277220:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3238u));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b3238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t482 = (*out_ecx);
            t483 = (*out_edx);
            ecx = t482;
            edx = t483;
E_1027722a: ;
        }
E_1027722d:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2344)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2344));
E_1027723b:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t484 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t485 = (*out_ecx);
            t486 = (*out_edx);
            eax = t484;
            ecx = t485;
            edx = t486;
E_10277241:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b31f8u));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b31f8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t487 = (*out_ecx);
            t488 = (*out_edx);
            ecx = t487;
            edx = t488;
E_1027724b:
            if (arg2 != 0u)
            {
                eax = arg2;
            }
            else
            {
E_10277255:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ebx = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
E_10277261:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    ebx = 0u;
                    al_m8 = 0u;
L_10277265: ;
E_10277265:
                    t489 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t489));
                    *out_ecx = t489;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t489, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t490 = (*out_ecx);
                    ecx = t490;
E_1027726f:
                    d491 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2344)) + xi_ld32(pnx_sp0 + (-16)) + 8u));
                    xi_stf64(pnx_sp0 + (-48), (double)(d491));
                    d492 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2344)) + xi_ld32(pnx_sp0 + (-16)) + 4u));
                    xi_stf64(pnx_sp0 + (-56), (double)(d492));
                    d493 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2344)) + xi_ld32(pnx_sp0 + (-16))));
                    xi_stf64(pnx_sp0 + (-64), (double)(d493));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b323cu));
                    *out_ebx = ebx;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2344));
                    t494 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2344));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                    sq_debug_printf(0x103b323cu, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t495 = (*out_edx);
                    edx = t495;
E_1027729b:
                    t496 = xi_ld32(pnx_sp0 + (-16)) + 0xcu;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t496));
                    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                        ebx = ebx + 1u;
                        al_m8 = t496;
                        goto L_10277265;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ecx = t496;
                    ebx = ebx + 1u;
                }
            }
E_102772b4:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t497 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t498 = (*out_ecx);
            t499 = (*out_edx);
            eax = t497;
            ecx = t498;
            edx = t499;
E_102772ba:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3238u));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b3238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t500 = (*out_ecx);
            t501 = (*out_edx);
            ecx = t500;
            edx = t501;
E_102772c4: ;
        }
E_102772c7:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2352)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2352));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2352));
E_102772d5:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t502 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t503 = (*out_ecx);
            t504 = (*out_edx);
            eax = t502;
            ecx = t503;
            edx = t504;
E_102772db:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b31e8u));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b31e8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t505 = (*out_ecx);
            t506 = (*out_edx);
            ecx = t505;
            edx = t506;
E_102772e5:
            if (arg2 != 0u)
            {
                eax = arg2;
            }
            else
            {
E_102772ef:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ebx = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
E_102772fb:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    ebx = 0u;
                    al_m8 = 0u;
L_102772ff: ;
E_102772ff:
                    t507 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t507));
                    *out_ecx = t507;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t507, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t508 = (*out_ecx);
                    ecx = t508;
E_10277309:
                    d509 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2352)) + xi_ld32(pnx_sp0 + (-16)) + 8u));
                    xi_stf64(pnx_sp0 + (-48), (double)(d509));
                    d510 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2352)) + xi_ld32(pnx_sp0 + (-16)) + 4u));
                    xi_stf64(pnx_sp0 + (-56), (double)(d510));
                    d511 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2352)) + xi_ld32(pnx_sp0 + (-16))));
                    xi_stf64(pnx_sp0 + (-64), (double)(d511));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b323cu));
                    *out_ebx = ebx;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2352));
                    t512 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2352));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                    sq_debug_printf(0x103b323cu, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t513 = (*out_edx);
                    edx = t513;
E_10277335:
                    t514 = xi_ld32(pnx_sp0 + (-16)) + 0xcu;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t514));
                    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                        ebx = ebx + 1u;
                        al_m8 = t514;
                        goto L_102772ff;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ecx = t514;
                    ebx = ebx + 1u;
                }
            }
E_1027734e:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t515 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t516 = (*out_ecx);
            t517 = (*out_edx);
            eax = t515;
            ecx = t516;
            edx = t517;
E_10277354:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3238u));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t518 = sq_debug_printf(0x103b3238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t519 = (*out_ecx);
            t520 = (*out_edx);
            eax = t518;
            ecx = t519;
            edx = t520;
E_1027735e: ;
        }
E_10277361:
        if (arg1 + 0x934u == 0u)
        {
            ebx = arg1 + 0x934u;
        }
        else
        {
E_1027736b:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t521 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t522 = (*out_ecx);
            t523 = (*out_edx);
            eax = t521;
            ecx = t522;
            edx = t523;
E_10277371:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b31dcu));
            *out_ebx = arg1 + 0x934u;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b31dcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t524 = (*out_ecx);
            t525 = (*out_edx);
            ecx = t524;
            edx = t525;
E_1027737b:
            if (arg2 != 0u)
            {
                eax = arg2;
                ebx = arg1 + 0x934u;
            }
            else
            {
E_10277385:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ebx = arg1 + 0x934u;
                    goto L_102773cb;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                ebx = arg1 + 0x934u;
                al_m14 = 0u;
L_10277397: ;
E_10277397:
                t526 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t526));
                *out_ecx = t526;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t526, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t527 = (*out_ecx);
                ecx = t527;
E_102773a1:
                t528 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t528));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b320cu));
                *out_ebx = ebx;
                *out_edx = t528;
                pnx_esp = pnx_sp0_src - 0x2cu;

                sq_debug_printf(0x103b320cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t529 = (*out_edx);
                edx = t529;
E_102773b2:
                t530 = xi_ld32(pnx_sp0 + (-28)) + 1u;
                t531 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t530));
                if ((int32_t)(t531 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)))
                {
                    eax = t530;
                    ebx = ebx + 8u;
                    al_m14 = t530;
                    goto L_10277397;
                }
                eax = t530;
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                ebx = ebx + 8u;
            }
L_102773cb: ;
E_102773cb:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t532 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t533 = (*out_ecx);
            t534 = (*out_edx);
            eax = t532;
            ecx = t533;
            edx = t534;
E_102773d1:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3238u));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b3238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t535 = (*out_ecx);
            t536 = (*out_edx);
            ecx = t535;
            edx = t536;
E_102773db: ;
        }
E_102773de:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2364)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2364));
E_102773ec:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t537 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t538 = (*out_ecx);
            t539 = (*out_edx);
            eax = t537;
            ecx = t538;
            edx = t539;
E_102773f2:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b31ccu));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b31ccu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t540 = (*out_ecx);
            t541 = (*out_edx);
            ecx = t540;
            edx = t541;
E_102773fc:
            if (arg2 != 0u)
            {
                eax = arg2;
            }
            else
            {
E_10277406:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ebx = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
E_10277412:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    ebx = 0u;
                    al_m8 = 0u;
L_10277416: ;
E_10277416:
                    t542 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t542));
                    *out_ecx = t542;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t542, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t543 = (*out_ecx);
                    ecx = t543;
E_10277420:
                    d544 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2364)) + xi_ld32(pnx_sp0 + (-16)) + 8u));
                    xi_stf64(pnx_sp0 + (-48), (double)(d544));
                    d545 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2364)) + xi_ld32(pnx_sp0 + (-16)) + 4u));
                    xi_stf64(pnx_sp0 + (-56), (double)(d545));
                    d546 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2364)) + xi_ld32(pnx_sp0 + (-16))));
                    xi_stf64(pnx_sp0 + (-64), (double)(d546));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b323cu));
                    *out_ebx = ebx;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2364));
                    t547 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2364));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                    sq_debug_printf(0x103b323cu, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t548 = (*out_edx);
                    edx = t548;
E_1027744c:
                    t549 = xi_ld32(pnx_sp0 + (-16)) + 0xcu;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t549));
                    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2368)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                        ebx = ebx + 1u;
                        al_m8 = t549;
                        goto L_10277416;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2368));
                    ecx = t549;
                    ebx = ebx + 1u;
                }
            }
E_10277465:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t550 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t551 = (*out_ecx);
            t552 = (*out_edx);
            eax = t550;
            ecx = t551;
            edx = t552;
E_1027746b:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3238u));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b3238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t553 = (*out_ecx);
            t554 = (*out_edx);
            ecx = t553;
            edx = t554;
E_10277475: ;
        }
E_10277478:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2384)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2384));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2384));
E_10277482:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t555 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t556 = (*out_ecx);
            t557 = (*out_edx);
            eax = t555;
            ecx = t556;
            edx = t557;
E_10277488:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b31bcu));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            sq_debug_printf(0x103b31bcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t558 = (*out_ecx);
            t559 = (*out_edx);
            ecx = t558;
            edx = t559;
E_10277492:
            if (arg2 != 0u)
            {
                eax = arg2;
            }
            else
            {
E_1027749c:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2388)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2388));
                    ebx = 0u;
                    goto L_102774d4;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2388));
                ebx = 0u;
L_102774a8: ;
E_102774a8:
                t560 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t560));
                *out_ecx = t560;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

                (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t560, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t561 = (*out_ecx);
                ecx = t561;
E_102774b2:
                t562 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (2384))));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t562));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b31b4u));
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2384));
                t563 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2384));
                pnx_esp = pnx_sp0_src - 0x2cu;

                sq_debug_printf(0x103b31b4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t564 = (*out_ecx);
                t565 = (*out_edx);
                ecx = t564;
                edx = t565;
E_102774c6:
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (2388)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2388));
                    ebx = ebx + 1u;
                    goto L_102774a8;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2388));
                ebx = ebx + 1u;
            }
L_102774d4: ;
E_102774d4:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t566 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t567 = (*out_ecx);
            t568 = (*out_edx);
            eax = t566;
            ecx = t567;
            edx = t568;
E_102774da:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3238u));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t569 = sq_debug_printf(0x103b3238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t570 = (*out_ecx);
            t571 = (*out_edx);
            eax = t569;
            ecx = t570;
            edx = t571;
E_102774e4: ;
        }
E_102774e7:
        ebx = xi_ld32(pnx_sp0 + (-20));
    }
E_102774eb:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t572 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t573 = (*out_edx);
    eax = t572;
    edx = t573;
E_102774f1:
    t574 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2392));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t574));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b31a4u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t574;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t575 = sq_debug_printf(0x103b31a4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t576 = (*out_ecx);
    t577 = (*out_edx);
    eax = t575;
    ecx = t576;
    edx = t577;
E_10277502:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t578 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t579 = (*out_ecx);
    eax = t578;
    ecx = t579;
E_10277508:
    t580 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2396));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t580));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b3190u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t580;
    pnx_esp = pnx_sp0_src - 0x38u;

    t581 = sq_debug_printf(0x103b3190u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t582 = (*out_ecx);
    t583 = (*out_edx);
    eax = t581;
    ecx = t582;
    edx = t583;
E_10277519:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t584 = (*out_ecx);
    t585 = (*out_edx);
    ecx = t584;
    edx = t585;
E_1027751f:
    t586 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2400));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t586));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b3180u));
    *out_ebx = ebx;
    *out_eax = t586;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    t587 = sq_debug_printf(0x103b3180u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t588 = (*out_ecx);
    t589 = (*out_edx);
    eax = t587;
    ecx = t588;
    edx = t589;
E_10277530:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t590 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t591 = (*out_edx);
    eax = t590;
    edx = t591;
E_10277536:
    t592 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2404));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t592));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103b316cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t592;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x50u;

    t593 = sq_debug_printf(0x103b316cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t594 = (*out_ecx);
    t595 = (*out_edx);
    eax = t593;
    ecx = t594;
    edx = t595;
E_10277547:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t596 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t597 = (*out_ecx);
    eax = t596;
    ecx = t597;
E_1027754d:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1 + 0x968u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b3160u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = arg1 + 0x968u;
    pnx_esp = pnx_sp0_src - 0x5cu;

    t598 = sq_debug_printf(0x103b3160u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t599 = (*out_ecx);
    t600 = (*out_edx);
    eax = t598;
    ecx = t599;
    edx = t600;
E_1027755e:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x64u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t601 = (*out_ecx);
    t602 = (*out_edx);
    ecx = t601;
    edx = t602;
E_10277564:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x970u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b3150u));
    *out_ebx = ebx;
    *out_eax = arg1 + 0x970u;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t603 = sq_debug_printf(0x103b3150u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t604 = (*out_ecx);
    t605 = (*out_edx);
    eax = t603;
    ecx = t604;
    edx = t605;
E_10277578:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;

    t606 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t607 = (*out_edx);
    eax = t606;
    edx = t607;
E_1027757e:
    t608 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2448));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t608));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b3144u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t608;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t609 = sq_debug_printf(0x103b3144u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t610 = (*out_ecx);
    t611 = (*out_edx);
    eax = t609;
    ecx = t610;
    edx = t611;
E_1027758f:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t612 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t613 = (*out_ecx);
    eax = t612;
    ecx = t613;
E_10277595:
    t614 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2452));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t614));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b3134u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t614;
    pnx_esp = pnx_sp0_src - 0x40u;

    t615 = sq_debug_printf(0x103b3134u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t616 = (*out_ecx);
    t617 = (*out_edx);
    eax = t615;
    ecx = t616;
    edx = t617;
E_102775a6:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x48u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t618 = (*out_ecx);
    t619 = (*out_edx);
    ecx = t618;
    edx = t619;
E_102775ac:
    t620 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2456));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t620));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b3124u));
    *out_ebx = ebx;
    *out_eax = t620;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t621 = sq_debug_printf(0x103b3124u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t622 = (*out_ecx);
    t623 = (*out_edx);
    eax = t621;
    ecx = t622;
    edx = t623;
E_102775bd:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    t624 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t625 = (*out_edx);
    eax = t624;
    edx = t625;
E_102775c3:
    t626 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2464));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t626));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b3118u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t626;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t627 = sq_debug_printf(0x103b3118u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t628 = (*out_ecx);
    t629 = (*out_edx);
    eax = t627;
    ecx = t628;
    edx = t629;
E_102775d4:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x60u;

    t630 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t631 = (*out_ecx);
    t632 = (*out_edx);
    eax = t630;
    ecx = t631;
    edx = t632;
E_102775da:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b3100u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x60u;

    t633 = sq_debug_printf(0x103b3100u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t634 = (*out_ecx);
    t635 = (*out_edx);
    eax = t633;
    ecx = t634;
    edx = t635;
E_102775e4:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t636 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t637 = (*out_ecx);
    t638 = (*out_edx);
    eax = t636;
    ecx = t637;
    edx = t638;
E_102775ed:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b30ecu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t639 = sq_debug_printf(0x103b30ecu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t640 = (*out_ecx);
    t641 = (*out_edx);
    eax = t639;
    ecx = t640;
    edx = t641;
E_102775f7:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;

    t642 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t643 = (*out_ecx);
    t644 = (*out_edx);
    eax = t642;
    ecx = t643;
    edx = t644;
E_102775fd:
    d645 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2468));
    xi_stf64(pnx_sp0 + (-48), (double)(d645));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b30d8u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t646 = sq_debug_printf(0x103b30d8u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t647 = (*out_ecx);
    t648 = (*out_edx);
    eax = t646;
    ecx = t647;
    edx = t648;
E_10277613:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t649 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t650 = (*out_ecx);
    t651 = (*out_edx);
    eax = t649;
    ecx = t650;
    edx = t651;
E_10277619:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b30c4u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t652 = sq_debug_printf(0x103b30c4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t653 = (*out_ecx);
    t654 = (*out_edx);
    eax = t652;
    ecx = t653;
    edx = t654;
E_10277623:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t655 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t656 = (*out_ecx);
    t657 = (*out_edx);
    eax = t655;
    ecx = t656;
    edx = t657;
E_10277629:
    d658 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2488));
    xi_stf64(pnx_sp0 + (-48), (double)(d658));
    d659 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2484));
    xi_stf64(pnx_sp0 + (-56), (double)(d659));
    d660 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2480));
    xi_stf64(pnx_sp0 + (-64), (double)(d660));
    d661 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2476));
    xi_stf64(pnx_sp0 + (-72), (double)(d661));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b30a8u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t662 = sq_debug_printf(0x103b30a8u, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t663 = (*out_ecx);
    t664 = (*out_edx);
    eax = t662;
    ecx = t663;
    edx = t664;
E_1027765c:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t665 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t666 = (*out_ecx);
    t667 = (*out_edx);
    eax = t665;
    ecx = t666;
    edx = t667;
E_10277662:
    d668 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2504));
    xi_stf64(pnx_sp0 + (-48), (double)(d668));
    d669 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2500));
    xi_stf64(pnx_sp0 + (-56), (double)(d669));
    d670 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2496));
    xi_stf64(pnx_sp0 + (-64), (double)(d670));
    d671 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2492));
    xi_stf64(pnx_sp0 + (-72), (double)(d671));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b3084u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t672 = sq_debug_printf(0x103b3084u, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t673 = (*out_ecx);
    t674 = (*out_edx);
    eax = t672;
    ecx = t673;
    edx = t674;
E_10277696:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t675 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t676 = (*out_ecx);
    t677 = (*out_edx);
    eax = t675;
    ecx = t676;
    edx = t677;
E_1027769c:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b3068u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t678 = sq_debug_printf(0x103b3068u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t679 = (*out_ecx);
    t680 = (*out_edx);
    eax = t678;
    ecx = t679;
    edx = t680;
E_102776a6:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    t681 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t682 = (*out_ecx);
    t683 = (*out_edx);
    eax = t681;
    ecx = t682;
    edx = t683;
E_102776ac:
    d684 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2508));
    xi_stf64(pnx_sp0 + (-48), (double)(d684));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3050u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t685 = sq_debug_printf(0x103b3050u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t686 = (*out_ecx);
    t687 = (*out_edx);
    eax = t685;
    ecx = t686;
    edx = t687;
E_102776c2:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t688 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t689 = (*out_ecx);
    t690 = (*out_edx);
    eax = t688;
    ecx = t689;
    edx = t690;
E_102776c8:
    d691 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2512));
    xi_stf64(pnx_sp0 + (-48), (double)(d691));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3034u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t692 = sq_debug_printf(0x103b3034u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t693 = (*out_ecx);
    t694 = (*out_edx);
    eax = t692;
    ecx = t693;
    edx = t694;
E_102776de:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t695 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t696 = (*out_ecx);
    t697 = (*out_edx);
    eax = t695;
    ecx = t696;
    edx = t697;
E_102776e4:
    d698 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (2516));
    xi_stf64(pnx_sp0 + (-48), (double)(d698));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3018u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t699 = sq_debug_printf(0x103b3018u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t700 = (*out_ecx);
    t701 = (*out_edx);
    eax = t699;
    ecx = t700;
    edx = t701;
E_102776fa:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t702 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t703 = (*out_ecx);
    eax = t702;
    ecx = t703;
E_10277700:
    t704 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2520));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t704));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b2ffcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t704;
    pnx_esp = pnx_sp0_src - 0x38u;

    t705 = sq_debug_printf(0x103b2ffcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t706 = (*out_ecx);
    t707 = (*out_edx);
    eax = t705;
    ecx = t706;
    edx = t707;
E_10277711:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t708 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t709 = (*out_ecx);
    t710 = (*out_edx);
    eax = t708;
    ecx = t709;
    edx = t710;
E_10277717:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b2fe8u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t711 = sq_debug_printf(0x103b2fe8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t712 = (*out_ecx);
    t713 = (*out_edx);
    eax = t711;
    ecx = t712;
    edx = t713;
E_10277721:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x48u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t714 = (*out_ecx);
    t715 = (*out_edx);
    ecx = t714;
    edx = t715;
E_10277727:
    t716 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2524));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t716));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b2fd4u));
    *out_ebx = ebx;
    *out_eax = t716;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t717 = sq_debug_printf(0x103b2fd4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t718 = (*out_ecx);
    t719 = (*out_edx);
    eax = t717;
    ecx = t718;
    edx = t719;
E_10277738:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    t720 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t721 = (*out_edx);
    eax = t720;
    edx = t721;
E_1027773e:
    t722 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2528));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t722));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b2fbcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t722;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t723 = sq_debug_printf(0x103b2fbcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t724 = (*out_ecx);
    t725 = (*out_edx);
    eax = t723;
    ecx = t724;
    edx = t725;
E_1027774f:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x60u;

    t726 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t727 = (*out_ecx);
    eax = t726;
    ecx = t727;
E_10277755:
    t728 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2532));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t728));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b2fa8u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t728;
    pnx_esp = pnx_sp0_src - 0x64u;

    t729 = sq_debug_printf(0x103b2fa8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t730 = (*out_ecx);
    t731 = (*out_edx);
    eax = t729;
    ecx = t730;
    edx = t731;
E_10277766:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t732 = (*out_ecx);
    t733 = (*out_edx);
    ecx = t732;
    edx = t733;
E_1027776f:
    t734 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2536));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t734));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b2f94u));
    *out_ebx = ebx;
    *out_eax = t734;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t735 = sq_debug_printf(0x103b2f94u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t736 = (*out_ecx);
    t737 = (*out_edx);
    eax = t735;
    ecx = t736;
    edx = t737;
E_10277780:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t738 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t739 = (*out_ecx);
    t740 = (*out_edx);
    eax = t738;
    ecx = t739;
    edx = t740;
E_10277786:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b2f7cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t741 = sq_debug_printf(0x103b2f7cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t742 = (*out_ecx);
    t743 = (*out_edx);
    eax = t741;
    ecx = t742;
    edx = t743;
E_10277790:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t744 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t745 = (*out_edx);
    eax = t744;
    edx = t745;
E_10277796:
    t746 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2564));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t746));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b2f70u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t746;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t747 = sq_debug_printf(0x103b2f70u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t748 = (*out_ecx);
    t749 = (*out_edx);
    eax = t747;
    ecx = t748;
    edx = t749;
E_102777a7:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x48u;

    t750 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t751 = (*out_ecx);
    eax = t750;
    ecx = t751;
E_102777ad:
    t752 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2568));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t752));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b2f60u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t752;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t753 = sq_debug_printf(0x103b2f60u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t754 = (*out_ecx);
    t755 = (*out_edx);
    eax = t753;
    ecx = t754;
    edx = t755;
E_102777be:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t756 = (*out_ecx);
    t757 = (*out_edx);
    ecx = t756;
    edx = t757;
E_102777c4:
    t758 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2572));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t758));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b2f50u));
    *out_ebx = ebx;
    *out_eax = t758;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t759 = sq_debug_printf(0x103b2f50u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t760 = (*out_ecx);
    t761 = (*out_edx);
    eax = t759;
    ecx = t760;
    edx = t761;
E_102777d5:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x60u;

    t762 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t763 = (*out_edx);
    eax = t762;
    edx = t763;
E_102777db:
    t764 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2576));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t764));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b2f40u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t764;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x64u;

    t765 = sq_debug_printf(0x103b2f40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t766 = (*out_ecx);
    t767 = (*out_edx);
    eax = t765;
    ecx = t766;
    edx = t767;
E_102777ec:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t768 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t769 = (*out_ecx);
    eax = t768;
    ecx = t769;
E_102777f5:
    t770 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2580));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t770));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b2f30u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t770;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t771 = sq_debug_printf(0x103b2f30u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t772 = (*out_ecx);
    t773 = (*out_edx);
    eax = t771;
    ecx = t772;
    edx = t773;
E_10277806:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t774 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t775 = (*out_ecx);
    t776 = (*out_edx);
    eax = t774;
    ecx = t775;
    edx = t776;
E_1027780c:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b2f18u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;

    t777 = sq_debug_printf(0x103b2f18u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t778 = (*out_ecx);
    t779 = (*out_edx);
    eax = t777;
    ecx = t778;
    edx = t779;
E_10277816:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t780 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t781 = (*out_ecx);
    t782 = (*out_edx);
    eax = t780;
    ecx = t781;
    edx = t782;
E_1027781c:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b2f08u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;

    t783 = sq_debug_printf(0x103b2f08u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t784 = (*out_ecx);
    t785 = (*out_edx);
    eax = t783;
    ecx = t784;
    edx = t785;
E_10277826:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 2u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t786 = (*out_ecx);
    t787 = (*out_edx);
    ecx = t786;
    edx = t787;
E_1027782c:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1 + 0xa20u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103b2ef8u));
    *out_ebx = ebx;
    *out_eax = arg1 + 0xa20u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x48u;

    t788 = sq_debug_printf(0x103b2ef8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t789 = (*out_ecx);
    t790 = (*out_edx);
    eax = t788;
    ecx = t789;
    edx = t790;
E_1027783d:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x50u;

    t791 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t792 = (*out_edx);
    eax = t791;
    edx = t792;
E_10277843:
    t793 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2608));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t793));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103b2eecu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t793;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    t794 = sq_debug_printf(0x103b2eecu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t795 = (*out_ecx);
    t796 = (*out_edx);
    eax = t794;
    ecx = t795;
    edx = t796;
E_10277854:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;

    t797 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t798 = (*out_ecx);
    eax = t797;
    ecx = t798;
E_1027785a:
    t799 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2620));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t799));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b2ed8u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t799;
    pnx_esp = pnx_sp0_src - 0x60u;

    t800 = sq_debug_printf(0x103b2ed8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t801 = (*out_ecx);
    t802 = (*out_edx);
    eax = t800;
    ecx = t801;
    edx = t802;
E_1027786b:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t803 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t804 = (*out_ecx);
    t805 = (*out_edx);
    eax = t803;
    ecx = t804;
    edx = t805;
E_10277874:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b2ec4u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t806 = sq_debug_printf(0x103b2ec4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t807 = (*out_ecx);
    t808 = (*out_edx);
    eax = t806;
    ecx = t807;
    edx = t808;
E_1027787e:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;

    t809 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t810 = (*out_ecx);
    t811 = (*out_edx);
    eax = t809;
    ecx = t810;
    edx = t811;
E_10277884:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b2eacu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;

    t812 = sq_debug_printf(0x103b2eacu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t813 = (*out_ecx);
    t814 = (*out_edx);
    eax = t812;
    ecx = t813;
    edx = t814;
E_1027788e:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t815 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t816 = (*out_ecx);
    t817 = (*out_edx);
    eax = t815;
    ecx = t816;
    edx = t817;
E_10277894:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b2e90u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;

    t818 = sq_debug_printf(0x103b2e90u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t819 = (*out_ecx);
    t820 = (*out_edx);
    eax = t818;
    ecx = t819;
    edx = t820;
E_1027789e:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t821 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t822 = (*out_ecx);
    t823 = (*out_edx);
    eax = t821;
    ecx = t822;
    edx = t823;
E_102778a4:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b2eacu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40u;

    t824 = sq_debug_printf(0x103b2eacu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t825 = (*out_edx);
    eax = t824;
    edx = t825;
E_102778ae:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
