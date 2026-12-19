/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017de20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_do_D3DXMatrixMultiply_1017de20.h"
#include "KO_MapLocation_DrawBGModelMIME_1000cc00.h"
#include "KO_MapLocation_setup_ambient_float_10188fa0.h"
#include "KO_MapLocation_update_weather_effect_1017a3f0.h"
#include "Light_ApplyTimeOfDayTint_1000be50.h"
#include "VisibleCheck_10181bb0.h"
#include "XiZone_fn_10188ca0_10188ca0.h"
#include "XiZone_fn_10189120_10189120.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "scenery_set_depth_bias_10177400.h"

void KO_do_D3DXMatrixMultiply(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[604];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 564;
uint32_t al_m114;
    uint32_t al_m118;
    uint32_t al_m194;
    uint32_t al_m198;
    double al_m198_f;
    uint32_t al_m19c;
    double al_m1a8_f;
    double al_m1ac_f;
    double al_m1b0_f;
    uint32_t al_m1b4;
    double al_m1b4_f;
    double al_m1b8_f;
    uint32_t al_m1bc;
    double al_m1c0_f;
    uint32_t al_m1c4;
    double al_m1c4_f;
    uint32_t al_m1c8;
    double al_m1cc_f;
    double al_m1d0_f;
    uint32_t al_m1d4;
    double al_m1dc_f;
    uint32_t al_m1ec;
    uint32_t al_m1f0;
    uint32_t al_m1f4;
    double d10;
    double d11;
    double d111;
    double d112;
    double d12;
    double d124;
    double d125;
    double d134;
    double d135;
    double d138;
    double d14;
    double d140;
    double d141;
    double d142;
    double d15;
    double d16;
    double d17;
    double d173;
    double d174;
    double d175;
    double d176;
    double d178;
    double d18;
    double d180;
    double d182;
    double d183;
    double d184;
    double d185;
    double d186;
    double d187;
    double d188;
    double d189;
    double d19;
    double d190;
    double d191;
    double d192;
    double d193;
    double d194;
    double d195;
    double d196;
    double d197;
    double d198;
    double d199;
    double d200;
    double d201;
    double d202;
    double d203;
    double d204;
    double d205;
    double d206;
    double d207;
    double d208;
    double d209;
    double d21;
    double d210;
    double d211;
    double d212;
    double d213;
    double d214;
    double d216;
    double d217;
    double d218;
    double d22;
    double d221;
    double d222;
    double d224;
    double d225;
    double d229;
    double d230;
    double d232;
    double d233;
    double d238;
    double d239;
    double d24;
    double d240;
    double d241;
    double d243;
    double d245;
    double d247;
    double d248;
    double d249;
    double d25;
    double d250;
    double d251;
    double d252;
    double d253;
    double d254;
    double d255;
    double d256;
    double d257;
    double d258;
    double d259;
    double d260;
    double d261;
    double d262;
    double d263;
    double d264;
    double d265;
    double d266;
    double d267;
    double d268;
    double d269;
    double d270;
    double d271;
    double d273;
    double d274;
    double d275;
    double d278;
    double d279;
    double d281;
    double d282;
    double d286;
    double d287;
    double d289;
    double d290;
    double d295;
    double d296;
    double d297;
    double d298;
    double d3;
    double d300;
    double d302;
    double d304;
    double d305;
    double d306;
    double d307;
    double d308;
    double d309;
    double d310;
    double d311;
    double d312;
    double d313;
    double d314;
    double d315;
    double d316;
    double d317;
    double d318;
    double d319;
    double d320;
    double d322;
    double d323;
    double d324;
    double d327;
    double d328;
    double d330;
    double d331;
    double d335;
    double d336;
    double d338;
    double d339;
    double d344;
    double d345;
    double d346;
    double d347;
    double d349;
    double d351;
    double d353;
    double d354;
    double d355;
    double d356;
    double d357;
    double d358;
    double d359;
    double d361;
    double d362;
    double d363;
    double d366;
    double d367;
    double d369;
    double d373;
    double d374;
    double d376;
    double d381;
    double d382;
    double d383;
    double d384;
    double d386;
    double d388;
    double d390;
    double d391;
    double d393;
    double d394;
    double d397;
    double d399;
    double d4;
    double d400;
    double d404;
    double d406;
    double d407;
    double d41;
    double d42;
    double d425;
    double d426;
    double d427;
    double d428;
    double d43;
    double d430;
    double d432;
    double d434;
    double d435;
    double d436;
    double d437;
    double d438;
    double d439;
    double d44;
    double d440;
    double d441;
    double d442;
    double d443;
    double d444;
    double d445;
    double d446;
    double d447;
    double d448;
    double d449;
    double d45;
    double d450;
    double d451;
    double d452;
    double d453;
    double d454;
    double d455;
    double d456;
    double d457;
    double d458;
    double d459;
    double d460;
    double d461;
    double d462;
    double d463;
    double d464;
    double d465;
    double d466;
    double d468;
    double d469;
    double d470;
    double d473;
    double d474;
    double d476;
    double d477;
    double d48;
    double d481;
    double d482;
    double d484;
    double d485;
    double d49;
    double d490;
    double d491;
    double d492;
    double d493;
    double d495;
    double d497;
    double d499;
    double d5;
    double d50;
    double d500;
    double d501;
    double d502;
    double d503;
    double d504;
    double d505;
    double d506;
    double d507;
    double d508;
    double d509;
    double d51;
    double d510;
    double d511;
    double d512;
    double d513;
    double d514;
    double d515;
    double d516;
    double d517;
    double d518;
    double d519;
    double d520;
    double d521;
    double d522;
    double d523;
    double d525;
    double d526;
    double d527;
    double d53;
    double d530;
    double d531;
    double d533;
    double d534;
    double d538;
    double d539;
    double d54;
    double d541;
    double d542;
    double d547;
    double d548;
    double d549;
    double d55;
    double d550;
    double d552;
    double d554;
    double d556;
    double d557;
    double d558;
    double d559;
    double d560;
    double d561;
    double d562;
    double d563;
    double d564;
    double d565;
    double d566;
    double d567;
    double d568;
    double d569;
    double d570;
    double d571;
    double d572;
    double d574;
    double d575;
    double d576;
    double d579;
    double d580;
    double d582;
    double d583;
    double d587;
    double d588;
    double d590;
    double d591;
    double d596;
    double d597;
    double d598;
    double d599;
    double d6;
    double d60;
    double d601;
    double d603;
    double d605;
    double d606;
    double d607;
    double d608;
    double d609;
    double d61;
    double d610;
    double d611;
    double d613;
    double d614;
    double d615;
    double d618;
    double d619;
    double d621;
    double d625;
    double d626;
    double d628;
    double d63;
    double d633;
    double d634;
    double d635;
    double d636;
    double d638;
    double d64;
    double d640;
    double d642;
    double d643;
    double d645;
    double d646;
    double d649;
    double d65;
    double d651;
    double d652;
    double d656;
    double d658;
    double d659;
    double d66;
    double d67;
    double d68;
    double d69;
    double d7;
    double d74;
    double d75;
    double d77;
    double d78;
    double d79;
    double d8;
    double d80;
    double d81;
    double d82;
    double d83;
    double d87;
    double d88;
    double d9;
    double d90;
    double d91;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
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
    uint32_t t110;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t136;
    uint32_t t137;
    uint32_t t139;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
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
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t177;
    uint32_t t179;
    uint32_t t181;
    uint32_t t2;
    uint32_t t20;
    uint32_t t215;
    uint32_t t219;
    uint32_t t220;
    uint32_t t223;
    uint32_t t226;
    uint32_t t227;
    uint32_t t228;
    uint32_t t23;
    uint32_t t231;
    uint32_t t234;
    uint32_t t235;
    uint32_t t236;
    uint32_t t237;
    uint32_t t242;
    uint32_t t244;
    uint32_t t246;
    uint32_t t26;
    uint32_t t27;
    uint32_t t272;
    uint32_t t276;
    uint32_t t277;
    uint32_t t28;
    uint32_t t280;
    uint32_t t283;
    uint32_t t284;
    uint32_t t285;
    uint32_t t288;
    uint32_t t29;
    uint32_t t291;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t299;
    uint32_t t30;
    uint32_t t301;
    uint32_t t303;
    uint32_t t31;
    uint32_t t32;
    uint32_t t321;
    uint32_t t325;
    uint32_t t326;
    uint32_t t329;
    uint32_t t33;
    uint32_t t332;
    uint32_t t333;
    uint32_t t334;
    uint32_t t337;
    uint32_t t34;
    uint32_t t340;
    uint32_t t341;
    uint32_t t342;
    uint32_t t343;
    uint32_t t348;
    uint32_t t35;
    uint32_t t350;
    uint32_t t352;
    uint32_t t36;
    uint32_t t360;
    uint32_t t364;
    uint32_t t365;
    uint32_t t368;
    uint32_t t37;
    uint32_t t370;
    uint32_t t371;
    uint32_t t372;
    uint32_t t375;
    uint32_t t377;
    uint32_t t378;
    uint32_t t379;
    uint32_t t38;
    uint32_t t380;
    uint32_t t385;
    uint32_t t387;
    uint32_t t389;
    uint32_t t39;
    uint32_t t392;
    uint32_t t395;
    uint32_t t396;
    uint32_t t398;
    uint32_t t40;
    uint32_t t401;
    uint32_t t402;
    uint32_t t403;
    uint32_t t405;
    uint32_t t408;
    uint32_t t409;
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
    uint32_t t429;
    uint32_t t431;
    uint32_t t433;
    uint32_t t46;
    uint32_t t467;
    uint32_t t47;
    uint32_t t471;
    uint32_t t472;
    uint32_t t475;
    uint32_t t478;
    uint32_t t479;
    uint32_t t480;
    uint32_t t483;
    uint32_t t486;
    uint32_t t487;
    uint32_t t488;
    uint32_t t489;
    uint32_t t494;
    uint32_t t496;
    uint32_t t498;
    uint32_t t52;
    uint32_t t524;
    uint32_t t528;
    uint32_t t529;
    uint32_t t532;
    uint32_t t535;
    uint32_t t536;
    uint32_t t537;
    uint32_t t540;
    uint32_t t543;
    uint32_t t544;
    uint32_t t545;
    uint32_t t546;
    uint32_t t551;
    uint32_t t553;
    uint32_t t555;
    uint32_t t56;
    uint32_t t57;
    uint32_t t573;
    uint32_t t577;
    uint32_t t578;
    uint32_t t58;
    uint32_t t581;
    uint32_t t584;
    uint32_t t585;
    uint32_t t586;
    uint32_t t589;
    uint32_t t59;
    uint32_t t592;
    uint32_t t593;
    uint32_t t594;
    uint32_t t595;
    uint32_t t600;
    uint32_t t602;
    uint32_t t604;
    uint32_t t612;
    uint32_t t616;
    uint32_t t617;
    uint32_t t62;
    uint32_t t620;
    uint32_t t622;
    uint32_t t623;
    uint32_t t624;
    uint32_t t627;
    uint32_t t629;
    uint32_t t630;
    uint32_t t631;
    uint32_t t632;
    uint32_t t637;
    uint32_t t639;
    uint32_t t641;
    uint32_t t644;
    uint32_t t647;
    uint32_t t648;
    uint32_t t650;
    uint32_t t653;
    uint32_t t654;
    uint32_t t655;
    uint32_t t657;
    uint32_t t660;
    uint32_t t661;
    uint32_t t662;
    uint32_t t663;
    uint32_t t664;
    uint32_t t665;
    uint32_t t666;
    uint32_t t667;
    uint32_t t668;
    uint32_t t669;
    uint32_t t670;
    uint32_t t671;
    uint32_t t672;
    uint32_t t673;
    uint32_t t674;
    uint32_t t675;
    uint32_t t676;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t76;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t89;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    switch (pnx_entry)
    {
    case 0x1017de3fu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_1017de3f;
    case 0x1017de61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017de61;
    case 0x1017df11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198_f = xi_ldf32(pnx_sp0 + (-424)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017df11;
    case 0x1017df23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198_f = xi_ldf32(pnx_sp0 + (-424)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017df23;
    case 0x1017df36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198_f = xi_ldf32(pnx_sp0 + (-424)); goto E_1017df36;
    case 0x1017df49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017df49;
    case 0x1017df51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017df51;
    case 0x1017df5au: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_1017df5a;
    case 0x1017df99u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); al_m198_f = xi_ldf32(pnx_sp0 + (-424)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_1017df99;
    case 0x1017dfabu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); al_m198_f = xi_ldf32(pnx_sp0 + (-424)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_1017dfab;
    case 0x1017dfbeu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); al_m198_f = xi_ldf32(pnx_sp0 + (-424)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_1017dfbe;
    case 0x1017dfd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017dfd3;
    case 0x1017dfdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017dfdb;
    case 0x1017dfdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017dfde;
    case 0x1017dff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017dff1;
    case 0x1017dffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017dffa;
    case 0x1017e00du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e00d;
    case 0x1017e016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e016;
    case 0x1017e01du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m19c = xi_ld32(pnx_sp0 + (-428)); goto E_1017e01d;
    case 0x1017e029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m19c = xi_ld32(pnx_sp0 + (-428)); goto E_1017e029;
    case 0x1017e049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e049;
    case 0x1017e053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e053;
    case 0x1017e061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e061;
    case 0x1017e06au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e06a;
    case 0x1017e06fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e06f;
    case 0x1017e077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e077;
    case 0x1017e081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e081;
    case 0x1017e091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e091;
    case 0x1017e09bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e09b;
    case 0x1017e0a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0a9;
    case 0x1017e0b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0b2;
    case 0x1017e0b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0b7;
    case 0x1017e0bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0bf;
    case 0x1017e0c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0c9;
    case 0x1017e0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0d9;
    case 0x1017e0e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0e3;
    case 0x1017e0f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0f1;
    case 0x1017e0fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0fa;
    case 0x1017e0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e0ff;
    case 0x1017e107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e107;
    case 0x1017e111u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e111;
    case 0x1017e121u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e121;
    case 0x1017e12bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e12b;
    case 0x1017e139u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e139;
    case 0x1017e143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e143;
    case 0x1017e148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e148;
    case 0x1017e150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e150;
    case 0x1017e15au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e15a;
    case 0x1017e168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e168;
    case 0x1017e182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e182;
    case 0x1017e223u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e223;
    case 0x1017e2c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e2c4;
    case 0x1017e33au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e33a;
    case 0x1017e348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e348;
    case 0x1017e3dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e3dc;
    case 0x1017e449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e449;
    case 0x1017e457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e457;
    case 0x1017e4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e4eb;
    case 0x1017e558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e558;
    case 0x1017e566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e566;
    case 0x1017e5fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e5fa;
    case 0x1017e653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e653;
    case 0x1017e667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e667;
    case 0x1017e675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e675;
    case 0x1017e69fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017e69f;
    case 0x1017e6b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e6b6;
    case 0x1017e6cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017e6ca;
    case 0x1017e6e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e6e7;
    case 0x1017e75du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e75d;
    case 0x1017e799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e799;
    case 0x1017e7a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e7a9;
    case 0x1017e802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e802;
    case 0x1017e840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e840;
    case 0x1017e87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e87f;
    case 0x1017e899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e899;
    case 0x1017e8a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e8a7;
    case 0x1017e8b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e8b3;
    case 0x1017e8bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e8ba;
    case 0x1017e8ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e8cc;
    case 0x1017e8e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e8e1;
    case 0x1017e981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c4 = xi_ld32(pnx_sp0 + (-468)); al_m1b4 = xi_ld32(pnx_sp0 + (-452)); al_m194 = xi_ld32(pnx_sp0 + (-420)); goto E_1017e981;
    case 0x1017e992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017e992;
    case 0x1017ea31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017ea31;
    case 0x1017ea48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); goto E_1017ea48;
    case 0x1017ea52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ea52;
    case 0x1017ea5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ea5e;
    case 0x1017ea69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ea69;
    case 0x1017ea77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); goto E_1017ea77;
    case 0x1017ea86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); goto E_1017ea86;
    case 0x1017ea9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ea9b;
    case 0x1017ea9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ea9f;
    case 0x1017eaa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017eaa1;
    case 0x1017eaaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017eaaa;
    case 0x1017eab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); goto E_1017eab4;
    case 0x1017eac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); goto E_1017eac7;
    case 0x1017ead2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ead2;
    case 0x1017ead5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ead5;
    case 0x1017ead8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ead8;
    case 0x1017eaeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017eaee;
    case 0x1017eb06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017eb06;
    case 0x1017eb0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017eb0a;
    case 0x1017eb0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017eb0e;
    case 0x1017eb10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017eb10;
    case 0x1017eb24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017eb24;
    case 0x1017eb3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017eb3c;
    case 0x1017eb3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017eb3e;
    case 0x1017eb54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); goto E_1017eb54;
    case 0x1017eb5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); goto E_1017eb5f;
    case 0x1017eb67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017eb67;
    case 0x1017eb6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); goto E_1017eb6b;
    case 0x1017eb88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); goto E_1017eb88;
    case 0x1017eb8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017eb8a;
    case 0x1017eb8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017eb8e;
    case 0x1017ebaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ebaa;
    case 0x1017ebacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ebac;
    case 0x1017ebb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ebb8;
    case 0x1017ebcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ebcf;
    case 0x1017ebdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ebda;
    case 0x1017ebf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ebf0;
    case 0x1017ebf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ebf8;
    case 0x1017ec03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ec03;
    case 0x1017ec19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ec19;
    case 0x1017ec1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ec1f;
    case 0x1017ec25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ec25;
    case 0x1017ec28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ec28;
    case 0x1017ec34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ec34;
    case 0x1017ec3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ec3e;
    case 0x1017ec4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ec4a;
    case 0x1017ec5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ec5d;
    case 0x1017ec61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ec61;
    case 0x1017ec63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ec63;
    case 0x1017ec6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ec6e;
    case 0x1017ec75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ec75;
    case 0x1017ec7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ec7c;
    case 0x1017ec80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ec80;
    case 0x1017ec83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ec83;
    case 0x1017ec98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ec98;
    case 0x1017ec9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ec9a;
    case 0x1017ecafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ecaf;
    case 0x1017ecbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ecbd;
    case 0x1017ecd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ecd1;
    case 0x1017ecd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ecd5;
    case 0x1017eceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ecea;
    case 0x1017ecf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ecf1;
    case 0x1017ed04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017ed04;
    case 0x1017edfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017edfb;
    case 0x1017ee03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017ee03;
    case 0x1017ee66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017ee66;
    case 0x1017ee6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017ee6e;
    case 0x1017ee7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017ee7f;
    case 0x1017ee87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017ee87;
    case 0x1017eeb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017eeb4;
    case 0x1017eee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017eee2;
    case 0x1017ef26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ef26;
    case 0x1017ef37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ef37;
    case 0x1017ef3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ef3b;
    case 0x1017ef47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ef47;
    case 0x1017ef4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ef4c;
    case 0x1017ef53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ef53;
    case 0x1017ef58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017ef58;
    case 0x1017ef99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017ef99;
    case 0x1017ef9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017ef9e;
    case 0x1017efb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017efb1;
    case 0x1017f0a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017f0a8;
    case 0x1017f0b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017f0b0;
    case 0x1017f183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f183;
    case 0x1017f18bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f18b;
    case 0x1017f1acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f1ac;
    case 0x1017f1b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f1b4;
    case 0x1017f1c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f1c5;
    case 0x1017f1cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f1cd;
    case 0x1017f1deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f1de;
    case 0x1017f1e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f1e4;
    case 0x1017f1eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017f1ea;
    case 0x1017f221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017f221;
    case 0x1017f259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017f259;
    case 0x1017f2a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f2a7;
    case 0x1017f2b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f2b8;
    case 0x1017f2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f2bc;
    case 0x1017f2c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f2c8;
    case 0x1017f2cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f2cd;
    case 0x1017f2d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f2d4;
    case 0x1017f2d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f2d9;
    case 0x1017f31au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017f31a;
    case 0x1017f31fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017f31f;
    case 0x1017f332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017f332;
    case 0x1017f429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017f429;
    case 0x1017f431u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017f431;
    case 0x1017f556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f556;
    case 0x1017f55eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f55e;
    case 0x1017f57fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f57f;
    case 0x1017f587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f587;
    case 0x1017f5a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f5a8;
    case 0x1017f5b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f5b0;
    case 0x1017f5c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f5c1;
    case 0x1017f5c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f5c9;
    case 0x1017f5dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f5da;
    case 0x1017f5e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f5e0;
    case 0x1017f5e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017f5e6;
    case 0x1017f5f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017f5f7;
    case 0x1017f5fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017f5fd;
    case 0x1017f603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1017f603;
    case 0x1017f644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1017f644;
    case 0x1017f686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1017f686;
    case 0x1017f6deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f6de;
    case 0x1017f6efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f6ef;
    case 0x1017f6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f6f3;
    case 0x1017f6ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f6ff;
    case 0x1017f704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f704;
    case 0x1017f70bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f70b;
    case 0x1017f710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017f710;
    case 0x1017f751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017f751;
    case 0x1017f756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017f756;
    case 0x1017f769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017f769;
    case 0x1017f860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017f860;
    case 0x1017f868u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017f868;
    case 0x1017f9dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f9df;
    case 0x1017f9e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017f9e7;
    case 0x1017fa08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa08;
    case 0x1017fa10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa10;
    case 0x1017fa31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa31;
    case 0x1017fa39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa39;
    case 0x1017fa5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa5a;
    case 0x1017fa62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa62;
    case 0x1017fa73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa73;
    case 0x1017fa7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa7b;
    case 0x1017fa8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa8c;
    case 0x1017fa92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1017fa92;
    case 0x1017fa98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017fa98;
    case 0x1017faa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017faa9;
    case 0x1017faafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1017faaf;
    case 0x1017fab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1017fab5;
    case 0x1017fac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1017fac6;
    case 0x1017faccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1017facc;
    case 0x1017fad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_1017fad2;
    case 0x1017fb1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_1017fb1d;
    case 0x1017fb69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_1017fb69;
    case 0x1017fbcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fbcb;
    case 0x1017fbdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fbdc;
    case 0x1017fbe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fbe0;
    case 0x1017fbecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fbec;
    case 0x1017fbf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fbf1;
    case 0x1017fbf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fbf8;
    case 0x1017fbfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fbfd;
    case 0x1017fc3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017fc3e;
    case 0x1017fc43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017fc43;
    case 0x1017fc56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017fc56;
    case 0x1017fd4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017fd4d;
    case 0x1017fd55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017fd55;
    case 0x1017fd78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017fd78;
    case 0x1017fd9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017fd9c;
    case 0x1017fdd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fdd6;
    case 0x1017fde7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fde7;
    case 0x1017fdebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fdeb;
    case 0x1017fdf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fdf7;
    case 0x1017fdfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fdfc;
    case 0x1017fe03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fe03;
    case 0x1017fe08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fe08;
    case 0x1017fe49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017fe49;
    case 0x1017fe56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fe56;
    case 0x1017fe70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017fe70;
    case 0x1017fe8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017fe8f;
    case 0x1017feaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017feae;
    case 0x1017feb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017feb3;
    case 0x1017febeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017febe;
    case 0x1017fec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017fec2;
    case 0x1017fed6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017fed6;
    case 0x1017fedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017feda;
    case 0x1017feefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017feef;
    case 0x1017fef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1017fef6;
    case 0x1017ff09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1017ff09;
    case 0x10180000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180000;
    case 0x10180008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180008;
    case 0x1018006bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1018006b;
    case 0x10180073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180073;
    case 0x10180084u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180084;
    case 0x1018008cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1018008c;
    case 0x101800b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101800b9;
    case 0x101800e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101800e7;
    case 0x1018012bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1018012b;
    case 0x1018013cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1018013c;
    case 0x10180140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180140;
    case 0x1018014cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1018014c;
    case 0x10180151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180151;
    case 0x10180158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180158;
    case 0x1018015du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1018015d;
    case 0x1018019eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1018019e;
    case 0x101801a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_101801a3;
    case 0x101801b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_101801b6;
    case 0x101802adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101802ad;
    case 0x101802b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101802b5;
    case 0x10180388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180388;
    case 0x10180390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180390;
    case 0x101803b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101803b1;
    case 0x101803b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101803b9;
    case 0x101803cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101803ca;
    case 0x101803d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101803d2;
    case 0x101803e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101803e3;
    case 0x101803e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101803e9;
    case 0x101803efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_101803ef;
    case 0x10180426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_10180426;
    case 0x1018045eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1018045e;
    case 0x101804acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101804ac;
    case 0x101804bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101804bd;
    case 0x101804c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101804c1;
    case 0x101804cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101804cd;
    case 0x101804d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101804d2;
    case 0x101804d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101804d9;
    case 0x101804deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101804de;
    case 0x1018051fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1018051f;
    case 0x10180524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_10180524;
    case 0x10180537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_10180537;
    case 0x1018062eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1018062e;
    case 0x10180636u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180636;
    case 0x1018075bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1018075b;
    case 0x10180763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180763;
    case 0x10180784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180784;
    case 0x1018078cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1018078c;
    case 0x101807adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101807ad;
    case 0x101807b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101807b5;
    case 0x101807c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101807c6;
    case 0x101807ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101807ce;
    case 0x101807dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101807df;
    case 0x101807e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101807e5;
    case 0x101807ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_101807eb;
    case 0x101807fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_101807fc;
    case 0x10180802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_10180802;
    case 0x10180808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_10180808;
    case 0x10180849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_10180849;
    case 0x1018088bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1018088b;
    case 0x101808e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101808e3;
    case 0x101808f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101808f4;
    case 0x101808f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101808f8;
    case 0x10180904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180904;
    case 0x10180909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180909;
    case 0x10180910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180910;
    case 0x10180915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180915;
    case 0x10180956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_10180956;
    case 0x1018095bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_1018095b;
    case 0x1018096eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1018096e;
    case 0x10180a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180a65;
    case 0x10180a6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180a6d;
    case 0x10180be4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180be4;
    case 0x10180becu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180bec;
    case 0x10180c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1d0_f = xi_ldf32(pnx_sp0 + (-480)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c0d;
    case 0x10180c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c15;
    case 0x10180c36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1cc_f = xi_ldf32(pnx_sp0 + (-476)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c36;
    case 0x10180c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c3e;
    case 0x10180c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c4_f = xi_ldf32(pnx_sp0 + (-468)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c5f;
    case 0x10180c67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c67;
    case 0x10180c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c78;
    case 0x10180c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c80;
    case 0x10180c91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c91;
    case 0x10180c97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10180c97;
    case 0x10180c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_10180c9d;
    case 0x10180caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_10180cae;
    case 0x10180cb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_10180cb4;
    case 0x10180cbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_10180cba;
    case 0x10180ccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_10180ccb;
    case 0x10180cd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_10180cd1;
    case 0x10180cd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1dc_f = xi_ldf32(pnx_sp0 + (-492)); al_m1c0_f = xi_ldf32(pnx_sp0 + (-464)); al_m1b8_f = xi_ldf32(pnx_sp0 + (-456)); al_m1b4_f = xi_ldf32(pnx_sp0 + (-452)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_10180cd7;
    case 0x10180d22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_10180d22;
    case 0x10180d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_10180d6e;
    case 0x10180dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180dd0;
    case 0x10180de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180de1;
    case 0x10180de5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180de5;
    case 0x10180df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180df1;
    case 0x10180df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180df6;
    case 0x10180dfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180dfd;
    case 0x10180e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180e02;
    case 0x10180e43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_10180e43;
    case 0x10180e48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_10180e48;
    case 0x10180e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_10180e5b;
    case 0x10180f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180f52;
    case 0x10180f5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180f5a;
    case 0x10180f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180f7d;
    case 0x10180fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10180fa1;
    case 0x10180fdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180fdb;
    case 0x10180fecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180fec;
    case 0x10180ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180ff0;
    case 0x10180ffcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10180ffc;
    case 0x10181001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10181001;
    case 0x10181008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10181008;
    case 0x1018100du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1018100d;
    case 0x1018104eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1d4 = xi_ld32(pnx_sp0 + (-484)); al_m1bc = xi_ld32(pnx_sp0 + (-460)); goto E_1018104e;
    case 0x1018105bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1018105b;
    case 0x10181075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_10181075;
    case 0x10181094u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10181094;
    case 0x101810b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101810b3;
    case 0x101810c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); goto E_101810c8;
    case 0x101810efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m198 = xi_ld32(pnx_sp0 + (-424)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); goto E_101810ef;
    case 0x10181118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m1f4 = xi_ld32(pnx_sp0 + (-516)); al_m1f0 = xi_ld32(pnx_sp0 + (-512)); al_m1ec = xi_ld32(pnx_sp0 + (-508)); al_m1c8 = xi_ld32(pnx_sp0 + (-472)); al_m1b0_f = xi_ldf32(pnx_sp0 + (-448)); al_m1ac_f = xi_ldf32(pnx_sp0 + (-444)); al_m1a8_f = xi_ldf32(pnx_sp0 + (-440)); al_m19c = xi_ld32(pnx_sp0 + (-428)); al_m118 = xi_ld32(pnx_sp0 + (-296)); al_m114 = xi_ld32(pnx_sp0 + (-292)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10181118;
    default: break;
    }
E_1017de20:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)(self));
    if (arg_0xc == 0u)
    {
        eax = arg_0xc;
        goto L_1017df5a;
    }
E_1017de3f:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu));
    t1 = arg_0x8 + 0x40u;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
    xi_st32(pnx_sp0 + (-540), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38e1cu)));
E_1017de61:
    t2 = xi_ld32(pnx_sp0 + (-296));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-296))) + (32));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (28))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (32)))) + (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (52)));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (28))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (32)))) + (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (56)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (36))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (28)))) + (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (48)));
    xi_stf32(pnx_sp0 + (-440), (float)((float)(double)(float)d5));
    d7 = xi_fr(pnx_fcw, d6 - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (233712)));
    xi_stf32(pnx_sp0 + (-424), (float)((float)(double)(float)d7));
    d8 = xi_fr(pnx_fcw, (double)(float)d5 - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (233720)));
    d9 = xi_fr(pnx_fcw, d4 - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (233716)));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
    xi_stf32(pnx_sp0 + (-424), (float)((float)d10));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (11)) == 0u)
    {
        eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (11));
        ecx = xi_ld32(pnx_sp0 + (-472));
        edi = arg_0x8;
        al_m198_f = d10;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
        goto L_1017df23;
    }
    eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (11));
    ecx = xi_ld32(pnx_sp0 + (-472));
    edi = arg_0x8;
    al_m198_f = d10;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
E_1017df11:
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (234536)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (208)));
    if ((xi_fsw(x0, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m1ec = xi_ld32(pnx_sp0 + (-508));
        al_m1f0 = xi_ld32(pnx_sp0 + (-512));
        goto L_10181118;
    }
L_1017df36: ;
E_1017df36:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(edi + 0xf4u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(ecx + 0x38edcu));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t13 = VisibleCheck(ecx + 0x38edcu, edi + 0xf4u, 0u, edi, esi, 0u, ecx + 0x38edcu, pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t13;
E_1017df49:
    if (eax != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m1ec = xi_ld32(pnx_sp0 + (-508));
        al_m1f0 = xi_ld32(pnx_sp0 + (-512));
        goto L_10181118;
    }
E_1017df51:
    esi = xi_ld32(pnx_sp0 + (-472));
L_1017dfde: ;
E_1017dfde:
    d21 = (double)xi_ldf32(pnx_sp0 + (-424));
    d22 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (204));
    if ((xi_fsw(d21, d22, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d21, d22, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1017dffa:
        d24 = (double)xi_ldf32(pnx_sp0 + (-424));
        d25 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (200));
        if ((xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
E_1017e016:
            t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(t27));
            al_m19c = t27;
        }
        else
        {
E_1017e00d:
            t26 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(t26));
            al_m19c = t26;
        }
    }
    else
    {
E_1017dff1:
        t23 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(t23));
        al_m19c = t23;
    }
E_1017e01d:
    if (al_m19c == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m1ec = xi_ld32(pnx_sp0 + (-508));
        al_m1f0 = xi_ld32(pnx_sp0 + (-512));
        goto L_10181118;
    }
E_1017e029:
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (234568)) + 1u;
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (233728));
    xi_st32(XI_PTR(unsigned char *, esi) + (234568), (uint32_t)(t28));
    if (t29 == xi_ld32(XI_PTR(unsigned char *, edi) + (228)))
    {
        edx = arg_0x4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (228));
        edx = arg_0x4;
E_1017e049:
        xi_st32(XI_PTR(unsigned char *, esi) + (233728), (uint32_t)(eax));
        if (eax == 0u)
        {
E_1017e077:
            xi_st32(XI_PTR(unsigned char *, esi) + (234588), (uint32_t)(0u));
        }
        else
        {
E_1017e053:
            if (xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + edx - 0x48u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + edx - 0x48u));
E_1017e061:
                t30 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                if (t30 != 0u)
                {
                    ecx = eax + 8u;
E_1017e06a:
                    t31 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    if ((uint8_t)t31 != 0x63u)
                    {
E_1017e06f:
                        xi_st32(XI_PTR(unsigned char *, esi) + (234588), (uint32_t)(ecx));
                    }
                }
            }
        }
    }
E_1017e081:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (233732)) != xi_ld32(XI_PTR(unsigned char *, edi) + (232)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (232));
E_1017e091:
        xi_st32(XI_PTR(unsigned char *, esi) + (233732), (uint32_t)(eax));
        if (eax == 0u)
        {
E_1017e0bf:
            xi_st32(XI_PTR(unsigned char *, esi) + (234592), (uint32_t)(0u));
        }
        else
        {
E_1017e09b:
            if (xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + edx - 0x48u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + edx - 0x48u));
E_1017e0a9:
                t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                if (t32 != 0u)
                {
                    ecx = eax + 8u;
E_1017e0b2:
                    t33 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    if ((uint8_t)t33 != 0x63u)
                    {
E_1017e0b7:
                        xi_st32(XI_PTR(unsigned char *, esi) + (234592), (uint32_t)(ecx));
                    }
                }
            }
        }
    }
E_1017e0c9:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (233736)) != xi_ld32(XI_PTR(unsigned char *, edi) + (236)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (236));
E_1017e0d9:
        xi_st32(XI_PTR(unsigned char *, esi) + (233736), (uint32_t)(eax));
        if (eax == 0u)
        {
E_1017e107:
            xi_st32(XI_PTR(unsigned char *, esi) + (234596), (uint32_t)(0u));
        }
        else
        {
E_1017e0e3:
            if (xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + edx - 0x48u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + edx - 0x48u));
E_1017e0f1:
                t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                if (t34 != 0u)
                {
                    ecx = eax + 8u;
E_1017e0fa:
                    t35 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    if ((uint8_t)t35 != 0x63u)
                    {
E_1017e0ff:
                        xi_st32(XI_PTR(unsigned char *, esi) + (234596), (uint32_t)(ecx));
                    }
                }
            }
        }
    }
E_1017e111:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (233740)) != xi_ld32(XI_PTR(unsigned char *, edi) + (240)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (240));
E_1017e121:
        xi_st32(XI_PTR(unsigned char *, esi) + (233740), (uint32_t)(eax));
        if (eax == 0u)
        {
E_1017e150:
            xi_st32(XI_PTR(unsigned char *, esi) + (234600), (uint32_t)(0u));
        }
        else
        {
E_1017e12b:
            if (xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + edx - 0x48u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + edx - 0x48u));
E_1017e139:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                }
                else
                {
                    ecx = eax + 8u;
                    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1017e143:
                    t36 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    if ((uint8_t)t36 != 0x63u)
                    {
E_1017e148:
                        xi_st32(XI_PTR(unsigned char *, esi) + (234600), (uint32_t)(ecx));
                    }
                }
            }
        }
    }
E_1017e15a:
    t37 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (28));
    if (t37 > 3u)
    {
        al_m194 = xi_ld32(pnx_sp0 + (-420));
    }
    else
    {
E_1017e168:
        t38 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (48));
        xi_st32(pnx_sp0 + (-516), (uint32_t)(t38));
        t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(t39));
        *out_edx = t38;
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(t38));
        t40 = (*out_edx);
        edx = t40;
E_1017e182:
        XI_GLOBAL(uint32_t, 0x10639048u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10639058u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10639068u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1063904cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1063905cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1063906cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10639050u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10639060u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10639070u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10639054u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10639064u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10639074u) = (uint32_t)(0u);
;
        xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
        xi_st32(pnx_sp0 + (-452), (uint32_t)(0x10639048u));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (234588)) == 0u)
        {
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
            al_m194 = 0u;
            al_m1c4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
            al_m1b4 = 0x10639048u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (234588));
E_1017e223:
            d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (176)));
            xi_stf32(pnx_sp0 + (-288), (float)((float)(double)(float)d41));
            d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (180)));
            xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)d42));
            d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)));
            d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60))));
            xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
            d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d44 + d43) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (184)));
            esi = eax;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
            ecx = 0x1au;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_stf32(pnx_sp0 + (-280), (float)((float)(double)(float)d45));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), xi_ld32(pnx_sp0 + (-516)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017e2c4:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-452), (uint32_t)(0x1063904cu));
            t46 = xi_ld32(pnx_sp0 + (-472));
            t47 = arg_0x8;
            d48 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234588))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-412)));
            XI_GLOBAL(float, 0x10639048u) = (float)d48;
;
            d49 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46) + (234588))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-408)));
            XI_GLOBAL(float, 0x10639058u) = (float)d49;
;
            d50 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46) + (234588))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-404)));
            XI_GLOBAL(float, 0x10639068u) = (float)d50;
;
            xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
            d51 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46) + (234588))) + (76));
            t52 = xi_ld32(XI_PTR(unsigned char *, t46) + (234588));
            XI_GLOBAL(float, 0x10639078u) = (float)xi_fr(pnx_fcw, d51 * d51);
;
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
            edx = t52;
            esi = t46;
            edi = t47;
            al_m194 = 1u;
            al_m1c4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
            al_m1b4 = 0x1063904cu;
        }
E_1017e33a:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (234592)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (234592));
E_1017e348:
            d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (176)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d53));
            d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (180)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (float)((float)d54));
            d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (184)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (float)((float)d55));
            esi = eax;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
            ecx = 0x1au;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(pnx_sp0 + (-416)), (uint32_t)(uintptr_t)(pnx_sp0 + (-416)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017e3dc:
            t56 = xi_ld32(pnx_sp0 + (-420)) + 1u;
            xi_st32(pnx_sp0 + (-420), (uint32_t)(t56));
            t57 = xi_ld32(pnx_sp0 + (-452));
            t58 = xi_ld32(pnx_sp0 + (-472));
            t59 = arg_0x8;
            d60 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234592))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-412)));
            xi_stf32(XI_PTR(unsigned char *, t57) + (0), (float)((float)d60));
            d61 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58) + (234592))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-408)));
            xi_stf32(XI_PTR(unsigned char *, t57) + (16), (float)((float)d61));
            t62 = xi_ld32(pnx_sp0 + (-468)) + 0x10u;
            d63 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58) + (234592))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-404)));
            xi_st32(pnx_sp0 + (-468), (uint32_t)(t62));
            xi_st32(pnx_sp0 + (-452), (uint32_t)(t57 + 4u));
            xi_stf32(XI_PTR(unsigned char *, t57) + (32), (float)((float)d63));
            d64 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58) + (234592))) + (76));
            xi_stf32(XI_PTR(unsigned char *, t57) + (48), (float)((float)xi_fr(pnx_fcw, d64 * d64)));
            ecx = t62;
            edx = t62;
            esi = t58;
            edi = t59;
            al_m194 = xi_ld32(pnx_sp0 + (-420));
            al_m1c4 = xi_ld32(pnx_sp0 + (-468));
            al_m1b4 = xi_ld32(pnx_sp0 + (-452));
        }
E_1017e449:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (234596)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (234596));
E_1017e457:
            d65 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)));
            d66 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60)));
            xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
            d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d66 + d65) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (176)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d67));
            d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (180)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (float)((float)d68));
            d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (184)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (float)((float)d69));
            esi = eax;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
            ecx = 0x1au;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), xi_ld32(pnx_sp0 + (-516)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017e4eb:
            t70 = xi_ld32(pnx_sp0 + (-420)) + 1u;
            xi_st32(pnx_sp0 + (-420), (uint32_t)(t70));
            t71 = xi_ld32(pnx_sp0 + (-452));
            t72 = xi_ld32(pnx_sp0 + (-472));
            t73 = arg_0x8;
            d74 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234596))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-412)));
            xi_stf32(XI_PTR(unsigned char *, t71) + (0), (float)((float)d74));
            d75 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t72) + (234596))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-408)));
            xi_stf32(XI_PTR(unsigned char *, t71) + (16), (float)((float)d75));
            t76 = xi_ld32(pnx_sp0 + (-468)) + 0x10u;
            d77 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t72) + (234596))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-404)));
            xi_st32(pnx_sp0 + (-468), (uint32_t)(t76));
            xi_st32(pnx_sp0 + (-452), (uint32_t)(t71 + 4u));
            xi_stf32(XI_PTR(unsigned char *, t71) + (32), (float)((float)d77));
            d78 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t72) + (234596))) + (76));
            xi_stf32(XI_PTR(unsigned char *, t71) + (48), (float)((float)xi_fr(pnx_fcw, d78 * d78)));
            ecx = t76;
            edx = t76;
            esi = t72;
            edi = t73;
            al_m194 = xi_ld32(pnx_sp0 + (-420));
            al_m1b4 = xi_ld32(pnx_sp0 + (-452));
        }
E_1017e558:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (234600)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (234600));
E_1017e566:
            d79 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)));
            d80 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60)));
            xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
            d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d80 + d79) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (128)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (176)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d81));
            d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (180)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (float)((float)d82));
            d83 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (184)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (float)((float)d83));
            esi = eax;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
            ecx = 0x1au;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), xi_ld32(pnx_sp0 + (-516)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017e5fa:
            t84 = xi_ld32(pnx_sp0 + (-452));
            t85 = xi_ld32(pnx_sp0 + (-472));
            t86 = arg_0x8;
            d87 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234600))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-412)));
            xi_stf32(XI_PTR(unsigned char *, t84) + (0), (float)((float)d87));
            d88 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t85) + (234600))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-408)));
            xi_stf32(XI_PTR(unsigned char *, t84) + (16), (float)((float)d88));
            t89 = xi_ld32(XI_PTR(unsigned char *, t85) + (234600));
            d90 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t85) + (234600))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-404)));
            xi_stf32(XI_PTR(unsigned char *, t84) + (32), (float)((float)d90));
            d91 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t85) + (234600))) + (76));
            xi_stf32(XI_PTR(unsigned char *, t84) + (48), (float)((float)xi_fr(pnx_fcw, d91 * d91)));
            t92 = xi_ld32(pnx_sp0 + (-420)) + 1u;
            xi_st32(pnx_sp0 + (-420), (uint32_t)(t92));
            edx = t89;
            esi = t85;
            edi = t86;
            al_m194 = t92;
        }
    }
E_1017e653:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (233784)) == xi_ld32(XI_PTR(unsigned char *, edi) + (224)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (224));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (224));
E_1017e667:
        xi_st32(XI_PTR(unsigned char *, esi) + (233784), (uint32_t)(ecx));
        if (ecx == 0u)
        {
E_1017e7a9:
            t114 = xi_ld32(XI_PTR(unsigned char *, esi) + (233920));
            xi_st32(pnx_sp0 + (-448), (uint32_t)(t114));
            t115 = xi_ld32(XI_PTR(unsigned char *, esi) + (233924));
            xi_st32(pnx_sp0 + (-444), (uint32_t)(t115));
            t116 = xi_ld32(XI_PTR(unsigned char *, esi) + (233928));
            xi_st32(pnx_sp0 + (-440), (uint32_t)(t116));
            xi_st32(XI_PTR(unsigned char *, esi) + (234816), (uint32_t)(t114));
            t117 = xi_ld32(pnx_sp0 + (-440));
            xi_st32(XI_PTR(unsigned char *, esi) + (234820), (uint32_t)(t115));
            xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
            xi_st32(XI_PTR(unsigned char *, esi) + (234824), (uint32_t)(t117));
            t118 = esi;
            esi = t118 + 0x39180u;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
            ecx = 0x1au;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), xi_ld32(pnx_sp0 + (-516)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017e802:
            t119 = xi_ld32(pnx_sp0 + (-412));
            t120 = xi_ld32(pnx_sp0 + (-408));
            t121 = xi_ld32(pnx_sp0 + (-404));
            t122 = xi_ld32(pnx_sp0 + (-472));
            xi_st32(XI_PTR(unsigned char *, t122) + (234704), (uint32_t)(t119));
            xi_st32(XI_PTR(unsigned char *, t122) + (234708), (uint32_t)(t120));
            xi_st32(XI_PTR(unsigned char *, t122) + (234712), (uint32_t)(t121));
            xi_st32(XI_PTR(unsigned char *, t122) + (234716), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-516), (uint32_t)(t122 + 0x394e0u));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            (KO_MapLocation_setup_ambient_float(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), t122 + 0x394e0u, in_fswx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
            esi = t122;
E_1017e840:
            t123 = xi_ld32(XI_PTR(unsigned char *, esi) + (234072));
            d124 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (234072)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (234076)));
            xi_st32(XI_PTR(unsigned char *, esi) + (234760), (uint32_t)(t123));
            d125 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (234828)) / d124);
            xi_stf32(XI_PTR(unsigned char *, esi) + (234752), (float)((float)d125));
            t126 = xi_ld32(XI_PTR(unsigned char *, esi) + (234068));
            xi_st32(pnx_sp0 + (-516), (uint32_t)(t126));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x22u));
            t127 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(t127));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t127), 0x22u, (uint32_t)(uintptr_t)(t126));
E_1017e87f:
            t128 = xi_ld32(XI_PTR(unsigned char *, esi) + (234076));
            xi_st32(pnx_sp0 + (-516), (uint32_t)(t128));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x24u));
            t129 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(t129));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t129) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t129) + (0))), (uint32_t)(uintptr_t)(t129), 0x24u, (uint32_t)(uintptr_t)(t128));
E_1017e899:
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (234072));
        }
        else
        {
E_1017e675:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(esi + 0x3933cu));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(esi + 0x39338u));
            xi_st32(pnx_sp0 + (-528), (uint32_t)(esi + 0x39334u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(esi + 0x3933cu));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(esi + 0x39338u));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            (XiZone_fn_10189120(XI_CAST(struct XiZone *, ecx), esi + 0x39334u, esi + 0x39338u, esi + 0x3933cu, 0u, esi + 0x3933cu, 0u, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            edi = esi + 0x39334u;
E_1017e69f:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-516), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x22u));
            t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(t93));
            *out_eax = t93;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t94 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            t95 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t93), 0x22u, (uint32_t)(uintptr_t)(t94));
            t96 = (*out_edx);
            eax = t95;
            edx = t96;
E_1017e6b6:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(esi + 0x39260u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            (XiZone_fn_10188ca0(XI_CAST(struct XiZone *, xi_ld32(XI_PTR(unsigned char *, esi) + (233784))), esi + 0x39260u, 0u, 0u, edi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t97 = (*out_edx);
            edx = t97;
            edi = esi + 0x39260u;
E_1017e6ca:
            t98 = edi;
            esi = t98;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
            ecx = 0x1au;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(pnx_sp0 + (-416)), (uint32_t)(uintptr_t)(pnx_sp0 + (-416)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017e6e7:
            t99 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234144));
            xi_st32(pnx_sp0 + (-448), (uint32_t)(t99));
            t100 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234148));
            xi_st32(pnx_sp0 + (-444), (uint32_t)(t100));
            t101 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234152));
            xi_st32(pnx_sp0 + (-440), (uint32_t)(t101));
            t102 = xi_ld32(pnx_sp0 + (-472));
            xi_st32(XI_PTR(unsigned char *, t102) + (234716), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, t102) + (234816), (uint32_t)(t99));
            t103 = xi_ld32(pnx_sp0 + (-440));
            xi_st32(XI_PTR(unsigned char *, t102) + (234820), (uint32_t)(t100));
            t104 = xi_ld32(pnx_sp0 + (-412));
            xi_st32(XI_PTR(unsigned char *, t102) + (234704), (uint32_t)(t104));
            xi_st32(XI_PTR(unsigned char *, t102) + (234824), (uint32_t)(t103));
            t105 = xi_ld32(pnx_sp0 + (-408));
            t106 = xi_ld32(pnx_sp0 + (-404));
            xi_st32(XI_PTR(unsigned char *, t102) + (234708), (uint32_t)(t105));
            xi_st32(pnx_sp0 + (-516), (uint32_t)(t102 + 0x394e0u));
            t107 = xi_ld32(XI_PTR(unsigned char *, t102) + (233784));
            xi_st32(XI_PTR(unsigned char *, t102) + (234712), (uint32_t)(t106));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            (KO_MapLocation_setup_ambient_float(0u, XI_CAST(unsigned char *, t107), xi_ld32(pnx_sp0 + (-516)), in_fswx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
            esi = t102;
E_1017e75d:
            t108 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-296))) + (0));
            t109 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-292))) + (0));
            t110 = xi_ld32(pnx_sp0 + (-296));
            d111 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-296))) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-292))) + (0)));
            xi_st32(XI_PTR(unsigned char *, esi) + (234760), (uint32_t)(t108));
            xi_st32(pnx_sp0 + (-516), (uint32_t)(t109));
            d112 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (234828)) / d111);
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x24u));
            xi_stf32(XI_PTR(unsigned char *, esi) + (234752), (float)((float)d112));
            t113 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(t113));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t113) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t109), (uint32_t)(uintptr_t)(t113), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-520))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))));
            edi = t110;
E_1017e799:
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        }
E_1017e8a7:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0x25u));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
        *out_edx = edx;
        t130 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t130) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t130), (uint32_t)(uintptr_t)(eax), 0x25u, (uint32_t)(uintptr_t)(edx));
        t131 = (*out_ecx);
        t132 = (*out_edx);
        ecx = t131;
        edx = t132;
E_1017e8b3:
        esi = xi_ld32(pnx_sp0 + (-472));
        edi = arg_0x8;
        al_m194 = xi_ld32(pnx_sp0 + (-420));
    }
E_1017e8ba:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(esi + 0x38f9cu));
    if (arg_0xc == 0u)
    {
        eax = arg_0xc;
        al_m1f4 = esi + 0x38f9cu;
E_1017e981:
        xi_st32(pnx_sp0 + (-520), (uint32_t)(edi + 0x40u));
        xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-224))), (uint32_t)(uintptr_t)(edi + 0x40u), (uint32_t)(uintptr_t)(al_m1f4));
        t136 = (*out_edx);
        edx = t136;
E_1017e992:
        t137 = arg_0x8;
        d138 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (160));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t139 = xi_ld32(pnx_sp0 + (-472));
        d140 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d138 * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234824))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t137) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234820)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t137) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234816))));
        xi_stf32(pnx_sp0 + (-448), (float)((float)(double)(float)-d140));
        d141 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t137) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234824))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t137) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234820)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t137) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234816))));
        xi_stf32(pnx_sp0 + (-444), (float)((float)(double)(float)-d141));
        esi = t137;
        edi = t139;
        al_m1b0_f = (double)(float)-d140;
        al_m1ac_f = (double)(float)-d141;
        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t137) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234816)));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t137) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234824))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t137) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, t139) + (234820))));
    }
    else
    {
        al_m1f4 = esi + 0x38f9cu;
E_1017e8cc:
        xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
        xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-224))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(al_m1f4));
        t133 = (*out_edx);
        edx = t133;
E_1017e8e1:
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        d134 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234824))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234820)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234816))));
        xi_stf32(pnx_sp0 + (-448), (float)((float)(double)(float)-d134));
        d135 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234824))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234820)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234816))));
        xi_stf32(pnx_sp0 + (-444), (float)((float)(double)(float)-d135));
        esi = arg_0x8;
        edi = xi_ld32(pnx_sp0 + (-472));
        al_m1b0_f = (double)(float)-d134;
        al_m1ac_f = (double)(float)-d135;
        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234816)));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234824))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (234820))));
    }
E_1017ea31:
    d142 = (double)(float)-xi_fr(pnx_fcw, x0 + x1);
    xi_stf32(pnx_sp0 + (-440), (float)((float)d142));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (233752)) == xi_ld8(XI_PTR(unsigned char *, esi) + (14)))
    {
        al_m1a8_f = d142;
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (14));
        al_m1a8_f = d142;
E_1017ea48:
        xi_st32(XI_PTR(unsigned char *, edi) + (233752), (uint32_t)(eax));
        if (eax != 0u)
        {
E_1017ea5e:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(1u));
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            al_m1f4 = 1u;
        }
        else
        {
E_1017ea52:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            al_m1f4 = 0u;
        }
E_1017ea69:
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0x8fu));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x8fu, (uint32_t)(uintptr_t)(al_m1f4));
        t143 = (*out_edx);
        edx = t143;
        al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
        al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
        al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
    }
E_1017ea77:
    t144 = xi_ld32(XI_PTR(unsigned char *, edi) + (233724));
    if (t144 != (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (212)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (212));
E_1017ea86:
        xi_st32(XI_PTR(unsigned char *, edi) + (233724), (uint32_t)(eax));
        if (eax == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017ea9f:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(3u));
            al_m1f4 = 3u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017ea9b:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(2u));
            al_m1f4 = 2u;
        }
E_1017eaa1:
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x16u, (uint32_t)(uintptr_t)(al_m1f4));
        t145 = (*out_edx);
        edx = t145;
E_1017eaaa:
        xi_st32(XI_PTR(unsigned char *, edi) + (233760), (uint32_t)(0u));
        al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
        al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
        al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
    }
E_1017eab4:
    t146 = xi_ld32(XI_PTR(unsigned char *, edi) + (233744));
    if (t146 != (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (214)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (214));
E_1017eac7:
        xi_st32(XI_PTR(unsigned char *, edi) + (233744), (uint32_t)(eax));
        if (eax == 0u) goto L_1017eb0e;
E_1017ead2:
        if (eax == 1u) goto L_1017eb0a;
        eax = eax - 1u;
E_1017ead5:
        if (eax != 1u)
        {
            al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
            al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
            al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
            goto L_1017eb54;
        }
E_1017ead8:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0xfu));
        t147 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(t147));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t147) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t147) + (0))), (uint32_t)(uintptr_t)(t147), 0xfu, 0u);
E_1017eaee:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
        t148 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t148));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t148) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t148) + (0))), (uint32_t)(uintptr_t)(t148), 0u, 0xdu, 3u);
E_1017eb06:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(3u));
        al_m1f4 = 3u;
L_1017eb3e: ;
E_1017eb3e:
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
        t151 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t151));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t152 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t151) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t151) + (0))), (uint32_t)(uintptr_t)(t151), 0u, 0xeu, (uint32_t)(uintptr_t)(al_m1f4));
        t153 = (*out_edx);
        edx = t153;
        al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
        al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
        al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
    }
L_1017eb54: ;
E_1017eb54:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (104)) == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-428));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (104));
E_1017eb5f:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        (KO_MapLocation_update_weather_effect(0u, XI_CAST(unsigned char *, edi), esi, edi, edx, esi, in_fswx, edi, esi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1017eb67:
        ecx = xi_ld32(pnx_sp0 + (-428));
        al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
        al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
        al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
    }
E_1017eb6b:
    t154 = xi_ld32(XI_PTR(unsigned char *, ecx) + (96));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t154));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (68)) <= 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m1ec = xi_ld32(pnx_sp0 + (-508));
        al_m1f0 = xi_ld32(pnx_sp0 + (-512));
        goto L_10181118;
    }
    eax = t154;
    al_m198 = t154;
E_1017eb88:
    al_m118 = 0u;
L_1017eb8e: ;
E_1017eb8e:
    t155 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t155));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) <= 0) goto L_101810ef;
    edx = t155;
    al_m1c8 = t155;
E_1017ebaa:
    esi = edx;
    al_m114 = 0u;
L_1017ebac: ;
E_1017ebac:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32)) != xi_ld32(XI_PTR(unsigned char *, edi) + (233748)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32));
E_1017ebb8:
        xi_st32(XI_PTR(unsigned char *, edi) + (233748), (uint32_t)(eax));
        t156 = xi_ld16(XI_PTR(unsigned char *, esi) + (32));
        if ((uint16_t)t156 == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
E_1017ebf8:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x1bu));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x1bu, 0u);
E_1017ec03:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0xeu));
            t161 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(t161));
            *out_eax = t161;
            t162 = xi_ld32(XI_PTR(unsigned char *, t161) + (0));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            t163 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t162) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t162), (uint32_t)(uintptr_t)(t161), 0xeu, 1u);
            t164 = (*out_ecx);
            eax = t163;
            ecx = t164;
E_1017ec19:
            edx = (XI_GLOBAL(uint32_t, 0x10632038u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
E_1017ebcf:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x1bu));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x1bu, 1u);
E_1017ebda:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0xeu));
            t157 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(t157));
            *out_eax = t157;
            t158 = xi_ld32(XI_PTR(unsigned char *, t157) + (0));
            xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

            t159 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t158) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t158), (uint32_t)(uintptr_t)(t157), 0xeu, 0u);
            t160 = (*out_ecx);
            eax = t159;
            ecx = t160;
E_1017ebf0:
            edx = (XI_GLOBAL(uint32_t, 0x10631f18u));
        }
E_1017ec1f:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(edx));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        (scenery_set_depth_bias(edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t165 = (*out_edx);
        edx = t165;
E_1017ec25:
        al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
        al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
        al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
        al_m198 = xi_ld32(pnx_sp0 + (-424));
        al_m118 = xi_ld32(pnx_sp0 + (-296));
        al_m1c8 = xi_ld32(pnx_sp0 + (-472));
        al_m114 = xi_ld32(pnx_sp0 + (-292));
    }
E_1017ec28:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (36)) != xi_ld32(XI_PTR(unsigned char *, edi) + (233760)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (36));
E_1017ec34:
        xi_st32(XI_PTR(unsigned char *, edi) + (233760), (uint32_t)(eax));
        if (eax == 0u)
        {
E_1017ec4a:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (233724)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017ec61:
                xi_st32(pnx_sp0 + (-516), (uint32_t)(3u));
                al_m1f4 = 3u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017ec5d:
                xi_st32(pnx_sp0 + (-516), (uint32_t)(2u));
                al_m1f4 = 2u;
            }
        }
        else
        {
E_1017ec3e:
            xi_st32(pnx_sp0 + (-516), (uint32_t)(1u));
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            al_m1f4 = 1u;
        }
E_1017ec63:
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x16u, (uint32_t)(uintptr_t)(al_m1f4));
        t166 = (*out_edx);
        edx = t166;
        al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
        al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
        al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
        al_m198 = xi_ld32(pnx_sp0 + (-424));
        al_m118 = xi_ld32(pnx_sp0 + (-296));
        al_m1c8 = xi_ld32(pnx_sp0 + (-472));
        al_m114 = xi_ld32(pnx_sp0 + (-292));
    }
E_1017ec6e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_1017ec9a:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
        t168 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(t168));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t168) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t168) + (0))), (uint32_t)(uintptr_t)(t168), 0u, 0u);
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1017ec75:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
        {
E_1017ec80:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_1017ec7c:
            eax = ecx;
        }
E_1017ec83:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
        t167 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(t167));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t167) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t167), (uint32_t)(uintptr_t)(t167), 0u, (uint32_t)(uintptr_t)(eax));
E_1017ec98: ;
    }
E_1017ecaf:
    t169 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (28));
    if (t169 != 2u) goto L_1017feb3;
L_1017ecbd: ;
E_1017ecbd:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484))));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    t170 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t170));
    *out_eax = t170;
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t171 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (44))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (44))) + (0))), (uint32_t)(uintptr_t)(t170), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484))), 0u);
    eax = t171;
E_1017ecd1:
    if ((int32_t)eax < 0) goto L_1017ecbd;
E_1017ecd5:
    if (xi_ld32(pnx_sp0 + (-420)) - 1u > 3u)
    {
        eax = xi_ld32(pnx_sp0 + (-472));
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (12));
        goto L_1017fc43;
    }
    eax = xi_ld32(pnx_sp0 + (-472));
    ecx = xi_ld32(pnx_sp0 + (-420)) - 1u;
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (12));
E_1017ecea:
    t172 = xi_ld32(XI_PTR(unsigned char *, 0x10181120u + ecx * 4u));
    switch (t172 - XI_RD)
    {
    case 0x1017ecf1u: goto L_1017ecf1;
    case 0x1017ef9eu: goto L_1017ef9e;
    case 0x1017f31fu: goto L_1017f31f;
    case 0x1017f756u: goto L_1017f756;
    default: XI_TRAP(0x1017eceau, "switch");
    }
    return;
L_1017df23: ;
E_1017df23:
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (234532));
    if ((xi_fsw(x0, d12, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m1ec = xi_ld32(pnx_sp0 + (-508));
        al_m1f0 = xi_ld32(pnx_sp0 + (-512));
        goto L_10181118;
    }
    goto L_1017df36;
L_1017df5a: ;
E_1017df5a:
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (36)) - (double)xi_ldf32(self + (233720)));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (32)) - (double)xi_ldf32(self + (233716)));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (28)) - (double)xi_ldf32(self + (233712)));
    d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d14) + xi_fr(pnx_fcw, d15 * d15)) + xi_fr(pnx_fcw, d16 * d16));
    xi_stf32(pnx_sp0 + (-424), (float)((float)d17));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (11)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (11));
        ecx = arg_0x8;
        al_m198_f = d17;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d14) + xi_fr(pnx_fcw, d15 * d15)) + xi_fr(pnx_fcw, d16 * d16));
        goto L_1017dfab;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (11));
    ecx = arg_0x8;
    al_m198_f = d17;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d14) + xi_fr(pnx_fcw, d15 * d15)) + xi_fr(pnx_fcw, d16 * d16));
E_1017df99:
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234536)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (208)));
    if ((xi_fsw(x0, d18, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = in_ebp;
        al_m1ec = in_esi;
        al_m1f0 = in_edi;
        goto L_10181118;
    }
    eax = xi_fsw(x0, d18, (*pnx_top), 0u, in_fswx) & 0x4100u;
L_1017dfbe: ;
E_1017dfbe:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(ecx + 0xf4u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t20 = (uint32_t)(uintptr_t)(VisibleCheck((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu), ecx + 0xf4u, 0u, edi, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t20;
E_1017dfd3:
    if (eax != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m1ec = xi_ld32(pnx_sp0 + (-508));
        al_m1f0 = xi_ld32(pnx_sp0 + (-512));
        goto L_10181118;
    }
E_1017dfdb:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = arg_0x8;
    goto L_1017dfde;
L_1017dfab: ;
E_1017dfab:
    d19 = (double)xi_ldf32(self + (234532));
    if ((xi_fsw(x0, d19, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = in_ebp;
        al_m1ec = in_esi;
        al_m1f0 = in_edi;
        goto L_10181118;
    }
    eax = xi_fsw(x0, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
    goto L_1017dfbe;
L_1017eb0a: ;
E_1017eb0a:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(1u));
    al_m1f4 = 1u;
L_1017eb10: ;
E_1017eb10:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0xfu));
    t149 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t149));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t149) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t149) + (0))), (uint32_t)(uintptr_t)(t149), 0xfu, (uint32_t)(uintptr_t)(al_m1f4));
E_1017eb24:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    t150 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t150));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t150) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t150) + (0))), (uint32_t)(uintptr_t)(t150), 0u, 0xdu, 1u);
E_1017eb3c:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(1u));
    al_m1f4 = 1u;
    goto L_1017eb3e;
L_1017eb0e: ;
E_1017eb0e:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    al_m1f4 = 0u;
    goto L_1017eb10;
L_1017eb8a: ;
E_1017eb8a:
    eax = al_m198;
    goto L_1017eb8e;
L_1017ecf1: ;
E_1017ecf1:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_1017ed04: ;
E_1017ed04:
    d344 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d345 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d346 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d344));
    d347 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d344) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d347));
    t348 = xi_ld32(pnx_sp0 + (-484));
    d349 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d346) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t348) + (4), (float)((float)d349));
    t350 = xi_ld32(pnx_sp0 + (-484));
    d351 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d345);
    xi_stf32(XI_PTR(unsigned char *, t350) + (8), (float)((float)d351));
    t352 = xi_ld32(pnx_sp0 + (-484));
    d353 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t352) + (12), (float)((float)d353));
    d354 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))));
    if (!(d354 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t348 & 0xffff0000u) | (uint16_t)xi_fsw(d354, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t350;
        edx = t352;
        x0 = d354;
    }
    else
    {
        eax = (t348 & 0xffff0000u) | (uint16_t)xi_fsw(d354, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t350;
        edx = t352;
        x0 = d354;
E_1017edfb:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017ee03:
    d355 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d356 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d357 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-288)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d358 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d355 * d355) + xi_fr(pnx_fcw, d356 * d356)) + xi_fr(pnx_fcw, d357 * d357)))));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d358));
    d359 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d357 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + xi_fr(pnx_fcw, d355 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, d356 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) * (double)(float)d358) * (double)(float)d358) * (double)(float)d358);
    if (!(d359 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d359, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d358;
        x1 = d359;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d359, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d358;
        x1 = d359;
E_1017ee66:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017ee6e:
    if (al_m1dc_f < (double)(XI_GLOBAL(float, 0x10639078u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
E_1017ee7f:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017ee87:
    t360 = xi_ld8(XI_PTR(unsigned char *, esi) + (38));
    d361 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)));
    d362 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639048u)) * x1);
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t360));
    *out_edx = edx;
    d363 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d362 + d361) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t360);
    xi_fpush(pnx_st, pnx_top, d363);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t364 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t365 = (*out_edx);
    eax = t364;
    edx = t365;
E_1017eeb4:
    d366 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)));
    d367 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639058u)) * x1);
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t368 = xi_ld8(XI_PTR(unsigned char *, esi) + (37));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t368));
    *out_ecx = t368;
    *out_edx = edx;
    d369 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d367 + d366) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724))) * (double)(int32_t)t368);
    xi_fpush(pnx_st, pnx_top, d369);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t370 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t371 = (*out_ecx);
    t372 = (*out_edx);
    eax = t370;
    ecx = t371;
    edx = t372;
E_1017eee2:
    d373 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)));
    d374 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639068u)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t375 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t375));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint8_t)t375));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    d376 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d374 + d373) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728))) * (double)(int32_t)(uint8_t)t375);
    xi_fpush(pnx_st, pnx_top, d376);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t377 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t377;
E_1017ef26:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_1017ef37:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_1017ef3b:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_1017ef47:
        edx = 0xffu;
    }
E_1017ef4c:
    if ((int32_t)eax > 255)
    {
E_1017ef53:
        eax = 0xffu;
    }
E_1017ef58:
    t378 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t379 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t378));
    t380 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t380));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t379 + 1u));
    if ((int32_t)(t379 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x30u;
        al_m1bc = t379 + 1u;
        al_m1d4 = t380;
        goto L_1017ed04;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t380;
E_1017ef99:
L_1017fe49: ;
E_1017fe49:
    t412 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (44));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t412));
    t413 = xi_ld32(pnx_sp0 + (-472));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t412) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t412));
    esi = t413;
E_1017fe56:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    t414 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t414));
    t415 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t415));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t415) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t415) + (0))), (uint32_t)(uintptr_t)(t415), (uint32_t)(uintptr_t)(t414), 0u);
E_1017fe70:
    t416 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (52));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t416));
    t417 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t417));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    t418 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t418));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t418), 0u, (uint32_t)(uintptr_t)(t417), (uint32_t)(uintptr_t)(t416));
E_1017fe8f:
    t419 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t419));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    t420 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t420));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    t421 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (60));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t421));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t421, 0u, t420, 0u, t419, 0u, 0u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_1017feae:
L_101810b3: ;
E_101810b3:
    t674 = xi_ld32(XI_PTR(unsigned char *, edi) + (234540)) + xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    t675 = xi_ld32(pnx_sp0 + (-472));
    xi_st32(XI_PTR(unsigned char *, edi) + (234540), (uint32_t)(t674));
    esi = t675;
L_101810c8: ;
E_101810c8:
    t676 = xi_ld32(pnx_sp0 + (-292)) + 1u;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t676));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(esi + 0xc0u));
    if ((int32_t)t676 < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-424))) + (0)))
    {
        edx = xi_ld32(pnx_sp0 + (-424));
        al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
        al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
        al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
        al_m198 = xi_ld32(pnx_sp0 + (-424));
        al_m118 = xi_ld32(pnx_sp0 + (-296));
        al_m1c8 = esi + 0xc0u;
        esi = esi + 0xc0u;
        al_m114 = t676;
        goto L_1017ebac;
    }
    al_m1b0_f = (double)xi_ldf32(pnx_sp0 + (-448));
    al_m1ac_f = (double)xi_ldf32(pnx_sp0 + (-444));
    al_m1a8_f = (double)xi_ldf32(pnx_sp0 + (-440));
    al_m198 = xi_ld32(pnx_sp0 + (-424));
    al_m118 = xi_ld32(pnx_sp0 + (-296));
L_101810ef: ;
E_101810ef:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(al_m118 + 1u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(al_m198 + 0x24u));
    if ((int32_t)(al_m118 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (68)))
    {
        al_m198 = al_m198 + 0x24u;
        al_m118 = al_m118 + 1u;
        goto L_1017eb8a;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m1ec = xi_ld32(pnx_sp0 + (-508));
    al_m1f0 = xi_ld32(pnx_sp0 + (-512));
L_10181118: ;
E_10181118:
    *out_esi = al_m1ec;
    *out_edi = al_m1f0;
    *out_ebp = loc_4;
    return;
L_1017ef9e: ;
E_1017ef9e:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_1017efb1: ;
E_1017efb1:
    d295 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d296 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d297 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d295));
    d298 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d295) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d298));
    t299 = xi_ld32(pnx_sp0 + (-484));
    d300 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d297) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t299) + (4), (float)((float)d300));
    t301 = xi_ld32(pnx_sp0 + (-484));
    d302 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d296);
    xi_stf32(XI_PTR(unsigned char *, t301) + (8), (float)((float)d302));
    t303 = xi_ld32(pnx_sp0 + (-484));
    d304 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t303) + (12), (float)((float)d304));
    d305 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))));
    if (!(d305 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t299 & 0xffff0000u) | (uint16_t)xi_fsw(d305, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t301;
        edx = t303;
        x0 = d305;
    }
    else
    {
        eax = (t299 & 0xffff0000u) | (uint16_t)xi_fsw(d305, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t301;
        edx = t303;
        x0 = d305;
E_1017f0a8:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017f0b0:
    d306 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d307 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d308 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-288)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d309 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d306 * d306) + xi_fr(pnx_fcw, d307 * d307)) + xi_fr(pnx_fcw, d308 * d308)))));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d309));
    d310 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d310));
    d311 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d312 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d312 * d312);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)(float)d310 * (double)(float)d310);
    d313 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d311 * d311) + xi_fr(pnx_fcw, d312 * d312)) + xi_fr(pnx_fcw, (double)(float)d310 * (double)(float)d310))));
    xi_stf32(pnx_sp0 + (-488), (float)((float)d313));
    d314 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d313);
    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d314));
    d315 = xi_fr(pnx_fcw, d306 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)));
    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)d315));
    d316 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d310 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + xi_fr(pnx_fcw, d307 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + (double)(float)d315);
    d317 = xi_fr(pnx_fcw, d307 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d316));
    d318 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d308 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + d317) + (double)(float)d315) * (double)(float)d309) * (double)(float)d309) * (double)(float)d309);
    if (!(d318 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d318, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d309;
        al_m1c0_f = (double)(float)d314;
        al_m1d0_f = (double)(float)d316;
        x1 = d318;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d318, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d309;
        al_m1c0_f = (double)(float)d314;
        al_m1d0_f = (double)(float)d316;
        x1 = d318;
E_1017f183:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017f18b:
    d319 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    xi_stf32(pnx_sp0 + (-480), (float)((float)d319));
    d320 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d320 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d320, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d320, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_1017f1ac:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    }
E_1017f1b4:
    if (al_m1dc_f < (double)(XI_GLOBAL(float, 0x10639078u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
E_1017f1c5:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017f1cd:
    if (!(al_m1c0_f < (double)(XI_GLOBAL(float, 0x1063907cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_1017f1e4:
        x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_1017f1de:
        x2 = (double)xi_ldf32(pnx_sp0 + (-480));
    }
E_1017f1ea:
    t321 = xi_ld8(XI_PTR(unsigned char *, esi) + (38));
    d322 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)));
    d323 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1063904cu)) * x2) + xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639048u))));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t321));
    *out_edx = edx;
    d324 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d323 + d322) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t321);
    xi_fpush(pnx_st, pnx_top, d324);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t325 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t326 = (*out_edx);
    eax = t325;
    edx = t326;
E_1017f221:
    d327 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639058u)));
    d328 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1063905cu)) * x2);
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t329 = xi_ld8(XI_PTR(unsigned char *, esi) + (37));
    d330 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t329));
    *out_ecx = t329;
    *out_edx = edx;
    d331 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d328 + d327) + d330) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724))) * (double)(int32_t)t329);
    xi_fpush(pnx_st, pnx_top, d331);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t332 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t333 = (*out_ecx);
    t334 = (*out_edx);
    eax = t332;
    ecx = t333;
    edx = t334;
E_1017f259:
    d335 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639068u)));
    d336 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063906cu)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t337 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t337));
    d338 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint8_t)t337));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    d339 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d336 + d335) + d338) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728))) * (double)(int32_t)(uint8_t)t337);
    xi_fpush(pnx_st, pnx_top, d339);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t340 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t340;
E_1017f2a7:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_1017f2b8:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_1017f2bc:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_1017f2c8:
        edx = 0xffu;
    }
E_1017f2cd:
    if ((int32_t)eax > 255)
    {
E_1017f2d4:
        eax = 0xffu;
    }
E_1017f2d9:
    t341 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t342 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t341));
    t343 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t343));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t342 + 1u));
    if ((int32_t)(t342 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x30u;
        al_m1bc = t342 + 1u;
        al_m1d4 = t343;
        goto L_1017efb1;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t343;
E_1017f31a:
    goto L_1017fe49;
L_1017f31f: ;
E_1017f31f:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_1017f332: ;
E_1017f332:
    d238 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d239 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d240 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d238));
    d241 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d238) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d241));
    t242 = xi_ld32(pnx_sp0 + (-484));
    d243 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d240) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t242) + (4), (float)((float)d243));
    t244 = xi_ld32(pnx_sp0 + (-484));
    d245 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d239);
    xi_stf32(XI_PTR(unsigned char *, t244) + (8), (float)((float)d245));
    t246 = xi_ld32(pnx_sp0 + (-484));
    d247 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t246) + (12), (float)((float)d247));
    d248 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))));
    if (!(d248 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t242 & 0xffff0000u) | (uint16_t)xi_fsw(d248, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t244;
        edx = t246;
        x0 = d248;
    }
    else
    {
        eax = (t242 & 0xffff0000u) | (uint16_t)xi_fsw(d248, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t244;
        edx = t246;
        x0 = d248;
E_1017f429:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017f431:
    d249 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d250 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d251 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-288)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d252 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d249 * d249) + xi_fr(pnx_fcw, d250 * d250)) + xi_fr(pnx_fcw, d251 * d251)))));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d252));
    d253 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d253));
    d254 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d255 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d255 * d255);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)(float)d253 * (double)(float)d253);
    d256 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d254 * d254) + xi_fr(pnx_fcw, d255 * d255)) + xi_fr(pnx_fcw, (double)(float)d253 * (double)(float)d253))));
    xi_stf32(pnx_sp0 + (-488), (float)((float)d256));
    d257 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d256);
    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d257));
    d258 = xi_fr(pnx_fcw, d249 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)));
    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)d258));
    d259 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d253 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + xi_fr(pnx_fcw, d250 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + (double)(float)d258);
    d260 = xi_fr(pnx_fcw, d250 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d259));
    d261 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d262 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d262 * d262);
    d263 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d263 * d263);
    d264 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d261 * d261) + xi_fr(pnx_fcw, d262 * d262)) + xi_fr(pnx_fcw, d263 * d263))));
    xi_stf32(pnx_sp0 + (-488), (float)((float)d264));
    d265 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d261 * d261) + xi_fr(pnx_fcw, d262 * d262)) + xi_fr(pnx_fcw, d263 * d263)))));
    xi_stf32(pnx_sp0 + (-456), (float)((float)(double)(float)d265));
    d266 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d263 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + xi_fr(pnx_fcw, d261 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, d262 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28))));
    xi_stf32(pnx_sp0 + (-476), (float)((float)(double)(float)d266));
    d267 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d251 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + d260) + (double)(float)d258) * (double)(float)d252) * (double)(float)d252) * (double)(float)d252);
    if (!(d267 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d267, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d252;
        al_m1c0_f = (double)(float)d257;
        al_m1d0_f = (double)(float)d259;
        al_m1b8_f = (double)(float)d265;
        al_m1cc_f = (double)(float)d266;
        x1 = d267;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d267, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d252;
        al_m1c0_f = (double)(float)d257;
        al_m1d0_f = (double)(float)d259;
        al_m1b8_f = (double)(float)d265;
        al_m1cc_f = (double)(float)d266;
        x1 = d267;
E_1017f556:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017f55e:
    d268 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    xi_stf32(pnx_sp0 + (-480), (float)((float)d268));
    d269 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d269 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d269, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d269, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_1017f57f:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    }
E_1017f587:
    d270 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    xi_stf32(pnx_sp0 + (-476), (float)((float)d270));
    d271 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    if (!(d271 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d271, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d271, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_1017f5a8:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    }
E_1017f5b0:
    if (al_m1dc_f < (double)(XI_GLOBAL(float, 0x10639078u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
E_1017f5c1:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017f5c9:
    if (!(al_m1c0_f < (double)(XI_GLOBAL(float, 0x1063907cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_1017f5e0:
        x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_1017f5da:
        x2 = (double)xi_ldf32(pnx_sp0 + (-480));
    }
E_1017f5e6:
    if (!(al_m1b8_f < (double)(XI_GLOBAL(float, 0x10639080u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b8_f, (double)(XI_GLOBAL(float, 0x10639080u)), (*pnx_top), 3u, in_fswx);
E_1017f5fd:
        x3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b8_f, (double)(XI_GLOBAL(float, 0x10639080u)), (*pnx_top), 3u, in_fswx);
E_1017f5f7:
        x3 = (double)xi_ldf32(pnx_sp0 + (-476));
    }
E_1017f603:
    t272 = xi_ld8(XI_PTR(unsigned char *, esi) + (38));
    d273 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639048u)));
    d274 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639050u)) * x3) + xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063904cu))));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t272));
    *out_edx = edx;
    d275 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d274 + d273) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t272);
    xi_fpush(pnx_st, pnx_top, d275);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t276 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t277 = (*out_edx);
    eax = t276;
    edx = t277;
E_1017f644:
    d278 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063905cu)));
    d279 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639060u)) * x3);
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t280 = xi_ld8(XI_PTR(unsigned char *, esi) + (37));
    d281 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639058u)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t280));
    *out_ecx = t280;
    *out_edx = edx;
    d282 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d279 + d278) + d281) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724))) * (double)(int32_t)t280);
    xi_fpush(pnx_st, pnx_top, d282);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t283 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t284 = (*out_ecx);
    t285 = (*out_edx);
    eax = t283;
    ecx = t284;
    edx = t285;
E_1017f686:
    d286 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063906cu)));
    d287 = xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10639070u)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t288 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t288));
    d289 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639068u)));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint8_t)t288));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    d290 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d287 + d286) + d289) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728))) * (double)(int32_t)(uint8_t)t288);
    xi_fpush(pnx_st, pnx_top, d290);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t291 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t291;
E_1017f6de:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_1017f6ef:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_1017f6f3:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_1017f6ff:
        edx = 0xffu;
    }
E_1017f704:
    if ((int32_t)eax > 255)
    {
E_1017f70b:
        eax = 0xffu;
    }
E_1017f710:
    t292 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t293 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t292));
    t294 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t294));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t293 + 1u));
    if ((int32_t)(t293 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x30u;
        al_m1bc = t293 + 1u;
        al_m1d4 = t294;
        goto L_1017f332;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t294;
E_1017f751:
    goto L_1017fe49;
L_1017f756: ;
E_1017f756:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_1017f769: ;
E_1017f769:
    d173 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d174 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d175 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d173));
    d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d173) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d176));
    t177 = xi_ld32(pnx_sp0 + (-484));
    d178 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d175) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t177) + (4), (float)((float)d178));
    t179 = xi_ld32(pnx_sp0 + (-484));
    d180 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d174);
    xi_stf32(XI_PTR(unsigned char *, t179) + (8), (float)((float)d180));
    t181 = xi_ld32(pnx_sp0 + (-484));
    d182 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t181) + (12), (float)((float)d182));
    d183 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))));
    if (!(d183 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t177 & 0xffff0000u) | (uint16_t)xi_fsw(d183, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t179;
        edx = t181;
        x0 = d183;
    }
    else
    {
        eax = (t177 & 0xffff0000u) | (uint16_t)xi_fsw(d183, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t179;
        edx = t181;
        x0 = d183;
E_1017f860:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017f868:
    d184 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d185 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d186 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-288)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d187 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d184 * d184) + xi_fr(pnx_fcw, d185 * d185)) + xi_fr(pnx_fcw, d186 * d186)))));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d187));
    d188 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d188));
    d189 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d190 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d190 * d190);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)(float)d188 * (double)(float)d188);
    d191 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d189 * d189) + xi_fr(pnx_fcw, d190 * d190)) + xi_fr(pnx_fcw, (double)(float)d188 * (double)(float)d188))));
    xi_stf32(pnx_sp0 + (-488), (float)((float)d191));
    d192 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d191);
    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d192));
    d193 = xi_fr(pnx_fcw, d184 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)));
    xi_stf32(pnx_sp0 + (-488), (float)((float)(double)(float)d193));
    d194 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d188 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + xi_fr(pnx_fcw, d185 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + (double)(float)d193);
    d195 = xi_fr(pnx_fcw, d185 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d194));
    d196 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d197 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d197 * d197);
    d198 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d198 * d198);
    d199 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d196 * d196) + xi_fr(pnx_fcw, d197 * d197)) + xi_fr(pnx_fcw, d198 * d198))));
    xi_stf32(pnx_sp0 + (-468), (float)((float)d199));
    d200 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d196 * d196) + xi_fr(pnx_fcw, d197 * d197)) + xi_fr(pnx_fcw, d198 * d198)))));
    xi_stf32(pnx_sp0 + (-456), (float)((float)(double)(float)d200));
    d201 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d198 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + xi_fr(pnx_fcw, d196 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, d197 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28))));
    xi_stf32(pnx_sp0 + (-476), (float)((float)(double)(float)d201));
    d202 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-236)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d203 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d203 * d203);
    d204 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-232)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d204 * d204);
    d205 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d202 * d202) + xi_fr(pnx_fcw, d203 * d203)) + xi_fr(pnx_fcw, d204 * d204))));
    xi_stf32(pnx_sp0 + (-468), (float)((float)d205));
    d206 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d202 * d202) + xi_fr(pnx_fcw, d203 * d203)) + xi_fr(pnx_fcw, d204 * d204)))));
    xi_stf32(pnx_sp0 + (-452), (float)((float)(double)(float)d206));
    d207 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d203 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + xi_fr(pnx_fcw, d204 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, d202 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28))));
    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)d207));
    d208 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d186 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + d195) + (double)(float)d193) * (double)(float)d187) * (double)(float)d187) * (double)(float)d187);
    if (!(d208 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d208, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d187;
        al_m1c0_f = (double)(float)d192;
        al_m1d0_f = (double)(float)d194;
        al_m1c4_f = (double)(float)d207;
        al_m1b8_f = (double)(float)d200;
        al_m1cc_f = (double)(float)d201;
        al_m1b4_f = (double)(float)d206;
        x1 = d208;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d208, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d187;
        al_m1c0_f = (double)(float)d192;
        al_m1d0_f = (double)(float)d194;
        al_m1c4_f = (double)(float)d207;
        al_m1b8_f = (double)(float)d200;
        al_m1cc_f = (double)(float)d201;
        al_m1b4_f = (double)(float)d206;
        x1 = d208;
E_1017f9df:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017f9e7:
    d209 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    xi_stf32(pnx_sp0 + (-480), (float)((float)d209));
    d210 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d210 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d210, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d210, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_1017fa08:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    }
E_1017fa10:
    d211 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    xi_stf32(pnx_sp0 + (-476), (float)((float)d211));
    d212 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    if (!(d212 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d212, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d212, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_1017fa31:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    }
E_1017fa39:
    d213 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1c4_f * al_m1b4_f) * al_m1b4_f) * al_m1b4_f);
    xi_stf32(pnx_sp0 + (-468), (float)((float)d213));
    d214 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1c4_f * al_m1b4_f) * al_m1b4_f) * al_m1b4_f);
    if (!(d214 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d214, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d214, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_1017fa5a:
        xi_st32(pnx_sp0 + (-468), (uint32_t)(0u));
    }
E_1017fa62:
    if (al_m1dc_f < (double)(XI_GLOBAL(float, 0x10639078u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
E_1017fa73:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017fa7b:
    if (!(al_m1c0_f < (double)(XI_GLOBAL(float, 0x1063907cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_1017fa92:
        x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_1017fa8c:
        x2 = (double)xi_ldf32(pnx_sp0 + (-480));
    }
E_1017fa98:
    if (!(al_m1b8_f < (double)(XI_GLOBAL(float, 0x10639080u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b8_f, (double)(XI_GLOBAL(float, 0x10639080u)), (*pnx_top), 3u, in_fswx);
E_1017faaf:
        x3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b8_f, (double)(XI_GLOBAL(float, 0x10639080u)), (*pnx_top), 3u, in_fswx);
E_1017faa9:
        x3 = (double)xi_ldf32(pnx_sp0 + (-476));
    }
E_1017fab5:
    if (!(al_m1b4_f < (double)(XI_GLOBAL(float, 0x10639084u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b4_f, (double)(XI_GLOBAL(float, 0x10639084u)), (*pnx_top), 4u, in_fswx);
E_1017facc:
        x4 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b4_f, (double)(XI_GLOBAL(float, 0x10639084u)), (*pnx_top), 4u, in_fswx);
E_1017fac6:
        x4 = (double)xi_ldf32(pnx_sp0 + (-468));
    }
E_1017fad2:
    t215 = xi_ld8(XI_PTR(unsigned char *, esi) + (38));
    d216 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063904cu)));
    d217 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639054u)) * x4) + xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10639050u))));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t215));
    *out_edx = edx;
    d218 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d217 + d216) + xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639048u)))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t215);
    xi_fpush(pnx_st, pnx_top, d218);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t219 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t220 = (*out_edx);
    eax = t219;
    edx = t220;
E_1017fb1d:
    d221 = xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10639060u)));
    d222 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639064u)) * x4);
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t223 = xi_ld8(XI_PTR(unsigned char *, esi) + (37));
    d224 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063905cu)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t223));
    *out_ecx = t223;
    *out_edx = edx;
    d225 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d222 + d221) + d224) + xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639058u)))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724))) * (double)(int32_t)t223);
    xi_fpush(pnx_st, pnx_top, d225);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t226 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t227 = (*out_ecx);
    t228 = (*out_edx);
    eax = t226;
    ecx = t227;
    edx = t228;
E_1017fb69:
    d229 = xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10639070u)));
    d230 = xi_fr(pnx_fcw, x4 * (double)(XI_GLOBAL(float, 0x10639074u)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t231 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t231));
    d232 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063906cu)));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint8_t)t231));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    d233 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d230 + d229) + d232) + xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639068u)))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728))) * (double)(int32_t)(uint8_t)t231);
    xi_fpush(pnx_st, pnx_top, d233);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t234 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t234;
E_1017fbcb:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_1017fbdc:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_1017fbe0:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_1017fbec:
        edx = 0xffu;
    }
E_1017fbf1:
    if ((int32_t)eax > 255)
    {
E_1017fbf8:
        eax = 0xffu;
    }
E_1017fbfd:
    t235 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t236 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t235));
    t237 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t237));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t236 + 1u));
    if ((int32_t)(t236 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x30u;
        al_m1bc = t236 + 1u;
        al_m1d4 = t237;
        goto L_1017f769;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t237;
E_1017fc3e:
    goto L_1017fe49;
L_1017fc43: ;
E_1017fc43:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_1017fc56: ;
E_1017fc56:
    d381 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d382 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d383 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d381));
    d384 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d381) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d384));
    t385 = xi_ld32(pnx_sp0 + (-484));
    d386 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d383) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t385) + (4), (float)((float)d386));
    t387 = xi_ld32(pnx_sp0 + (-484));
    d388 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d382);
    xi_stf32(XI_PTR(unsigned char *, t387) + (8), (float)((float)d388));
    t389 = xi_ld32(pnx_sp0 + (-484));
    d390 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t389) + (12), (float)((float)d390));
    d391 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))));
    if (!(d391 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t385 & 0xffff0000u) | (uint16_t)xi_fsw(d391, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t387;
        edx = t389;
        x0 = d391;
    }
    else
    {
        eax = (t385 & 0xffff0000u) | (uint16_t)xi_fsw(d391, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t387;
        edx = t389;
        x0 = d391;
E_1017fd4d:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1017fd55:
    t392 = xi_ld8(XI_PTR(unsigned char *, esi) + (38));
    d393 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t392));
    *out_edx = edx;
    d394 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d393 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t392);
    xi_fpush(pnx_st, pnx_top, d394);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t395 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t396 = (*out_edx);
    eax = t395;
    edx = t396;
E_1017fd78:
    d397 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t398 = xi_ld8(XI_PTR(unsigned char *, esi) + (37));
    d399 = xi_fr(pnx_fcw, d397 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t398));
    *out_ecx = t398;
    *out_edx = edx;
    d400 = xi_fr(pnx_fcw, d399 * (double)(int32_t)t398);
    xi_fpush(pnx_st, pnx_top, d400);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t401 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t402 = (*out_ecx);
    t403 = (*out_edx);
    eax = t401;
    ecx = t402;
    edx = t403;
E_1017fd9c:
    d404 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t405 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t405));
    d406 = xi_fr(pnx_fcw, d404 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728)));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint8_t)t405));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    d407 = xi_fr(pnx_fcw, d406 * (double)(int32_t)(uint8_t)t405);
    xi_fpush(pnx_st, pnx_top, d407);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t408 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t408;
E_1017fdd6:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_1017fde7:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_1017fdeb:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_1017fdf7:
        edx = 0xffu;
    }
E_1017fdfc:
    if ((int32_t)eax > 255)
    {
E_1017fe03:
        eax = 0xffu;
    }
E_1017fe08:
    t409 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t410 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t409));
    t411 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t411));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t410 + 1u));
    if ((int32_t)(t410 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x30u;
        al_m1bc = t410 + 1u;
        al_m1d4 = t411;
        goto L_1017fc56;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t411;
    goto L_1017fe49;
L_1017feb3: ;
E_1017feb3:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) == 0u) goto L_101810c8;
E_1017febe:
    esi = xi_ld32(pnx_sp0 + (-472));
L_1017fec2: ;
E_1017fec2:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484))));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    t422 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t422));
    *out_eax = t422;
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t423 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (44))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (44))) + (0))), (uint32_t)(uintptr_t)(t422), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484))), 0u);
    eax = t423;
E_1017fed6:
    if ((int32_t)eax < 0) goto L_1017fec2;
E_1017feda:
    if (xi_ld32(pnx_sp0 + (-420)) - 1u > 3u)
    {
        eax = xi_ld32(pnx_sp0 + (-472));
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (12));
        goto L_10180e48;
    }
    eax = xi_ld32(pnx_sp0 + (-472));
    ecx = xi_ld32(pnx_sp0 + (-420)) - 1u;
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (12));
E_1017feef:
    t424 = xi_ld32(XI_PTR(unsigned char *, 0x10181130u + ecx * 4u));
    switch (t424 - XI_RD)
    {
    case 0x1017fef6u: goto L_1017fef6;
    case 0x101801a3u: goto L_101801a3;
    case 0x10180524u: goto L_10180524;
    case 0x1018095bu: goto L_1018095b;
    default: XI_TRAP(0x1017feefu, "switch");
    }
    return;
L_1017fef6: ;
E_1017fef6:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_1017ff09: ;
E_1017ff09:
    d596 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d597 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d598 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d596));
    d599 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d596) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d599));
    t600 = xi_ld32(pnx_sp0 + (-484));
    d601 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d598) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t600) + (4), (float)((float)d601));
    t602 = xi_ld32(pnx_sp0 + (-484));
    d603 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d597);
    xi_stf32(XI_PTR(unsigned char *, t602) + (8), (float)((float)d603));
    t604 = xi_ld32(pnx_sp0 + (-484));
    d605 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t604) + (12), (float)((float)d605));
    d606 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))));
    if (!(d606 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t600 & 0xffff0000u) | (uint16_t)xi_fsw(d606, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t602;
        edx = t604;
        x0 = d606;
    }
    else
    {
        eax = (t600 & 0xffff0000u) | (uint16_t)xi_fsw(d606, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t602;
        edx = t604;
        x0 = d606;
E_10180000:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180008:
    d607 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d608 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d609 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-288)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d610 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d607 * d607) + xi_fr(pnx_fcw, d608 * d608)) + xi_fr(pnx_fcw, d609 * d609)))));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d610));
    d611 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d607 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20))) + xi_fr(pnx_fcw, d608 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, d609 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)))) * (double)(float)d610) * (double)(float)d610) * (double)(float)d610);
    if (!(d611 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d611, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d610;
        x1 = d611;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d611, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d610;
        x1 = d611;
E_1018006b:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180073:
    if (al_m1dc_f < (double)(XI_GLOBAL(float, 0x10639078u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
E_10180084:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1018008c:
    t612 = xi_ld8(XI_PTR(unsigned char *, esi) + (26));
    d613 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)));
    d614 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639048u)) * x1);
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t612));
    *out_edx = edx;
    d615 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d614 + d613) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t612);
    xi_fpush(pnx_st, pnx_top, d615);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t616 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t617 = (*out_edx);
    eax = t616;
    edx = t617;
E_101800b9:
    d618 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)));
    d619 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639058u)) * x1);
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t620 = xi_ld8(XI_PTR(unsigned char *, esi) + (25));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t620));
    *out_ecx = t620;
    *out_edx = edx;
    d621 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d619 + d618) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724))) * (double)(int32_t)t620);
    xi_fpush(pnx_st, pnx_top, d621);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t622 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t623 = (*out_ecx);
    t624 = (*out_edx);
    eax = t622;
    ecx = t623;
    edx = t624;
E_101800e7:
    d625 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)));
    d626 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639068u)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t627 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t627));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint8_t)t627));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    d628 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d626 + d625) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728))) * (double)(int32_t)(uint8_t)t627);
    xi_fpush(pnx_st, pnx_top, d628);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t629 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t629;
E_1018012b:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_1018013c:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_10180140:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_1018014c:
        edx = 0xffu;
    }
E_10180151:
    if ((int32_t)eax > 255)
    {
E_10180158:
        eax = 0xffu;
    }
E_1018015d:
    t630 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t631 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t630));
    t632 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t632));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t631 + 1u));
    if ((int32_t)(t631 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x24u;
        al_m1bc = t631 + 1u;
        al_m1d4 = t632;
        goto L_1017ff09;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t632;
E_1018019e:
L_1018104e: ;
E_1018104e:
    t664 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (44));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t664));
    t665 = xi_ld32(pnx_sp0 + (-472));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t664) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t664));
    esi = t665;
E_1018105b:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    t666 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t666));
    t667 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t667));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t667) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t667) + (0))), (uint32_t)(uintptr_t)(t667), (uint32_t)(uintptr_t)(t666), 0u);
E_10181075:
    t668 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (52));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t668));
    t669 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t669));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    t670 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t670));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t670), 0u, (uint32_t)(uintptr_t)(t669), (uint32_t)(uintptr_t)(t668));
E_10181094:
    t671 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t671));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    t672 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t672));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    t673 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-428))) + (60));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t673));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t673, 0u, t672, 0u, t671, 0u, 0u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    goto L_101810b3;
L_101801a3: ;
E_101801a3:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_101801b6: ;
E_101801b6:
    d547 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d548 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d549 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d547));
    d550 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d547) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d550));
    t551 = xi_ld32(pnx_sp0 + (-484));
    d552 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d549) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t551) + (4), (float)((float)d552));
    t553 = xi_ld32(pnx_sp0 + (-484));
    d554 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d548);
    xi_stf32(XI_PTR(unsigned char *, t553) + (8), (float)((float)d554));
    t555 = xi_ld32(pnx_sp0 + (-484));
    d556 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t555) + (12), (float)((float)d556));
    d557 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))));
    if (!(d557 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t551 & 0xffff0000u) | (uint16_t)xi_fsw(d557, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t553;
        edx = t555;
        x0 = d557;
    }
    else
    {
        eax = (t551 & 0xffff0000u) | (uint16_t)xi_fsw(d557, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t553;
        edx = t555;
        x0 = d557;
E_101802ad:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_101802b5:
    d558 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d559 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d560 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-288)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d561 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d558 * d558) + xi_fr(pnx_fcw, d559 * d559)) + xi_fr(pnx_fcw, d560 * d560)))));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d561));
    d562 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d562));
    d563 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d564 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d564 * d564);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)(float)d562 * (double)(float)d562);
    d565 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d563 * d563) + xi_fr(pnx_fcw, d564 * d564)) + xi_fr(pnx_fcw, (double)(float)d562 * (double)(float)d562))));
    xi_stf32(pnx_sp0 + (-488), (float)((float)d565));
    d566 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d565);
    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d566));
    d567 = xi_fr(pnx_fcw, d558 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)));
    xi_stf32(pnx_sp0 + (-488), (float)((float)(double)(float)d567));
    d568 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d562 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, d559 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + (double)(float)d567);
    d569 = xi_fr(pnx_fcw, d559 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d568));
    d570 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d560 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + d569) + (double)(float)d567) * (double)(float)d561) * (double)(float)d561) * (double)(float)d561);
    if (!(d570 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d570, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d561;
        al_m1c0_f = (double)(float)d566;
        al_m1d0_f = (double)(float)d568;
        x1 = d570;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d570, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d561;
        al_m1c0_f = (double)(float)d566;
        al_m1d0_f = (double)(float)d568;
        x1 = d570;
E_10180388:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180390:
    d571 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    xi_stf32(pnx_sp0 + (-480), (float)((float)d571));
    d572 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d572 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d572, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d572, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_101803b1:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    }
E_101803b9:
    if (al_m1dc_f < (double)(XI_GLOBAL(float, 0x10639078u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
E_101803ca:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_101803d2:
    if (!(al_m1c0_f < (double)(XI_GLOBAL(float, 0x1063907cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_101803e9:
        x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_101803e3:
        x2 = (double)xi_ldf32(pnx_sp0 + (-480));
    }
E_101803ef:
    t573 = xi_ld8(XI_PTR(unsigned char *, esi) + (26));
    d574 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)));
    d575 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1063904cu)) * x2) + xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639048u))));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t573));
    *out_edx = edx;
    d576 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d575 + d574) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t573);
    xi_fpush(pnx_st, pnx_top, d576);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t577 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t578 = (*out_edx);
    eax = t577;
    edx = t578;
E_10180426:
    d579 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639058u)));
    d580 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1063905cu)) * x2);
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t581 = xi_ld8(XI_PTR(unsigned char *, esi) + (25));
    d582 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t581));
    *out_ecx = t581;
    *out_edx = edx;
    d583 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d580 + d579) + d582) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724))) * (double)(int32_t)t581);
    xi_fpush(pnx_st, pnx_top, d583);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t584 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t585 = (*out_ecx);
    t586 = (*out_edx);
    eax = t584;
    ecx = t585;
    edx = t586;
E_1018045e:
    d587 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639068u)));
    d588 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063906cu)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t589 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t589));
    d590 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint8_t)t589));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    d591 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d588 + d587) + d590) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728))) * (double)(int32_t)(uint8_t)t589);
    xi_fpush(pnx_st, pnx_top, d591);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t592 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t592;
E_101804ac:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_101804bd:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_101804c1:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_101804cd:
        edx = 0xffu;
    }
E_101804d2:
    if ((int32_t)eax > 255)
    {
E_101804d9:
        eax = 0xffu;
    }
E_101804de:
    t593 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t594 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t593));
    t595 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t595));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t594 + 1u));
    if ((int32_t)(t594 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x24u;
        al_m1bc = t594 + 1u;
        al_m1d4 = t595;
        goto L_101801b6;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t595;
E_1018051f:
    goto L_1018104e;
L_10180524: ;
E_10180524:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_10180537: ;
E_10180537:
    d490 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d491 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d492 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d490));
    d493 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d490) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d493));
    t494 = xi_ld32(pnx_sp0 + (-484));
    d495 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d492) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t494) + (4), (float)((float)d495));
    t496 = xi_ld32(pnx_sp0 + (-484));
    d497 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d491);
    xi_stf32(XI_PTR(unsigned char *, t496) + (8), (float)((float)d497));
    t498 = xi_ld32(pnx_sp0 + (-484));
    d499 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t498) + (12), (float)((float)d499));
    d500 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))));
    if (!(d500 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t494 & 0xffff0000u) | (uint16_t)xi_fsw(d500, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t496;
        edx = t498;
        x0 = d500;
    }
    else
    {
        eax = (t494 & 0xffff0000u) | (uint16_t)xi_fsw(d500, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t496;
        edx = t498;
        x0 = d500;
E_1018062e:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180636:
    d501 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d502 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d503 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-288)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d504 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d501 * d501) + xi_fr(pnx_fcw, d502 * d502)) + xi_fr(pnx_fcw, d503 * d503)))));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d504));
    d505 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d505));
    d506 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d507 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d507 * d507);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)(float)d505 * (double)(float)d505);
    d508 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d506 * d506) + xi_fr(pnx_fcw, d507 * d507)) + xi_fr(pnx_fcw, (double)(float)d505 * (double)(float)d505))));
    xi_stf32(pnx_sp0 + (-488), (float)((float)d508));
    d509 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d508);
    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d509));
    d510 = xi_fr(pnx_fcw, d501 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)));
    xi_stf32(pnx_sp0 + (-488), (float)((float)(double)(float)d510));
    d511 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d505 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, d502 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + (double)(float)d510);
    d512 = xi_fr(pnx_fcw, d502 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d511));
    d513 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d514 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d514 * d514);
    d515 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d515 * d515);
    d516 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d513 * d513) + xi_fr(pnx_fcw, d514 * d514)) + xi_fr(pnx_fcw, d515 * d515))));
    xi_stf32(pnx_sp0 + (-468), (float)((float)d516));
    d517 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d513 * d513) + xi_fr(pnx_fcw, d514 * d514)) + xi_fr(pnx_fcw, d515 * d515)))));
    xi_stf32(pnx_sp0 + (-456), (float)((float)(double)(float)d517));
    d518 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d515 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, d513 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + xi_fr(pnx_fcw, d514 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16))));
    xi_stf32(pnx_sp0 + (-476), (float)((float)(double)(float)d518));
    d519 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d503 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + d512) + (double)(float)d510) * (double)(float)d504) * (double)(float)d504) * (double)(float)d504);
    if (!(d519 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d519, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d504;
        al_m1c0_f = (double)(float)d509;
        al_m1d0_f = (double)(float)d511;
        al_m1b8_f = (double)(float)d517;
        al_m1cc_f = (double)(float)d518;
        x1 = d519;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d519, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d504;
        al_m1c0_f = (double)(float)d509;
        al_m1d0_f = (double)(float)d511;
        al_m1b8_f = (double)(float)d517;
        al_m1cc_f = (double)(float)d518;
        x1 = d519;
E_1018075b:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180763:
    d520 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    xi_stf32(pnx_sp0 + (-480), (float)((float)d520));
    d521 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d521 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d521, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d521, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_10180784:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    }
E_1018078c:
    d522 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    xi_stf32(pnx_sp0 + (-476), (float)((float)d522));
    d523 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    if (!(d523 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d523, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d523, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_101807ad:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    }
E_101807b5:
    if (al_m1dc_f < (double)(XI_GLOBAL(float, 0x10639078u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
E_101807c6:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_101807ce:
    if (!(al_m1c0_f < (double)(XI_GLOBAL(float, 0x1063907cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_101807e5:
        x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_101807df:
        x2 = (double)xi_ldf32(pnx_sp0 + (-480));
    }
E_101807eb:
    if (!(al_m1b8_f < (double)(XI_GLOBAL(float, 0x10639080u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b8_f, (double)(XI_GLOBAL(float, 0x10639080u)), (*pnx_top), 3u, in_fswx);
E_10180802:
        x3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b8_f, (double)(XI_GLOBAL(float, 0x10639080u)), (*pnx_top), 3u, in_fswx);
E_101807fc:
        x3 = (double)xi_ldf32(pnx_sp0 + (-476));
    }
E_10180808:
    t524 = xi_ld8(XI_PTR(unsigned char *, esi) + (26));
    d525 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639048u)));
    d526 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639050u)) * x3) + xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063904cu))));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t524));
    *out_edx = edx;
    d527 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d526 + d525) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t524);
    xi_fpush(pnx_st, pnx_top, d527);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t528 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t529 = (*out_edx);
    eax = t528;
    edx = t529;
E_10180849:
    d530 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063905cu)));
    d531 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639060u)) * x3);
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t532 = xi_ld8(XI_PTR(unsigned char *, esi) + (25));
    d533 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639058u)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t532));
    *out_ecx = t532;
    *out_edx = edx;
    d534 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d531 + d530) + d533) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724))) * (double)(int32_t)t532);
    xi_fpush(pnx_st, pnx_top, d534);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t535 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t536 = (*out_ecx);
    t537 = (*out_edx);
    eax = t535;
    ecx = t536;
    edx = t537;
E_1018088b:
    d538 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063906cu)));
    d539 = xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10639070u)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t540 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t540));
    d541 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639068u)));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint8_t)t540));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    d542 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d539 + d538) + d541) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728))) * (double)(int32_t)(uint8_t)t540);
    xi_fpush(pnx_st, pnx_top, d542);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t543 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t543;
E_101808e3:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_101808f4:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_101808f8:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_10180904:
        edx = 0xffu;
    }
E_10180909:
    if ((int32_t)eax > 255)
    {
E_10180910:
        eax = 0xffu;
    }
E_10180915:
    t544 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t545 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t544));
    t546 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t546));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t545 + 1u));
    if ((int32_t)(t545 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x24u;
        al_m1bc = t545 + 1u;
        al_m1d4 = t546;
        goto L_10180537;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t546;
E_10180956:
    goto L_1018104e;
L_1018095b: ;
E_1018095b:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_1018096e: ;
E_1018096e:
    d425 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d426 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d427 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d425));
    d428 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d425) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d428));
    t429 = xi_ld32(pnx_sp0 + (-484));
    d430 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d427) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t429) + (4), (float)((float)d430));
    t431 = xi_ld32(pnx_sp0 + (-484));
    d432 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d426);
    xi_stf32(XI_PTR(unsigned char *, t431) + (8), (float)((float)d432));
    t433 = xi_ld32(pnx_sp0 + (-484));
    d434 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t433) + (12), (float)((float)d434));
    d435 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))));
    if (!(d435 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t429 & 0xffff0000u) | (uint16_t)xi_fsw(d435, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t431;
        edx = t433;
        x0 = d435;
    }
    else
    {
        eax = (t429 & 0xffff0000u) | (uint16_t)xi_fsw(d435, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t431;
        edx = t433;
        x0 = d435;
E_10180a65:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180a6d:
    d436 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d437 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d438 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-288)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d439 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d436 * d436) + xi_fr(pnx_fcw, d437 * d437)) + xi_fr(pnx_fcw, d438 * d438)))));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d439));
    d440 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d440));
    d441 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d442 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d442 * d442);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)(float)d440 * (double)(float)d440);
    d443 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d441 * d441) + xi_fr(pnx_fcw, d442 * d442)) + xi_fr(pnx_fcw, (double)(float)d440 * (double)(float)d440))));
    xi_stf32(pnx_sp0 + (-488), (float)((float)d443));
    d444 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d443);
    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d444));
    d445 = xi_fr(pnx_fcw, d436 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)));
    xi_stf32(pnx_sp0 + (-488), (float)((float)(double)(float)d445));
    d446 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d440 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, d437 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + (double)(float)d445);
    d447 = xi_fr(pnx_fcw, d437 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d446));
    d448 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d449 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d449 * d449);
    d450 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d450 * d450);
    d451 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d448 * d448) + xi_fr(pnx_fcw, d449 * d449)) + xi_fr(pnx_fcw, d450 * d450))));
    xi_stf32(pnx_sp0 + (-468), (float)((float)d451));
    d452 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d448 * d448) + xi_fr(pnx_fcw, d449 * d449)) + xi_fr(pnx_fcw, d450 * d450)))));
    xi_stf32(pnx_sp0 + (-456), (float)((float)(double)(float)d452));
    d453 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d450 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, d448 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + xi_fr(pnx_fcw, d449 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16))));
    xi_stf32(pnx_sp0 + (-476), (float)((float)(double)(float)d453));
    d454 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-236)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d455 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d455 * d455);
    d456 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-232)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d456 * d456);
    d457 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d454 * d454) + xi_fr(pnx_fcw, d455 * d455)) + xi_fr(pnx_fcw, d456 * d456))));
    xi_stf32(pnx_sp0 + (-468), (float)((float)d457));
    d458 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d454 * d454) + xi_fr(pnx_fcw, d455 * d455)) + xi_fr(pnx_fcw, d456 * d456)))));
    xi_stf32(pnx_sp0 + (-452), (float)((float)(double)(float)d458));
    d459 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d455 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, d456 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + xi_fr(pnx_fcw, d454 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16))));
    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)d459));
    d460 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d438 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + d447) + (double)(float)d445) * (double)(float)d439) * (double)(float)d439) * (double)(float)d439);
    if (!(d460 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d460, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d439;
        al_m1c0_f = (double)(float)d444;
        al_m1d0_f = (double)(float)d446;
        al_m1c4_f = (double)(float)d459;
        al_m1b8_f = (double)(float)d452;
        al_m1cc_f = (double)(float)d453;
        al_m1b4_f = (double)(float)d458;
        x1 = d460;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d460, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        al_m1dc_f = (double)(float)d439;
        al_m1c0_f = (double)(float)d444;
        al_m1d0_f = (double)(float)d446;
        al_m1c4_f = (double)(float)d459;
        al_m1b8_f = (double)(float)d452;
        al_m1cc_f = (double)(float)d453;
        al_m1b4_f = (double)(float)d458;
        x1 = d460;
E_10180be4:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180bec:
    d461 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    xi_stf32(pnx_sp0 + (-480), (float)((float)d461));
    d462 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d462 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d462, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d462, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_10180c0d:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    }
E_10180c15:
    d463 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    xi_stf32(pnx_sp0 + (-476), (float)((float)d463));
    d464 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    if (!(d464 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d464, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d464, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_10180c36:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    }
E_10180c3e:
    d465 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1c4_f * al_m1b4_f) * al_m1b4_f) * al_m1b4_f);
    xi_stf32(pnx_sp0 + (-468), (float)((float)d465));
    d466 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1c4_f * al_m1b4_f) * al_m1b4_f) * al_m1b4_f);
    if (!(d466 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d466, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d466, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_10180c5f:
        xi_st32(pnx_sp0 + (-468), (uint32_t)(0u));
    }
E_10180c67:
    if (al_m1dc_f < (double)(XI_GLOBAL(float, 0x10639078u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1dc_f, (double)(XI_GLOBAL(float, 0x10639078u)), (*pnx_top), 2u, in_fswx);
E_10180c78:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180c80:
    if (!(al_m1c0_f < (double)(XI_GLOBAL(float, 0x1063907cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_10180c97:
        x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1c0_f, (double)(XI_GLOBAL(float, 0x1063907cu)), (*pnx_top), 2u, in_fswx);
E_10180c91:
        x2 = (double)xi_ldf32(pnx_sp0 + (-480));
    }
E_10180c9d:
    if (!(al_m1b8_f < (double)(XI_GLOBAL(float, 0x10639080u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b8_f, (double)(XI_GLOBAL(float, 0x10639080u)), (*pnx_top), 3u, in_fswx);
E_10180cb4:
        x3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b8_f, (double)(XI_GLOBAL(float, 0x10639080u)), (*pnx_top), 3u, in_fswx);
E_10180cae:
        x3 = (double)xi_ldf32(pnx_sp0 + (-476));
    }
E_10180cba:
    if (!(al_m1b4_f < (double)(XI_GLOBAL(float, 0x10639084u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b4_f, (double)(XI_GLOBAL(float, 0x10639084u)), (*pnx_top), 4u, in_fswx);
E_10180cd1:
        x4 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m1b4_f, (double)(XI_GLOBAL(float, 0x10639084u)), (*pnx_top), 4u, in_fswx);
E_10180ccb:
        x4 = (double)xi_ldf32(pnx_sp0 + (-468));
    }
E_10180cd7:
    t467 = xi_ld8(XI_PTR(unsigned char *, esi) + (26));
    d468 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063904cu)));
    d469 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639054u)) * x4) + xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10639050u))));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t467));
    *out_edx = edx;
    d470 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d469 + d468) + xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639048u)))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t467);
    xi_fpush(pnx_st, pnx_top, d470);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t471 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t472 = (*out_edx);
    eax = t471;
    edx = t472;
E_10180d22:
    d473 = xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10639060u)));
    d474 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10639064u)) * x4);
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t475 = xi_ld8(XI_PTR(unsigned char *, esi) + (25));
    d476 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063905cu)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t475));
    *out_ecx = t475;
    *out_edx = edx;
    d477 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d474 + d473) + d476) + xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639058u)))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724))) * (double)(int32_t)t475);
    xi_fpush(pnx_st, pnx_top, d477);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t478 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t479 = (*out_ecx);
    t480 = (*out_edx);
    eax = t478;
    ecx = t479;
    edx = t480;
E_10180d6e:
    d481 = xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10639070u)));
    d482 = xi_fr(pnx_fcw, x4 * (double)(XI_GLOBAL(float, 0x10639074u)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t483 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t483));
    d484 = xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x1063906cu)));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint8_t)t483));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    d485 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d482 + d481) + d484) + xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10639068u)))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728))) * (double)(int32_t)(uint8_t)t483);
    xi_fpush(pnx_st, pnx_top, d485);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t486 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t486;
E_10180dd0:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_10180de1:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_10180de5:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_10180df1:
        edx = 0xffu;
    }
E_10180df6:
    if ((int32_t)eax > 255)
    {
E_10180dfd:
        eax = 0xffu;
    }
E_10180e02:
    t487 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t488 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t487));
    t489 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t489));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t488 + 1u));
    if ((int32_t)(t488 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x24u;
        al_m1bc = t488 + 1u;
        al_m1d4 = t489;
        goto L_1018096e;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t489;
E_10180e43:
    goto L_1018104e;
L_10180e48: ;
E_10180e48:
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        al_m1d4 = xi_ld32(pnx_sp0 + (-484));
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = xi_ld32(pnx_sp0 + (-484));
L_10180e5b: ;
E_10180e5b:
    d633 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-404)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-372)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-388)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-356))));
    d634 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-408)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-376)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-392)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-360)));
    d635 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-380)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-396)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-364)));
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d633));
    d636 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-416)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-384)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-400)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-368))) * (double)(float)d633) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (356)));
    xi_stf32(XI_PTR(unsigned char *, al_m1d4) + (0), (float)((float)d636));
    t637 = xi_ld32(pnx_sp0 + (-484));
    d638 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d635) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (360)));
    xi_stf32(XI_PTR(unsigned char *, t637) + (4), (float)((float)d638));
    t639 = xi_ld32(pnx_sp0 + (-484));
    d640 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-492)) * d634);
    xi_stf32(XI_PTR(unsigned char *, t639) + (8), (float)((float)d640));
    t641 = xi_ld32(pnx_sp0 + (-484));
    d642 = (double)xi_ldf32(pnx_sp0 + (-492));
    xi_stf32(XI_PTR(unsigned char *, t641) + (12), (float)((float)d642));
    d643 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-440)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-444)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))));
    if (!(d643 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t637 & 0xffff0000u) | (uint16_t)xi_fsw(d643, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t639;
        edx = t641;
        x0 = d643;
    }
    else
    {
        eax = (t637 & 0xffff0000u) | (uint16_t)xi_fsw(d643, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t639;
        edx = t641;
        x0 = d643;
E_10180f52:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_10180f5a:
    t644 = xi_ld8(XI_PTR(unsigned char *, esi) + (26));
    d645 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234704)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t644));
    *out_edx = edx;
    d646 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d645 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234720))) * (double)(int32_t)t644);
    xi_fpush(pnx_st, pnx_top, d646);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t647 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t648 = (*out_edx);
    eax = t647;
    edx = t648;
E_10180f7d:
    d649 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234708)));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    t650 = xi_ld8(XI_PTR(unsigned char *, esi) + (25));
    d651 = xi_fr(pnx_fcw, d649 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234724)));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t650));
    *out_ecx = t650;
    *out_edx = edx;
    d652 = xi_fr(pnx_fcw, d651 * (double)(int32_t)t650);
    xi_fpush(pnx_st, pnx_top, d652);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t653 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t654 = (*out_ecx);
    t655 = (*out_edx);
    eax = t653;
    ecx = t654;
    edx = t655;
E_10180fa1:
    d656 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234712)));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    t657 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t657));
    d658 = xi_fr(pnx_fcw, d656 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (234728)));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint8_t)t657));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    d659 = xi_fr(pnx_fcw, d658 * (double)(int32_t)(uint8_t)t657);
    xi_fpush(pnx_st, pnx_top, d659);
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));

    t660 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t660;
E_10180fdb:
    if ((int32_t)xi_ld32(pnx_sp0 + (-480)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
E_10180fec:
        ecx = xi_ld32(pnx_sp0 + (-480));
    }
E_10180ff0:
    if ((int32_t)xi_ld32(pnx_sp0 + (-476)) <= 255)
    {
        edx = xi_ld32(pnx_sp0 + (-476));
    }
    else
    {
E_10180ffc:
        edx = 0xffu;
    }
E_10181001:
    if ((int32_t)eax > 255)
    {
E_10181008:
        eax = 0xffu;
    }
E_1018100d:
    t661 = (ecx << 8u | edx) << 8u | (xi_ld32(pnx_sp0 + (-488)) & 0xff000000u) | eax;
    t662 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-484))) + (16), (uint32_t)(t661));
    t663 = xi_ld32(pnx_sp0 + (-484)) + 0x1cu;
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t663));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t662 + 1u));
    if ((int32_t)(t662 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-472))) + (8)))
    {
        esi = esi + 0x24u;
        al_m1bc = t662 + 1u;
        al_m1d4 = t663;
        goto L_10180e5b;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    al_m1d4 = t663;
    goto L_1018104e;
}
