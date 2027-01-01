/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008f740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ObjectNew_1008f740.h"
#include "CMoSchedularTask_Interpret_shared_step_100adee0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiSkeletonActor_Constructor_3Arg_100c56e0.h"
#include "CXiSkeletonActor_Constructor_4Arg_100c5880.h"
#include "CXiSkeletonActor_Constructor_Factory_100c59b0.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiAtelBuff_CheckHide_1008e4d0.h"
#include "XiAtelBuff_CheckReadMotion_1008b460.h"
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "XiAtelBuff_MotionSetReset_1008a2f0.h"
#include "XiAtelBuff_ObjectDeleteSub_1008f2f0.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "XiAtelBuff_XiAtelBuff_read_members_for_ObjectNew_1009aca0.h"
#include "XiAtelBuff_XiAtelBuff_set_default_motion_names_1008a160.h"
#include "XiAtelBuff_XiAtelBuff_set_status_timer_10097a80.h"
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "XiAtelBuff_fn_100926c0_100926c0.h"
#include "XiAtelBuff_fn_10092710_10092710.h"
#include "XiAtelBuff_fn_10092780_10092780.h"
#include "XiAtelBuff_fn_10092800_10092800.h"
#include "XiAtelBuff_fn_10092870_10092870.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "XiAtelBuff_initini_ini_ini_initini_ini_1008ef60.h"
#include "XiChocoboActor2_ctor_100a4430.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiDoorActor_InitCloseDoor_100ad130.h"
#include "XiDoorActor_InitOpenDoor_100ad060.h"
#include "XiDoorActor_SetDoor_100acba0.h"
#include "XiDoorActor_ctor_100ac8e0.h"
#include "XiLiftActor_LiftMove_100c3cf0.h"
#include "XiLiftActor_SetLift_100c3a60.h"
#include "XiLiftActor_ctor_100c3990.h"
#include "XiModelActor_ctor_iP10XiAtelBuff_100c41f0.h"
#include "XiSkeletonActor_ReadChocoboRes_100d2800.h"
#include "XiSkeletonActor_ReadFishingRodRes_100d2a10.h"
#include "XiSkeletonActor_XiSkeletonActor_load_base_models_100d2bc0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "config_get_value_10193850.h"
#include "fn_10026e90_10026e90.h"
#include "fn_103149e0_103149e0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t XiAtelBuff_ObjectNew(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t cf;
    double d112;
    double d113;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d119;
    double d120;
    double d121;
    double d160;
    double d161;
    double d162;
    double d163;
    double d164;
    double d165;
    double d166;
    double d167;
    double d168;
    double d169;
    double d175;
    double d176;
    double d177;
    double d178;
    double d179;
    double d180;
    double d181;
    double d182;
    double d183;
    double d184;
    double d185;
    double d186;
    double d222;
    double d223;
    double d224;
    double d225;
    double d226;
    double d227;
    double d228;
    double d229;
    double d230;
    double d231;
    double d236;
    double d237;
    double d238;
    double d239;
    double d240;
    double d241;
    double d242;
    double d243;
    double d244;
    double d245;
    double d282;
    double d283;
    double d284;
    double d285;
    double d286;
    double d287;
    double d288;
    double d289;
    double d290;
    double d291;
    double d297;
    double d298;
    double d299;
    double d300;
    double d301;
    double d302;
    double d303;
    double d304;
    double d305;
    double d306;
    double d307;
    double d308;
    double d349;
    double d350;
    double d351;
    double d352;
    double d353;
    double d354;
    double d355;
    double d356;
    double d357;
    double d358;
    double d368;
    double d369;
    double d370;
    double d371;
    double d372;
    double d373;
    double d374;
    double d375;
    double d376;
    double d377;
    double d392;
    double d393;
    double d394;
    double d395;
    double d396;
    double d397;
    double d398;
    double d399;
    double d400;
    double d401;
    double d488;
    double d489;
    double d490;
    double d491;
    double d492;
    double d493;
    double d494;
    double d495;
    double d496;
    double d497;
    double d503;
    double d504;
    double d505;
    double d506;
    double d507;
    double d508;
    double d509;
    double d510;
    double d511;
    double d512;
    double d533;
    double d534;
    double d535;
    double d536;
    double d537;
    double d538;
    double d539;
    double d540;
    double d541;
    double d542;
    double d575;
    double d576;
    double d577;
    double d578;
    double d579;
    double d580;
    double d581;
    double d582;
    double d583;
    double d584;
    double d590;
    double d591;
    double d592;
    double d593;
    double d594;
    double d595;
    double d596;
    double d597;
    double d598;
    double d599;
    double d616;
    double d617;
    double d618;
    double d619;
    double d620;
    double d621;
    double d622;
    double d623;
    double d624;
    double d625;
    double d626;
    double d627;
    double d654;
    double d655;
    double d656;
    double d657;
    double d658;
    double d659;
    double d66;
    double d660;
    double d661;
    double d662;
    double d663;
    double d669;
    double d67;
    double d670;
    double d671;
    double d672;
    double d673;
    double d674;
    double d675;
    double d676;
    double d677;
    double d678;
    double d68;
    double d69;
    double d694;
    double d695;
    double d696;
    double d697;
    double d698;
    double d699;
    double d70;
    double d700;
    double d701;
    double d702;
    double d703;
    double d704;
    double d705;
    double d71;
    double d710;
    double d72;
    double d73;
    double d730;
    double d731;
    double d732;
    double d733;
    double d734;
    double d735;
    double d736;
    double d737;
    double d738;
    double d739;
    double d74;
    double d745;
    double d746;
    double d747;
    double d748;
    double d749;
    double d75;
    double d750;
    double d751;
    double d752;
    double d753;
    double d754;
    double d771;
    double d772;
    double d773;
    double d774;
    double d775;
    double d776;
    double d777;
    double d778;
    double d779;
    double d780;
    double d781;
    double d782;
    double d804;
    double d805;
    double d806;
    double d807;
    double d808;
    double d809;
    double d810;
    double d811;
    double d812;
    double d813;
    double d818;
    double d819;
    double d820;
    double d821;
    double d822;
    double d823;
    double d824;
    double d825;
    double d826;
    double d827;
    double d83;
    double d84;
    double d843;
    double d844;
    double d845;
    double d846;
    double d847;
    double d848;
    double d849;
    double d85;
    double d850;
    double d851;
    double d852;
    double d86;
    double d87;
    double d872;
    double d873;
    double d874;
    double d875;
    double d876;
    double d877;
    double d878;
    double d879;
    double d88;
    double d880;
    double d881;
    double d887;
    double d888;
    double d889;
    double d89;
    double d890;
    double d891;
    double d892;
    double d893;
    double d894;
    double d895;
    double d896;
    double d90;
    double d91;
    double d912;
    double d913;
    double d914;
    double d915;
    double d916;
    double d917;
    double d918;
    double d919;
    double d92;
    double d920;
    double d921;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t12;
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
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t18;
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
    uint32_t t23;
    uint32_t t232;
    uint32_t t233;
    uint32_t t234;
    uint32_t t235;
    uint32_t t24;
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
    uint32_t t29;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uint32_t t3;
    uint32_t t30;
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
    uint32_t t35;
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
    uint32_t t37;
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
    uint32_t t4;
    uint32_t t40;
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
    uint32_t t49;
    uint32_t t498;
    uint32_t t499;
    uint32_t t5;
    uint32_t t50;
    uint32_t t500;
    uint32_t t501;
    uint32_t t502;
    uint32_t t51;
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
    uint32_t t54;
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
    uint32_t t58;
    uint32_t t585;
    uint32_t t586;
    uint32_t t587;
    uint32_t t588;
    uint32_t t589;
    uint32_t t59;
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
    uint32_t t62;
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
    uint32_t t645;
    uint32_t t646;
    uint32_t t647;
    uint32_t t648;
    uint32_t t649;
    uint32_t t65;
    uint32_t t650;
    uint32_t t651;
    uint32_t t652;
    uint32_t t653;
    uint32_t t664;
    uint32_t t665;
    uint32_t t666;
    uint32_t t667;
    uint32_t t668;
    uint32_t t679;
    uint32_t t680;
    uint32_t t681;
    uint32_t t682;
    uint32_t t683;
    uint32_t t684;
    uint32_t t685;
    uint32_t t686;
    uint32_t t687;
    uint32_t t688;
    uint32_t t689;
    uint32_t t690;
    uint32_t t691;
    uint32_t t692;
    uint32_t t693;
    uint32_t t7;
    uint32_t t706;
    uint32_t t707;
    uint32_t t708;
    uint32_t t709;
    uint32_t t711;
    uint32_t t712;
    uint32_t t713;
    uint32_t t714;
    uint32_t t715;
    uint32_t t716;
    uint32_t t717;
    uint32_t t718;
    uint32_t t719;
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
    uint32_t t740;
    uint32_t t741;
    uint32_t t742;
    uint32_t t743;
    uint32_t t744;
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
    uint32_t t78;
    uint32_t t783;
    uint32_t t784;
    uint32_t t785;
    uint32_t t786;
    uint32_t t787;
    uint32_t t788;
    uint32_t t789;
    uint32_t t79;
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
    uint32_t t80;
    uint32_t t800;
    uint32_t t801;
    uint32_t t802;
    uint32_t t803;
    uint32_t t81;
    uint32_t t814;
    uint32_t t815;
    uint32_t t816;
    uint32_t t817;
    uint32_t t82;
    uint32_t t828;
    uint32_t t829;
    uint32_t t830;
    uint32_t t831;
    uint32_t t832;
    uint32_t t833;
    uint32_t t834;
    uint32_t t835;
    uint32_t t836;
    uint32_t t837;
    uint32_t t838;
    uint32_t t839;
    uint32_t t840;
    uint32_t t841;
    uint32_t t842;
    uint32_t t853;
    uint32_t t854;
    uint32_t t855;
    uint32_t t856;
    uint32_t t857;
    uint32_t t858;
    uint32_t t859;
    uint32_t t860;
    uint32_t t861;
    uint32_t t862;
    uint32_t t863;
    uint32_t t864;
    uint32_t t865;
    uint32_t t866;
    uint32_t t867;
    uint32_t t868;
    uint32_t t869;
    uint32_t t870;
    uint32_t t871;
    uint32_t t882;
    uint32_t t883;
    uint32_t t884;
    uint32_t t885;
    uint32_t t886;
    uint32_t t897;
    uint32_t t898;
    uint32_t t899;
    uint32_t t9;
    uint32_t t900;
    uint32_t t901;
    uint32_t t902;
    uint32_t t903;
    uint32_t t904;
    uint32_t t905;
    uint32_t t906;
    uint32_t t907;
    uint32_t t908;
    uint32_t t909;
    uint32_t t910;
    uint32_t t911;
    uint32_t t922;
    uint32_t t923;
    uint32_t t924;
    uint32_t t925;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1008f753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008f753;
    case 0x1008f757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008f757;
    case 0x1008f75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f75e;
    case 0x1008f762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f762;
    case 0x1008f770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f770;
    case 0x1008f778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1008f778;
    case 0x1008f784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f784;
    case 0x1008f788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f788;
    case 0x1008f78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f78f;
    case 0x1008f797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f797;
    case 0x1008f79cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f79c;
    case 0x1008f7aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f7aa;
    case 0x1008f7bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f7ba;
    case 0x1008f7ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f7cc;
    case 0x1008f7dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f7dc;
    case 0x1008f7efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f7ef;
    case 0x1008f826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f826;
    case 0x1008f82du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f82d;
    case 0x1008f834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f834;
    case 0x1008f83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f83c;
    case 0x1008f849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f849;
    case 0x1008f8d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f8d1;
    case 0x1008f909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1008f909;
    case 0x1008f910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f910;
    case 0x1008f91du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f91d;
    case 0x1008f92cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f92c;
    case 0x1008f931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f931;
    case 0x1008f93du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f93d;
    case 0x1008f948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f948;
    case 0x1008f95au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f95a;
    case 0x1008f95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f95c;
    case 0x1008f961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f961;
    case 0x1008f96du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f96d;
    case 0x1008f978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f978;
    case 0x1008f987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f987;
    case 0x1008f989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f989;
    case 0x1008f98eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f98e;
    case 0x1008f99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f99a;
    case 0x1008f9a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f9a5;
    case 0x1008f9beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f9be;
    case 0x1008f9c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f9c0;
    case 0x1008f9c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f9c2;
    case 0x1008f9d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008f9d0;
    case 0x1008f9e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f9e0;
    case 0x1008f9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f9f4;
    case 0x1008f9feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008f9fe;
    case 0x1008fa0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa0d;
    case 0x1008fa17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa17;
    case 0x1008fa29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa29;
    case 0x1008fa35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa35;
    case 0x1008fa45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa45;
    case 0x1008fa51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa51;
    case 0x1008fa63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa63;
    case 0x1008fa6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa6f;
    case 0x1008fa7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa7f;
    case 0x1008fa8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa8b;
    case 0x1008fa9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fa9f;
    case 0x1008fab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fab3;
    case 0x1008fac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fac7;
    case 0x1008fad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fad1;
    case 0x1008fae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fae0;
    case 0x1008faeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008faea;
    case 0x1008fafcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fafc;
    case 0x1008fb08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fb08;
    case 0x1008fb18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fb18;
    case 0x1008fb24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fb24;
    case 0x1008fb36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fb36;
    case 0x1008fb42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fb42;
    case 0x1008fb52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fb52;
    case 0x1008fb5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fb5e;
    case 0x1008fb75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fb75;
    case 0x1008fbb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fbb6;
    case 0x1008fbfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fbfb;
    case 0x1008fc0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc0e;
    case 0x1008fc16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc16;
    case 0x1008fc27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc27;
    case 0x1008fc3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc3b;
    case 0x1008fc45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc45;
    case 0x1008fc54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc54;
    case 0x1008fc5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc5e;
    case 0x1008fc73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc73;
    case 0x1008fc85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc85;
    case 0x1008fc98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fc98;
    case 0x1008fcaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fcaa;
    case 0x1008fcbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fcbf;
    case 0x1008fcd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fcd1;
    case 0x1008fce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fce4;
    case 0x1008fcf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008fcf6;
    case 0x1008fd0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fd0d;
    case 0x1008fd2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fd2a;
    case 0x1008fd39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fd39;
    case 0x1008fd3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fd3e;
    case 0x1008fd45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fd45;
    case 0x1008fd55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fd55;
    case 0x1008fd72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fd72;
    case 0x1008fd79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fd79;
    case 0x1008fdc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008fdc8;
    case 0x1008fdcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008fdcd;
    case 0x1008fdd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fdd6;
    case 0x1008fddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fddf;
    case 0x1008fdedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1008fded;
    case 0x1008fdf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fdf9;
    case 0x1008fe04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe04;
    case 0x1008fe13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe13;
    case 0x1008fe15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe15;
    case 0x1008fe17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe17;
    case 0x1008fe25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe25;
    case 0x1008fe32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe32;
    case 0x1008fe49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe49;
    case 0x1008fe5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe5d;
    case 0x1008fe67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe67;
    case 0x1008fe76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe76;
    case 0x1008fe80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe80;
    case 0x1008fe96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fe96;
    case 0x1008fea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fea2;
    case 0x1008feb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008feb2;
    case 0x1008febeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008febe;
    case 0x1008fed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fed0;
    case 0x1008fedcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fedc;
    case 0x1008feecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008feec;
    case 0x1008fef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008fef8;
    case 0x1008ff08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff08;
    case 0x1008ff1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff1d;
    case 0x1008ff29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff29;
    case 0x1008ff39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff39;
    case 0x1008ff45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff45;
    case 0x1008ff57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff57;
    case 0x1008ff63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff63;
    case 0x1008ff73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff73;
    case 0x1008ff7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff7f;
    case 0x1008ff91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff91;
    case 0x1008ff9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ff9d;
    case 0x1008ffadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ffad;
    case 0x1008ffb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ffb9;
    case 0x1008ffcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1008ffcb;
    case 0x10090003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090003;
    case 0x1009006du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009006d;
    case 0x10090072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090072;
    case 0x10090080u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090080;
    case 0x1009008cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009008c;
    case 0x10090097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090097;
    case 0x1009009eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009009e;
    case 0x100900a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100900a0;
    case 0x100900a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100900a2;
    case 0x100900b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100900b0;
    case 0x100900c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100900c6;
    case 0x100900d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100900d9;
    case 0x100900edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100900ed;
    case 0x100900f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100900f7;
    case 0x10090106u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090106;
    case 0x10090110u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090110;
    case 0x10090122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090122;
    case 0x1009012eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009012e;
    case 0x1009013eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009013e;
    case 0x1009014au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009014a;
    case 0x1009015cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009015c;
    case 0x10090168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090168;
    case 0x10090178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090178;
    case 0x10090184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090184;
    case 0x10090194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090194;
    case 0x100901a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100901a9;
    case 0x100901b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100901b5;
    case 0x100901c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100901c5;
    case 0x100901d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100901d1;
    case 0x100901e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100901e3;
    case 0x100901efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100901ef;
    case 0x100901ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100901ff;
    case 0x1009020bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009020b;
    case 0x1009021du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009021d;
    case 0x10090229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090229;
    case 0x10090239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090239;
    case 0x10090245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090245;
    case 0x1009025bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009025b;
    case 0x10090293u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090293;
    case 0x100902c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100902c8;
    case 0x100902dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100902da;
    case 0x100902efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100902ef;
    case 0x100902fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100902fb;
    case 0x10090309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090309;
    case 0x10090315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090315;
    case 0x10090320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090320;
    case 0x10090327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090327;
    case 0x10090329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090329;
    case 0x1009032bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009032b;
    case 0x10090335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090335;
    case 0x1009034cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009034c;
    case 0x10090362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090362;
    case 0x10090379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090379;
    case 0x1009038du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009038d;
    case 0x10090397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090397;
    case 0x100903a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100903a6;
    case 0x100903b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100903b0;
    case 0x100903c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100903c6;
    case 0x100903d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100903d2;
    case 0x100903e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100903e2;
    case 0x100903eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100903ee;
    case 0x10090400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090400;
    case 0x1009040cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009040c;
    case 0x1009041cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009041c;
    case 0x10090428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090428;
    case 0x10090438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090438;
    case 0x1009044du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009044d;
    case 0x10090459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090459;
    case 0x10090469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090469;
    case 0x10090475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090475;
    case 0x10090487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090487;
    case 0x10090493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090493;
    case 0x100904a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100904a3;
    case 0x100904afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100904af;
    case 0x100904c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100904c1;
    case 0x100904cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100904cd;
    case 0x100904ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100904dd;
    case 0x100904e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100904e9;
    case 0x100904fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100904fb;
    case 0x10090533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090533;
    case 0x10090597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090597;
    case 0x100905a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905a2;
    case 0x100905a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905a7;
    case 0x100905acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905ac;
    case 0x100905b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905b1;
    case 0x100905bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905bc;
    case 0x100905beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905be;
    case 0x100905c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905c3;
    case 0x100905c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905c7;
    case 0x100905c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100905c9;
    case 0x100905d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100905d4;
    case 0x100905d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905d9;
    case 0x100905e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905e3;
    case 0x100905ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905ec;
    case 0x100905fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100905fd;
    case 0x1009060au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009060a;
    case 0x1009061au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009061a;
    case 0x10090623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090623;
    case 0x10090631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090631;
    case 0x1009063fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009063f;
    case 0x10090653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090653;
    case 0x1009066fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009066f;
    case 0x10090691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090691;
    case 0x100906a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100906a5;
    case 0x100906afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100906af;
    case 0x100906beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100906be;
    case 0x100906c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100906c8;
    case 0x100906dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100906da;
    case 0x100906e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100906e6;
    case 0x100906f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100906f6;
    case 0x10090702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090702;
    case 0x10090714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090714;
    case 0x10090720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090720;
    case 0x10090730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090730;
    case 0x1009073cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009073c;
    case 0x10090756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090756;
    case 0x1009076bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009076b;
    case 0x10090779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090779;
    case 0x1009078fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009078f;
    case 0x100907bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100907bd;
    case 0x100907d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100907d1;
    case 0x100907dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100907db;
    case 0x100907eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100907ea;
    case 0x100907f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100907f4;
    case 0x10090806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090806;
    case 0x10090812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090812;
    case 0x10090822u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090822;
    case 0x1009082eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009082e;
    case 0x10090840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090840;
    case 0x1009084cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009084c;
    case 0x10090860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090860;
    case 0x10090871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090871;
    case 0x10090879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090879;
    case 0x10090884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090884;
    case 0x10090892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090892;
    case 0x10090896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090896;
    case 0x100908aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100908ae;
    case 0x100908dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_100908da;
    case 0x100908dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100908dc;
    case 0x10090903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10090903;
    case 0x10090907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10090907;
    case 0x10090913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090913;
    case 0x10090926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090926;
    case 0x10090939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090939;
    case 0x1009094eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009094e;
    case 0x1009095au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009095a;
    case 0x1009096au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009096a;
    case 0x10090976u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090976;
    case 0x10090988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090988;
    case 0x10090994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090994;
    case 0x100909a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100909a4;
    case 0x100909b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100909b0;
    case 0x100909c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100909c2;
    case 0x100909ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100909ce;
    case 0x100909deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100909de;
    case 0x100909eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100909ea;
    case 0x100909f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100909f9;
    case 0x10090a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a03;
    case 0x10090a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a07;
    case 0x10090a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a0b;
    case 0x10090a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090a16;
    case 0x10090a1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090a1a;
    case 0x10090a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090a21;
    case 0x10090a2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090a2b;
    case 0x10090a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090a2f;
    case 0x10090a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090a33;
    case 0x10090a49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a49;
    case 0x10090a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090a4b;
    case 0x10090a61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a61;
    case 0x10090a68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a68;
    case 0x10090a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a75;
    case 0x10090a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a87;
    case 0x10090a98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090a98;
    case 0x10090a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090a9d;
    case 0x10090aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090aaa;
    case 0x10090ab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ab1;
    case 0x10090ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090ab8;
    case 0x10090abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090aba;
    case 0x10090abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090abc;
    case 0x10090ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090ac1;
    case 0x10090ac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090ac5;
    case 0x10090acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090acd;
    case 0x10090ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090ad5;
    case 0x10090ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090ae1;
    case 0x10090af0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090af0;
    case 0x10090afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090afb;
    case 0x10090b03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b03;
    case 0x10090b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b07;
    case 0x10090b12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b12;
    case 0x10090b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b22;
    case 0x10090b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b3b;
    case 0x10090b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b4c;
    case 0x10090b53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b53;
    case 0x10090b58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b58;
    case 0x10090b60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b60;
    case 0x10090b6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b6b;
    case 0x10090b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b72;
    case 0x10090b7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b7e;
    case 0x10090b92u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b92;
    case 0x10090b97u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b97;
    case 0x10090b9bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090b9b;
    case 0x10090ba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ba0;
    case 0x10090ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ba5;
    case 0x10090bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090bb4;
    case 0x10090bd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090bd5;
    case 0x10090bf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090bf8;
    case 0x10090bfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090bfd;
    case 0x10090c11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090c11;
    case 0x10090c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090c53;
    case 0x10090c58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090c58;
    case 0x10090c6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090c6c;
    case 0x10090c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090c9d;
    case 0x10090ca9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ca9;
    case 0x10090cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090cb1;
    case 0x10090cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090cb8;
    case 0x10090cbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090cbc;
    case 0x10090cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ccc;
    case 0x10090cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090cd3;
    case 0x10090ce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090ce0;
    case 0x10090d06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d06;
    case 0x10090d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d08;
    case 0x10090d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d13;
    case 0x10090d15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d15;
    case 0x10090d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d19;
    case 0x10090d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d29;
    case 0x10090d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d36;
    case 0x10090d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d3e;
    case 0x10090d4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d4a;
    case 0x10090d52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d52;
    case 0x10090d56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090d56;
    case 0x10090d60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d60;
    case 0x10090d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d6c;
    case 0x10090d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d7b;
    case 0x10090d96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d96;
    case 0x10090d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090d9d;
    case 0x10090da9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090da9;
    case 0x10090db7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090db7;
    case 0x10090dc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090dc3;
    case 0x10090dceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090dce;
    case 0x10090deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090dea;
    case 0x10090deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090dee;
    case 0x10090df0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090df0;
    case 0x10090dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090dfa;
    case 0x10090e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090e02;
    case 0x10090e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090e09;
    case 0x10090e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090e15;
    case 0x10090e1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090e1f;
    case 0x10090e2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090e2b;
    case 0x10090e36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090e36;
    case 0x10090e54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090e54;
    case 0x10090e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090e58;
    case 0x10090e5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090e5a;
    case 0x10090e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10090e68;
    case 0x10090e93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090e93;
    case 0x10090ea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ea8;
    case 0x10090eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090eb4;
    case 0x10090ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ec4;
    case 0x10090ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ed0;
    case 0x10090ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ee2;
    case 0x10090eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090eee;
    case 0x10090efeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090efe;
    case 0x10090f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f0a;
    case 0x10090f1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f1c;
    case 0x10090f28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f28;
    case 0x10090f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f38;
    case 0x10090f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f44;
    case 0x10090f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f60;
    case 0x10090f79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f79;
    case 0x10090f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f8e;
    case 0x10090f9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090f9a;
    case 0x10090faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090faa;
    case 0x10090fb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090fb6;
    case 0x10090fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090fc8;
    case 0x10090fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090fd4;
    case 0x10090fe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090fe4;
    case 0x10090ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10090ff0;
    case 0x10091002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091002;
    case 0x1009100eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009100e;
    case 0x1009101eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009101e;
    case 0x1009102au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009102a;
    case 0x10091048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091048;
    case 0x10091099u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091099;
    case 0x100910ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100910ec;
    case 0x1009110bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009110b;
    case 0x10091113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091113;
    case 0x10091120u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091120;
    case 0x10091134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091134;
    case 0x1009113eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009113e;
    case 0x1009114du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009114d;
    case 0x10091157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091157;
    case 0x1009116cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009116c;
    case 0x1009117eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009117e;
    case 0x10091191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091191;
    case 0x100911a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100911a3;
    case 0x100911b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100911b8;
    case 0x100911cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100911ca;
    case 0x100911ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100911dd;
    case 0x100911efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100911ef;
    case 0x1009120eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009120e;
    case 0x10091216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091216;
    case 0x10091222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091222;
    case 0x1009122au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009122a;
    case 0x1009122eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009122e;
    case 0x10091238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091238;
    case 0x10091244u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091244;
    case 0x10091253u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091253;
    case 0x10091260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091260;
    case 0x10091267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091267;
    case 0x10091273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091273;
    case 0x10091281u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091281;
    case 0x1009128du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009128d;
    case 0x10091298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091298;
    case 0x100912a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912a5;
    case 0x100912a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912a9;
    case 0x100912abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912ab;
    case 0x100912b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912b5;
    case 0x100912bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912bd;
    case 0x100912c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912c4;
    case 0x100912d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100912d0;
    case 0x100912dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912da;
    case 0x100912e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912e6;
    case 0x100912f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100912f1;
    case 0x10091300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091300;
    case 0x10091304u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091304;
    case 0x10091306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091306;
    case 0x10091314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091314;
    case 0x10091330u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091330;
    case 0x10091344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091344;
    case 0x1009134eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009134e;
    case 0x1009135du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009135d;
    case 0x10091367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091367;
    case 0x10091379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091379;
    case 0x10091385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091385;
    case 0x10091395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091395;
    case 0x100913a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100913a1;
    case 0x100913b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100913b3;
    case 0x100913bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100913bf;
    case 0x100913cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100913cf;
    case 0x100913dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100913db;
    case 0x100913e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100913e8;
    case 0x100913efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100913ef;
    case 0x10091403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091403;
    case 0x1009140du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009140d;
    case 0x1009141cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009141c;
    case 0x10091426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091426;
    case 0x10091438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091438;
    case 0x10091444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091444;
    case 0x10091454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091454;
    case 0x10091460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091460;
    case 0x10091472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091472;
    case 0x1009147eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009147e;
    case 0x1009148eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009148e;
    case 0x1009149au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009149a;
    case 0x100914aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100914aa;
    case 0x100914d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100914d9;
    case 0x1009150au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009150a;
    case 0x10091517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091517;
    case 0x1009151fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009151f;
    case 0x1009152cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009152c;
    case 0x10091544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091544;
    case 0x10091556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091556;
    case 0x10091569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091569;
    case 0x1009157bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009157b;
    case 0x10091590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091590;
    case 0x100915a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100915a2;
    case 0x100915b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100915b5;
    case 0x100915c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100915c7;
    case 0x100915dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100915dc;
    case 0x100915eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100915ee;
    case 0x10091601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091601;
    case 0x10091613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091613;
    case 0x1009161bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009161b;
    case 0x10091620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091620;
    case 0x10091663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091663;
    case 0x1009166eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009166e;
    case 0x10091672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091672;
    case 0x1009167au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009167a;
    case 0x10091682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091682;
    case 0x1009168eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009168e;
    case 0x10091696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091696;
    case 0x100916a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100916a2;
    case 0x100916a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100916a5;
    case 0x100916a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100916a7;
    case 0x100916aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100916ae;
    case 0x100916bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100916bc;
    case 0x100916c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100916c6;
    case 0x100916d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100916d4;
    case 0x100916e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100916e9;
    case 0x100916f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100916f1;
    case 0x100916fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100916fb;
    case 0x10091702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091702;
    case 0x1009171fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009171f;
    case 0x1009172bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009172b;
    case 0x10091736u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091736;
    case 0x10091743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091743;
    case 0x10091747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091747;
    case 0x10091749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091749;
    case 0x10091757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091757;
    case 0x10091773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091773;
    case 0x10091787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091787;
    case 0x10091791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091791;
    case 0x100917a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100917a0;
    case 0x100917aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100917aa;
    case 0x100917bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100917bc;
    case 0x100917c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100917c8;
    case 0x100917d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100917d8;
    case 0x100917e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100917e4;
    case 0x100917f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100917f6;
    case 0x10091802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091802;
    case 0x10091812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091812;
    case 0x1009181eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009181e;
    case 0x1009182bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009182b;
    case 0x10091832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091832;
    case 0x10091846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091846;
    case 0x10091850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091850;
    case 0x1009185fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009185f;
    case 0x10091869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091869;
    case 0x1009187bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009187b;
    case 0x10091887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091887;
    case 0x10091897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091897;
    case 0x100918a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100918a3;
    case 0x100918b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100918b5;
    case 0x100918c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100918c1;
    case 0x100918d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100918d1;
    case 0x100918ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100918dd;
    case 0x100918edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100918ed;
    case 0x1009191cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009191c;
    case 0x1009194du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009194d;
    case 0x1009195au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009195a;
    case 0x10091962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091962;
    case 0x1009196fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009196f;
    case 0x10091987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091987;
    case 0x10091999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091999;
    case 0x100919acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100919ac;
    case 0x100919beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100919be;
    case 0x100919d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100919d3;
    case 0x100919e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100919e5;
    case 0x100919f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100919f8;
    case 0x10091a0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a0a;
    case 0x10091a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a1f;
    case 0x10091a31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a31;
    case 0x10091a44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a44;
    case 0x10091a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a56;
    case 0x10091a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a63;
    case 0x10091a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a83;
    case 0x10091a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a8d;
    case 0x10091a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a97;
    case 0x10091a9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091a9b;
    case 0x10091a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091a9d;
    case 0x10091aa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091aa4;
    case 0x10091aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091aae;
    case 0x10091ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091ab8;
    case 0x10091ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091ac8;
    case 0x10091ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091ad3;
    case 0x10091ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10091ad8;
    case 0x10091addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091add;
    case 0x10091aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091aee;
    case 0x10091af5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091af5;
    case 0x10091b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091b05;
    case 0x10091b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091b27;
    case 0x10091b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091b2f;
    case 0x10091b34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091b34;
    case 0x10091b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091b3c;
    case 0x10091b4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091b4a;
    case 0x10091b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091b56;
    case 0x10091b61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091b61;
    case 0x10091b71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091b71;
    case 0x10091b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091b75;
    case 0x10091b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091b77;
    case 0x10091b81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091b81;
    case 0x10091b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091b9d;
    case 0x10091bb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091bb1;
    case 0x10091bbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091bbb;
    case 0x10091bcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091bca;
    case 0x10091bd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091bd4;
    case 0x10091be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091be6;
    case 0x10091bf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091bf2;
    case 0x10091c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c02;
    case 0x10091c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c0e;
    case 0x10091c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c20;
    case 0x10091c2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c2c;
    case 0x10091c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c3c;
    case 0x10091c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c48;
    case 0x10091c55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c55;
    case 0x10091c5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c5c;
    case 0x10091c70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c70;
    case 0x10091c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c7a;
    case 0x10091c89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c89;
    case 0x10091c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091c93;
    case 0x10091ca5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091ca5;
    case 0x10091cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091cb1;
    case 0x10091cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091cc1;
    case 0x10091ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091ccd;
    case 0x10091cdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091cdf;
    case 0x10091cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091ceb;
    case 0x10091cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091cfb;
    case 0x10091d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091d07;
    case 0x10091d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091d17;
    case 0x10091d46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091d46;
    case 0x10091d77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091d77;
    case 0x10091d84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091d84;
    case 0x10091d8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091d8c;
    case 0x10091d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091d99;
    case 0x10091db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091db1;
    case 0x10091dc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091dc3;
    case 0x10091dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091dd6;
    case 0x10091de8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091de8;
    case 0x10091dfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091dfd;
    case 0x10091e0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091e0f;
    case 0x10091e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091e22;
    case 0x10091e34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091e34;
    case 0x10091e49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091e49;
    case 0x10091e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091e5b;
    case 0x10091e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091e6e;
    case 0x10091e80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091e80;
    case 0x10091e8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091e8d;
    case 0x10091ea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091ea6;
    case 0x10091ebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091ebe;
    case 0x10091ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091ec2;
    case 0x10091ecau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091eca;
    case 0x10091edfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091edf;
    case 0x10091ef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091ef0;
    case 0x10091efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091efb;
    case 0x10091f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091f05;
    case 0x10091f0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10091f0c;
    case 0x10091f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091f3a;
    case 0x10091f46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091f46;
    case 0x10091f51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091f51;
    case 0x10091f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091f60;
    case 0x10091f64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091f64;
    case 0x10091f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091f66;
    case 0x10091f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10091f74;
    case 0x10091f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091f90;
    case 0x10091fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091fa5;
    case 0x10091fb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091fb1;
    case 0x10091fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091fc1;
    case 0x10091fcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091fcd;
    case 0x10091fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091fdf;
    case 0x10091febu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091feb;
    case 0x10091ffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10091ffb;
    case 0x10092007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092007;
    case 0x10092019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092019;
    case 0x10092025u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092025;
    case 0x10092035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092035;
    case 0x10092041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092041;
    case 0x1009204fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009204f;
    case 0x10092056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092056;
    case 0x1009206bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009206b;
    case 0x10092077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092077;
    case 0x10092087u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092087;
    case 0x10092093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092093;
    case 0x100920a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100920a5;
    case 0x100920b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100920b1;
    case 0x100920c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100920c1;
    case 0x100920cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100920cd;
    case 0x100920dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100920df;
    case 0x100920ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100920eb;
    case 0x100920fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100920fb;
    case 0x10092107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092107;
    case 0x10092118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092118;
    case 0x1009214au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009214a;
    case 0x1009217eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009217e;
    case 0x1009218bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009218b;
    case 0x10092193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092193;
    case 0x100921a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100921a0;
    case 0x100921b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100921b5;
    case 0x100921c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100921c1;
    case 0x100921d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100921d1;
    case 0x100921ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100921dd;
    case 0x100921f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100921f2;
    case 0x10092204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092204;
    case 0x10092217u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092217;
    case 0x10092229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092229;
    case 0x1009223eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009223e;
    case 0x10092250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092250;
    case 0x10092263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092263;
    case 0x10092275u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10092275;
    case 0x10092286u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092286;
    case 0x100922a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100922a4;
    case 0x100922b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100922b2;
    case 0x100922b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100922b4;
    case 0x100922bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100922bb;
    case 0x100922c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100922c2;
    case 0x100922d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100922d8;
    case 0x100922e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100922e3;
    case 0x100922edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100922ed;
    case 0x100922f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100922f4;
    case 0x10092322u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10092322;
    case 0x1009232eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009232e;
    case 0x10092339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092339;
    case 0x10092348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10092348;
    case 0x1009234cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009234c;
    case 0x1009234eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009234e;
    case 0x1009235cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009235c;
    case 0x10092378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092378;
    case 0x1009238du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009238d;
    case 0x10092399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092399;
    case 0x100923a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100923a9;
    case 0x100923b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100923b5;
    case 0x100923c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100923c7;
    case 0x100923d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100923d3;
    case 0x100923e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100923e3;
    case 0x100923efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100923ef;
    case 0x10092401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092401;
    case 0x1009240du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009240d;
    case 0x1009241du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009241d;
    case 0x10092429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092429;
    case 0x10092437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092437;
    case 0x1009243eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009243e;
    case 0x10092453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092453;
    case 0x1009245fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009245f;
    case 0x1009246fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009246f;
    case 0x1009247bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009247b;
    case 0x1009248du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009248d;
    case 0x10092499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092499;
    case 0x100924a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100924a9;
    case 0x100924b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100924b5;
    case 0x100924c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100924c7;
    case 0x100924d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100924d3;
    case 0x100924e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100924e3;
    case 0x100924efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100924ef;
    case 0x10092500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092500;
    case 0x10092532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092532;
    case 0x10092566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092566;
    case 0x10092573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092573;
    case 0x1009257bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009257b;
    case 0x10092588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092588;
    case 0x1009259du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009259d;
    case 0x100925a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100925a9;
    case 0x100925b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100925b9;
    case 0x100925c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100925c5;
    case 0x100925dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100925da;
    case 0x100925ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100925ec;
    case 0x100925ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100925ff;
    case 0x10092611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092611;
    case 0x10092626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092626;
    case 0x10092638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10092638;
    case 0x1009264bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009264b;
    case 0x1009265du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1009265d;
    case 0x1009266eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009266e;
    case 0x1009268cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1009268c;
    case 0x1009269au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009269a;
    case 0x100926a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100926a2;
    case 0x100926a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100926a9;
    case 0x100926b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100926b0;
    default: break;
    }

    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xffu));
    *out_edx = in_edx;
    t1 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), 0xffu);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_1008f753: ;
    if ((uint8_t)eax == 0u)
    {
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_1008f778;
    }
    E_1008f757: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (XiAtelBuff_XiAtelBuff_can_dig((uint32_t)(uintptr_t)(self), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    E_1008f75e: ;
    if ((uint8_t)eax != 1u)
    {
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1008f778;
    }
    E_1008f762: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u)) < 32)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
        goto L_100926b0;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    E_1008f770: ;
    if ((int8_t)eax >= 37) goto L_100926b0;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_1008f778: ;
    E_1008f778: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xffu));
    *out_eax = eax;
    *out_edx = edx;
    t5 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), 0xffu);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    E_1008f784: ;
    if ((uint8_t)eax == 0u) goto L_1008f797;
    E_1008f788: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t8 = (XiAtelBuff_XiAtelBuff_read_members_for_ObjectNew(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    E_1008f78f: ;
    if ((uint8_t)eax != 1u) goto L_100926b0;
L_1008f797: ;
    E_1008f797: ;
    *out_edx = edx;
    t11 = menu_fulllog_fn_101cc4f0();
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    E_1008f79c: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xffu));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t13 = (XiAtelBuff_fn_100956c0((uint32_t)(uintptr_t)(self), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    edx = t14;
    edi = eax;
    eax = t13;
    E_1008f7aa: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xffu));
    xi_st8(pnx_sp0 + (-51), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    *out_edx = edx;
    t15 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), 0xffu);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    E_1008f7ba: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xffu));
    xi_st8(pnx_sp0 + (-49), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    *out_edx = edx;
    t17 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), 0xffu);
    t18 = (*out_edx);
    edx = t18;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
    eax = t17;
    E_1008f7cc: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xffu));
    xi_st8(pnx_sp0 + (-52), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    *out_edx = edx;
    t19 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), 0xffu);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    E_1008f7dc: ;
    xi_st8(pnx_sp0 + (-50), (uint8_t)((uint8_t)eax));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        goto L_10090623;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008f7ef: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u), (uint32_t)(t21));
    t23 = (eax & 0xffff00ffu) | (uint32_t)(uint8_t)(eax >> 8u | 2u) << 8u;
    t24 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(t22 & 0x5fffffffu));
    if ((uint32_t)(int8_t)t24 == 3u)
    {
        eax = t23;
        ecx = (uint32_t)(int8_t)t24 - 3u;
        goto L_100902fb;
    }
    eax = t23;
    ecx = (uint32_t)(int8_t)t24 - 3u;
    E_1008f826: ;
    if (ecx == 1u)
    {
        ecx = ecx - 1u;
        goto L_10090072;
    }
    ecx = ecx - 1u;
    E_1008f82d: ;
    if (ecx == 1u) goto L_1008fdcd;
    E_1008f834: ;
    if ((int8_t)eax >= 0) goto L_1008f8d1;
    E_1008f83c: ;
    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u) goto L_1008f8d1;
    E_1008f849: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x144u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x148u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x14cu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t28));
    t29 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x150u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t29));
    t30 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x154u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x158u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t31));
    t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x15cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t32));
    eax = t32;
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u));
    loc_20 = t29;
    loc_1c = t30;
    loc_18 = t31;
    loc_14 = t32;
L_1008f909: ;
    E_1008f909: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t41 = (XiAtelBuff_fn_10087dc0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
    E_1008f910: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    if ((uint8_t)eax == 1u) goto L_1008f989;
    E_1008f91d: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0x17u & 1u) != 1u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0x17u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0x17u & 1u);
        goto L_1008f95c;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0x17u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0x17u & 1u);
    E_1008f92c: ;
    *out_eax = eax;
    *out_edx = edx;
    t44 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
    E_1008f931: ;
    *out_eax = eax;
    t46 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    ecx = t47;
    edx = t48;
    edi = eax;
    eax = t46;
    E_1008f93d: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u) goto L_1008f9c0;
    E_1008f948: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x706f7073u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t49 = (CXiSkeletonActor_Constructor_3Arg(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0x706f7073u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t50 = (*out_ecx);
    eax = t49;
    ecx = t50;
    E_1008f95a: ;
L_1008f9c2: ;
    E_1008f9c2: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(eax));
    if (eax == 0u) goto L_10090335;
    E_1008f9d0: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax + 0x44u));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    t64 = fn_10026e90(eax + 0x44u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), out_edx);
    t65 = (*out_edx);
    edx = t65;
    ebx = eax + 0x44u;
    edi = eax;
    eax = t64;
    E_1008f9e0: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008f9f4: ;
        d66 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d66));
    }
    E_1008f9fe: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008fa0d: ;
        d67 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d67));
    }
    E_1008fa17: ;
    d68 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d68, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d68, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d68, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fa29: ;
        d69 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d69));
    }
    E_1008fa35: ;
    d70 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d70 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d70, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d70, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008fa45: ;
        d71 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d71));
    }
    E_1008fa51: ;
    d72 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d72, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d72, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d72, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fa63: ;
        d73 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d73));
    }
    E_1008fa6f: ;
    d74 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d74 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_1008fa7f: ;
        d75 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d75));
    }
    E_1008fa8b: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t76 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t76));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = t76;
    t77 = fn_10026e90(t76, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    t78 = (*out_ecx);
    eax = t77;
    ecx = t78;
    E_1008fa9f: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t79 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t79));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    t80 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t81 = fn_10026e90(t79, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), out_edx);
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
    ebx = t79;
    edi = t80;
    E_1008fab3: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fac7: ;
        d83 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d83));
    }
    E_1008fad1: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008fae0: ;
        d84 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d84));
    }
    E_1008faea: ;
    d85 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d85, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d85, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d85, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fafc: ;
        d86 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d86));
    }
    E_1008fb08: ;
    d87 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d87 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d87, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d87, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008fb18: ;
        d88 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d88));
    }
    E_1008fb24: ;
    d89 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d89, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d89, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d89, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fb36: ;
        d90 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d90));
    }
    E_1008fb42: ;
    d91 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d91 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_1008fb52: ;
        d92 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d92));
    }
    E_1008fb5e: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t93 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xc4u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t93));
    fn_10026e90(t93, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    E_1008fb75: ;
    t94 = xi_ld32(pnx_sp0 + (-32));
    t95 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t95 + 0xe4u), (uint32_t)(t94));
    t96 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, t95 + 0xe8u), (uint32_t)(t96));
    t97 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, t95 + 0xecu), (uint32_t)(t97));
    t98 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, t95 + 0xf0u), (uint32_t)(t98));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    E_1008fbb6: ;
    t99 = xi_ld32(pnx_sp0 + (-32));
    t100 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t100 + 0xe4u), (uint32_t)(t99));
    t101 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, t100 + 0xe8u), (uint32_t)(t101));
    t102 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, t100 + 0xecu), (uint32_t)(t102));
    t103 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, t100 + 0xf0u), (uint32_t)(t103));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t104 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x5c4u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t104));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t105 = fn_10026e90(t104, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    eax = t105;
    E_1008fbfb: ;
    t106 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t106));
    t107 = xi_ld32(XI_PTR(unsigned char *, t106));
    t108 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t107 + 0x318u)), 0x12u, 0u, t106, 0u, 0u);
    t109 = (*out_ecx);
    t110 = (*out_edx);
    eax = t108;
    ecx = t109;
    edx = t110;
    edi = t106;
    E_1008fc0e: ;
    if (eax == 0u)
    {
    E_1008fc16: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x61cu));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        t111 = fn_10026e90(edi + 0x61cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), out_edx);
        eax = t111;
        ebx = edi + 0x61cu;
    E_1008fc27: ;
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fc3b: ;
            d112 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d112));
        }
    E_1008fc45: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008fc54: ;
            d113 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d113));
        }
    E_1008fc5e: ;
        d114 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if ((xi_fsw(d114, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d114, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d114, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fc73: ;
            d115 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d115));
        }
    E_1008fc85: ;
        d116 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if (!(d116 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d116, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d116, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008fc98: ;
            d117 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d117));
        }
    E_1008fcaa: ;
        d118 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if ((xi_fsw(d118, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d118, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d118, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fcbf: ;
            d119 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d119));
        }
    E_1008fcd1: ;
        d120 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if (!(d120 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d120, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d120, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008fce4: ;
            d121 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d121));
        }
    }
    E_1008fcf6: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t122 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x5fcu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t122));
    *out_edx = t122;
    t123 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    fn_10026e90(t122, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    t124 = (*out_edx);
    edx = t124;
    edi = t123;
    E_1008fd0d: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x608u), (uint32_t)(0x3f800000u));
    t125 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u));
    if (t125 >> 4u & 1u)
    {
        eax = t125;
    E_1008fd2a: ;
        t126 = (eax & 0xffffff00u) | (uint8_t)(eax | 0x10u);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(t126));
        *out_eax = t126;
        *out_edx = edx;
        t127 = XiAtelBuff_XiAtelBuff_set_default_motion_names(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
        t128 = (*out_ecx);
        t129 = (*out_edx);
        eax = t127;
        ecx = t128;
        edx = t129;
    E_1008fd39: ;
        *out_eax = eax;
        *out_edx = edx;
        t130 = XiAtelBuff_MotionSetChg(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x48u), out_ecx, out_edx);
        t131 = (*out_edx);
        eax = t130;
        edx = t131;
    E_1008fd3e: ;
        XiAtelBuff_MotionSetReset(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x48u));
    }
    E_1008fd45: ;
    t132 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u));
    if ((t132 & 0xeu) >= 8u)
    {
        eax = t132;
        edx = t132 & 0xeu;
    }
    else
    {
        eax = t132;
        edx = t132 & 0xeu;
    E_1008fd55: ;
        t133 = (eax & 0xffffff00u) | (eax & 0xf1u);
        t134 = (((t133 & 0xf0u) << 4u ^ (t133 & 0xfffff08fu)) & 0xffffff00u) | (t133 & 0x8fu) | 0x80u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u), (uint32_t)(t134));
        eax = t133 & 0xfffff08fu;
    }
    E_1008fd72: ;
    XiAtelBuff_MotionSetChg(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x48u), out_ecx, out_edx);
    E_1008fd79: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7d8u), (uint32_t)(0x20202020u));
    t135 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a4u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7c8u), (uint32_t)(t135));
    t136 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7ccu), (uint32_t)(t136));
    t137 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7d0u), (uint32_t)(t137));
    *out_edx = t137;
    t138 = XiAtelBuff_CheckReadMotion(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t136, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t139 = (*out_ecx);
    t140 = (*out_edx);
    eax = t138;
    ecx = t139;
    edx = t140;
    E_1008fdc8: ;
    ebp = in_ebp;
L_100905d4: ;
    E_100905d4: ;
    *out_eax = eax;
    t333 = gcZoneCharID(out_edx);
    eax = t333;
    E_100905d9: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) != xi_ld32(XI_PTR(unsigned char *, eax + 4u)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    E_100905e3: ;
        if ((XI_GLOBAL(uint8_t, 0x10358188u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
    E_100905ec: ;
            t334 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t334));
            *out_eax = eax;
            *out_edx = t334;
            t335 = XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), t334, (*out_edx), out_edx);
            t336 = (*out_edx);
            eax = t335;
            edx = t336;
        }
    E_100905fd: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        *out_ebx = ebx;
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x44u), 0x100a6070u, 0x7u, eax, (*out_ecx), (*out_edx), 1u, 0u);
        t337 = (*out_edx);
        edx = t337;
    }
    E_1009060a: ;
    t338 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u), (uint32_t)(t338));
    *out_edx = edx;
    XiAtelBuff_CheckHide(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t338, (*out_edi), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t339 = (*out_ecx);
    t340 = (*out_edx);
    ecx = t339;
    edx = t340;
    E_1009061a: ;
    ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-49));
L_100909ea: ;
    E_100909ea: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) == 0u) goto L_10091663;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_100909f9: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) != 3u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_10090a03: ;
        if ((uint8_t)eax != 4u)
        {
    E_10090a07: ;
            if ((uint8_t)eax != 5u)
            {
    E_10090a0b: ;
                *out_edx = edx;
                t402 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t403 = (*out_edx);
                eax = t402;
                edx = t403;
    E_10090a16: ;
                if ((uint8_t)eax != 0u)
                {
    E_10090a1a: ;
                    *out_eax = eax;
                    { pnx_callee_eax = (*out_eax); t404 = XiAtelBuff_initini_ini_ini_initini_ini(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t405 = (*out_edx);
                    eax = t404;
                    edx = t405;
    E_10090a21: ;
                    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u));
    E_10090a2b: ;
                        if ((uint8_t)eax == 3u)
                        {
    E_10090a4b: ;
                            xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
                            t409 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                            xi_st32(pnx_sp0 + (-76), (uint32_t)(t409));
                            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x30706f70u));
                            *out_edx = edx;
                            pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t409)) + 0x298u)), 0x12u, 0u, t409, 0u, 3u, 0x30706f70u, t409, 0u);
                            t410 = (*out_edx);
                            edx = t410;
                        }
                        else
                        {
    E_10090a2f: ;
                            if ((uint8_t)eax == 6u)
                            {
    E_10090a33: ;
                                xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
                                t406 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                                xi_st32(pnx_sp0 + (-76), (uint32_t)(t406));
                                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x31706f70u));
                                *out_edx = xi_ld32(XI_PTR(unsigned char *, t406));
                                t407 = xi_ld32(XI_PTR(unsigned char *, t406));
                                pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t407 + 0x298u)), 0x12u, 0u, t406, 0u, 3u, 0x31706f70u, t406, 0u);
                                t408 = (*out_edx);
                                edx = t408;
    E_10090a49: ;
                            }
                        }
    E_10090a61: ;
                        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u), (uint8_t)(0u));
                    }
                }
            }
        }
    }
    E_10090a68: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0xcu & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0xcu;
    E_10090a75: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(eax & 1u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t411 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t411 + 0x3dcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 1u, eax & 1u);
        t412 = (*out_edx);
        edx = t412;
    }
    E_10090a87: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 8u & 0xcu) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        goto L_10090aba;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    E_10090a98: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
    *out_edx = edx;
    t413 = xi_ld32(XI_PTR(unsigned char *, ecx));
    t414 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t413 + 0x2cu)), 0x12u, 0u, ecx, 0u, 0u);
    t415 = (*out_edx);
    eax = t414;
    edx = t415;
    E_10090a9d: ;
    if ((eax & 0xff000000u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        goto L_10090ab1;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    E_10090aaa: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80u));
    loc_48 = 0x80u;
L_10090abc: ;
    E_10090abc: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
    t420 = xi_ld32(XI_PTR(unsigned char *, ecx));
    t421 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t420 + 0x3cu)), 0x12u, 0u, ecx, 0u, 1u, loc_48);
    t422 = (*out_ecx);
    t423 = (*out_edx);
    eax = t421;
    ecx = t422;
    edx = t423;
L_10090ac1: ;
    E_10090ac1: ;
    if ((uint8_t)ebx != 0u) goto L_10090ae1;
    E_10090ac5: ;
    if (xi_ld8(pnx_sp0 + (-52)) != 0u) goto L_10090ae1;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
    E_10090acd: ;
    if (xi_ld8(pnx_sp0 + (-51)) != 0u) goto L_10090ae1;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
    E_10090ad5: ;
    if (xi_ld8(pnx_sp0 + (-50)) == 0u) goto L_10091663;
L_10090ae1: ;
    E_10090ae1: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 4u) != 0u) goto L_10091663;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_10090af0: ;
    *out_edx = edx;
    t424 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t425 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, t424), eax, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t426 = (*out_ecx);
    t427 = (*out_edx);
    eax = t425;
    ecx = t426;
    edx = t427;
    E_10090afb: ;
    if ((uint8_t)eax == 0u) goto L_10091663;
    E_10090b03: ;
    if ((uint8_t)ebx == 0u) goto L_10090b58;
    E_10090b07: ;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t428 = (XiSkeletonActor_ReadChocoboRes(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t429 = (*out_edx);
    eax = t428;
    edx = t429;
    E_10090b12: ;
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x123u)) & 7u;
    ebp = xi_ld32(XI_PTR(unsigned char *, 0x1035b4d0u + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x123u)) & 7u) * 4u));
L_10090b22: ;
    E_10090b22: ;
    t432 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 0xe7u) << 8u;
    t433 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t432));
    if ((uint8_t)t433 == 2u)
    {
        eax = (eax & 0xffffff00u) | t433;
    }
    else
    {
    E_10090b3b: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a8u), (uint32_t)(0x20696863u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a4u), (uint32_t)(0x20696863u));
        eax = 0x20696863u;
    }
    E_10090b4c: ;
    *out_eax = eax;
    t434 = XiAtelBuff_MotionSetReset(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x48u));
    t435 = (*out_ecx);
    t436 = (*out_edx);
    eax = t434;
    ecx = t435;
    edx = t436;
    E_10090b53: ;
L_10090d19: ;
    E_10090d19: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        goto L_1009120e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_10090d29: ;
    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
        goto L_1009120e;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
    E_10090d36: ;
    if ((uint8_t)ebx != 0u) goto L_10090e02;
    E_10090d3e: ;
    if (xi_ld8(pnx_sp0 + (-52)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
        goto L_10090e02;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
    E_10090d4a: ;
    if (xi_ld8(pnx_sp0 + (-51)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
        goto L_10090d9d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
    E_10090d52: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
L_10090d56: ;
    E_10090d56: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    *out_eax = eax;
    *out_edx = edx;
    t480 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t481 = (*out_edx);
    eax = t480;
    edx = t481;
    E_10090d60: ;
    *out_eax = eax;
    t482 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    edi = eax;
    eax = t482;
    E_10090d6c: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u) goto L_10090e58;
    E_10090d7b: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t483 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t483));
    *out_eax = t483;
    t484 = CXiSkeletonActor_Constructor_Factory(0u, XI_CAST(unsigned char *, edi), t483, (uint32_t)(uintptr_t)(self), ebp, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t484;
    E_10090d96: ;
    edi = eax;
L_10090e5a: ;
    E_10090e5a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(edi));
    if (edi == 0u) goto L_100926b0;
L_10090e68: ;
    E_10090e68: ;
    t485 = xi_ld32(XI_PTR(unsigned char *, edi + 0x88u)) | 8u;
    xi_st32(XI_PTR(unsigned char *, edi + 0x88u), (uint32_t)(t485));
    t486 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x150u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t486));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x44u));
    *out_eax = eax;
    t487 = fn_10026e90(edi + 0x44u, t486, out_edx);
    eax = t487;
    ebp = edi + 0x44u;
    E_10090e93: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090ea8: ;
        d488 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d488));
    }
    E_10090eb4: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090ec4: ;
        d489 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d489));
    }
    E_10090ed0: ;
    d490 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d490, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d490, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d490, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090ee2: ;
        d491 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d491));
    }
    E_10090eee: ;
    d492 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d492 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d492, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d492, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090efe: ;
        d493 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d493));
    }
    E_10090f0a: ;
    d494 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d494, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d494, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d494, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090f1c: ;
        d495 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d495));
    }
    E_10090f28: ;
    d496 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d496 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_10090f38: ;
        d497 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d497));
    }
    E_10090f44: ;
    t498 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t498));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x34u));
    *out_edx = edi + 0x34u;
    fn_10026e90(edi + 0x34u, t498, out_edx);
    t499 = (*out_edx);
    edx = t499;
    E_10090f60: ;
    t500 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x150u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t500));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    t501 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    t502 = fn_10026e90(ebp, t500, out_edx);
    eax = t502;
    E_10090f79: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090f8e: ;
        d503 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d503));
    }
    E_10090f9a: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090faa: ;
        d504 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d504));
    }
    E_10090fb6: ;
    d505 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d505, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d505, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d505, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090fc8: ;
        d506 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d506));
    }
    E_10090fd4: ;
    d507 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d507 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d507, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d507, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090fe4: ;
        d508 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d508));
    }
    E_10090ff0: ;
    d509 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d509, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d509, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d509, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091002: ;
        d510 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d510));
    }
    E_1009100e: ;
    d511 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d511 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_1009101e: ;
        d512 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d512));
    }
    E_1009102a: ;
    t513 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t513));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0xc4u));
    fn_10026e90(edi + 0xc4u, t513, out_edx);
    E_10091048: ;
    t514 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x150u));
    t515 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t514));
    t516 = xi_ld32(XI_PTR(unsigned char *, t515 + 0x154u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t516));
    t517 = xi_ld32(XI_PTR(unsigned char *, t515 + 0x158u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t517));
    t518 = xi_ld32(XI_PTR(unsigned char *, t515 + 0x15cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t518));
    t519 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t519));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, edi), t519, out_edx);
    E_10091099: ;
    t520 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x150u));
    t521 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t520));
    t522 = xi_ld32(XI_PTR(unsigned char *, t521 + 0x154u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t522));
    t523 = xi_ld32(XI_PTR(unsigned char *, t521 + 0x158u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t523));
    t524 = xi_ld32(XI_PTR(unsigned char *, t521 + 0x15cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t524));
    t525 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t525));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5c4u));
    fn_10026e90(edi + 0x5c4u, t525, out_edx);
    E_100910ec: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t526 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    t527 = xi_ld32(XI_PTR(unsigned char *, edi));
    t528 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u));
    t529 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t527 + 0x318u)), 0x12u, 0u, edi, 0u, 0u);
    t530 = (*out_ecx);
    t531 = (*out_edx);
    eax = t529;
    ecx = t530;
    edx = t531;
    ebp = t528 + 0x150u;
    E_1009110b: ;
    if (eax == 0u)
    {
    E_10091113: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x61cu));
        *out_eax = eax;
        t532 = fn_10026e90(edi + 0x61cu, ebp, out_edx);
        eax = t532;
        ebx = edi + 0x61cu;
    E_10091120: ;
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091134: ;
            d533 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d533));
        }
    E_1009113e: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009114d: ;
            d534 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d534));
        }
    E_10091157: ;
        d535 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if ((xi_fsw(d535, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d535, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d535, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009116c: ;
            d536 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d536));
        }
    E_1009117e: ;
        d537 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if (!(d537 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d537, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d537, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091191: ;
            d538 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d538));
        }
    E_100911a3: ;
        d539 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if ((xi_fsw(d539, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d539, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d539, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100911b8: ;
            d540 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d540));
        }
    E_100911ca: ;
        d541 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if (d541 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
    E_100911dd: ;
            d542 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d542));
        }
    }
    E_100911ef: ;
    t543 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t543));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5fcu));
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    ecx = t543;
    edx = edi + 0x5fcu;
    loc_48 = t543;
    loc_4c = edi + 0x5fcu;
L_1009161b: ;
    E_1009161b: ;
    fn_10026e90(loc_4c, loc_48, out_edx);
    E_10091620: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x608u), (uint32_t)(0x3f800000u));
    t628 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t629 = xi_ld8(pnx_sp0 + (-49));
    xi_st32(XI_PTR(unsigned char *, t628 + 0x7d8u), (uint32_t)(0x20202020u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x7d8u), (uint32_t)(0x20202020u));
    t630 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a4u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x7c8u), (uint32_t)(t630));
    t631 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u | 4u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t631));
    ecx = t628;
    edx = t630;
    ebx = (ebx & 0xffffff00u) | t629;
L_10091663: ;
    E_10091663: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1009166e: ;
        if ((uint8_t)ebx != 0u) goto L_100916a2;
    E_10091672: ;
        if (xi_ld8(pnx_sp0 + (-52)) != 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
            goto L_100916a2;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
    E_1009167a: ;
        if (xi_ld8(pnx_sp0 + (-51)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
            goto L_1009168e;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
    E_10091682: ;
        zf = (eax & 0x1800u) == 0x800u;
        eax = eax & 0x1800u;
L_100916a5: ;
    E_100916a5: ;
        if (zf) goto L_100916ae;
L_100916a7: ;
    E_100916a7: ;
        XiAtelBuff_fn_10092870(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x48u), out_edx);
        t632 = (*out_ecx);
        t633 = (*out_edx);
        ecx = t632;
        edx = t633;
    }
L_100916ae: ;
    E_100916ae: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
        goto L_10091a9d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
    E_100916bc: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x92u));
    *out_edx = edx;
    { pnx_callee_eax = eax; t634 = (config_get_value(0x92u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t635 = (*out_edx);
    eax = t634;
    edx = t635;
    E_100916c6: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    t636 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t636));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t636));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(0x92u)); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); pnx_callee_eax = eax; t637 = (CMoSchedularTask_Interpret_shared_step(t636, t636, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t638 = (*out_edx);
    eax = t637;
    edx = t638;
    E_100916d4: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) & 0x20000u) != 0u) goto L_10091a83;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
    E_100916e9: ;
    if ((uint8_t)eax == 0u) goto L_10091a83;
    E_100916f1: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
    E_100916fb: ;
        *out_eax = eax;
        t639 = XiAtelBuff_fn_10092800(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0x48u));
        t640 = (*out_ecx);
        t641 = (*out_edx);
        eax = t639;
        ecx = t640;
        edx = t641;
    }
    E_10091702: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    *out_eax = eax;
    *out_edx = edx;
    t642 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u));
    t643 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t644 = (*out_edx);
    eax = t643;
    edx = t644;
    edi = (t642 >> 0x1au & 0xfu) + 0x25u;
    E_1009171f: ;
    *out_eax = eax;
    t645 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t646 = (*out_ecx);
    t647 = (*out_edx);
    ecx = t646;
    edx = t647;
    ebx = eax;
    eax = t645;
    E_1009172b: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (ebx == 0u)
    {
    E_10091747: ;
        edi = 0u;
    }
    else
    {
    E_10091736: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
        *out_eax = (uint32_t)(uintptr_t)(self) + 4u;
        *out_edx = edx;
        t648 = CXiSkeletonActor_Constructor_Factory(0u, XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self) + 4u, (uint32_t)(uintptr_t)(self), edi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t649 = (*out_ecx);
        t650 = (*out_edx);
        eax = t648;
        ecx = t649;
        edx = t650;
    E_10091743: ;
        edi = eax;
    }
    E_10091749: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(edi));
    if (edi == 0u) goto L_100926b0;
    E_10091757: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t651 = xi_ld32(XI_PTR(unsigned char *, edi + 0x88u)) | 8u;
    xi_st32(XI_PTR(unsigned char *, edi + 0x88u), (uint32_t)(t651));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x44u));
    *out_eax = eax;
    *out_edx = edx;
    t652 = fn_10026e90(edi + 0x44u, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t653 = (*out_edx);
    eax = t652;
    edx = t653;
    ebx = edi + 0x44u;
    E_10091773: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091787: ;
        d654 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d654));
    }
    E_10091791: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100917a0: ;
        d655 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d655));
    }
    E_100917aa: ;
    d656 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d656, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d656, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d656, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100917bc: ;
        d657 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d657));
    }
    E_100917c8: ;
    d658 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d658 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d658, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d658, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100917d8: ;
        d659 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d659));
    }
    E_100917e4: ;
    d660 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d660, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d660, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d660, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100917f6: ;
        d661 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d661));
    }
    E_10091802: ;
    d662 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d662 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_10091812: ;
        d663 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d663));
    }
    E_1009181e: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x34u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 4u;
    *out_ecx = edi + 0x34u;
    *out_edx = edx;
    t664 = fn_10026e90(edi + 0x34u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t665 = (*out_ecx);
    t666 = (*out_edx);
    eax = t664;
    ecx = t665;
    edx = t666;
    E_1009182b: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    t667 = fn_10026e90(ebx, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t668 = (*out_ecx);
    eax = t667;
    ecx = t668;
    E_10091832: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091846: ;
        d669 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d669));
    }
    E_10091850: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009185f: ;
        d670 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d670));
    }
    E_10091869: ;
    d671 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d671, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d671, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d671, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009187b: ;
        d672 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d672));
    }
    E_10091887: ;
    d673 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d673 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d673, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d673, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091897: ;
        d674 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d674));
    }
    E_100918a3: ;
    d675 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d675, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d675, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d675, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100918b5: ;
        d676 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d676));
    }
    E_100918c1: ;
    d677 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (!(d677 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d677, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d677, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100918d1: ;
        d678 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d678));
    }
    E_100918dd: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0xc4u));
    fn_10026e90(edi + 0xc4u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_100918ed: ;
    t679 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t679));
    t680 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t680));
    t681 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t681));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t682 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t682));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_1009191c: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t683 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t683));
    t684 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t684));
    t685 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t685));
    t686 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t686));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5c4u));
    *out_edx = edi + 0x5c4u;
    fn_10026e90(edi + 0x5c4u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t687 = (*out_edx);
    edx = t687;
    E_1009194d: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
    *out_edx = edx;
    t688 = xi_ld32(XI_PTR(unsigned char *, edi));
    t689 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t688 + 0x318u)), 0x12u, 0u, edi, 0u, 0u);
    t690 = (*out_ecx);
    t691 = (*out_edx);
    eax = t689;
    ecx = t690;
    edx = t691;
    E_1009195a: ;
    if (eax == 0u)
    {
    E_10091962: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x61cu));
        *out_eax = edi + 0x61cu;
        *out_edx = edx;
        t692 = fn_10026e90(edi + 0x61cu, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
        t693 = (*out_edx);
        eax = t692;
        edx = t693;
    E_1009196f: ;
        d694 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu));
        if ((xi_fsw(d694, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d694, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d694, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091987: ;
            d695 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x61cu), (float)((float)d695));
        }
    E_10091999: ;
        d696 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu));
        if (!(d696 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d696, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d696, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100919ac: ;
            d697 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x61cu), (float)((float)d697));
        }
    E_100919be: ;
        d698 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if ((xi_fsw(d698, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d698, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d698, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100919d3: ;
            d699 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d699));
        }
    E_100919e5: ;
        d700 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if (!(d700 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d700, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d700, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100919f8: ;
            d701 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d701));
        }
    E_10091a0a: ;
        d702 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if ((xi_fsw(d702, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d702, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d702, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091a1f: ;
            d703 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d703));
        }
    E_10091a31: ;
        d704 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if (!(d704 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d704, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d704, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091a44: ;
            d705 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d705));
        }
    }
    E_10091a56: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5fcu));
    fn_10026e90(edi + 0x5fcu, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_10091a63: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x608u), (uint32_t)(0x3f800000u));
    t706 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) | 0x20000u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(t706));
L_10091af5: ;
    E_10091af5: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xacu));
    ebx = (uint32_t)(uintptr_t)(self) + 0xacu;
    ebp = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
    loc_30 = 0u;
    loc_2c = (uint32_t)(uintptr_t)(self) + 0xacu;
L_10091b05: ;
    E_10091b05: ;
    t713 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
    t714 = 1u << (ebp & 0x1fu);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t714));
    if (((uint8_t)(1u << (ebp & 0x1fu)) & (uint8_t)(t713 >> 1u)) == 0u)
    {
        eax = t714;
        ecx = t713 >> 1u;
        edx = t713 >> 9u;
        goto L_10091ebe;
    }
    eax = t714;
    ecx = t713 >> 1u;
    edx = t713 >> 9u;
    loc_24 = t714;
    E_10091b27: ;
    if (((uint8_t)eax & (uint8_t)edx) != 0u) goto L_10091ea6;
    E_10091b2f: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx)) != 0u)
    {
    E_10091b34: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = edx;
        t715 = XiAtelBuff_fn_10092780(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), ebp, (pnx_sp0_src - 0x4cu));
        t716 = (*out_ecx);
        t717 = (*out_edx);
        eax = t715;
        ecx = t716;
        edx = t717;
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    E_10091b3c: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    *out_eax = eax;
    *out_edx = edx;
    t718 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t719 = (*out_edx);
    eax = t718;
    edx = t719;
    E_10091b4a: ;
    *out_eax = eax;
    t720 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t721 = (*out_ecx);
    t722 = (*out_edx);
    ecx = t721;
    edx = t722;
    edi = eax;
    eax = t720;
    E_10091b56: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u)
    {
    E_10091b75: ;
        edi = 0u;
    }
    else
    {
    E_10091b61: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp + 0x35u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)(self) + 4u;
        t723 = CXiSkeletonActor_Constructor_Factory(0u, XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self) + 4u, (uint32_t)(uintptr_t)(self), ebp + 0x35u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t724 = (*out_ecx);
        t725 = (*out_edx);
        eax = t723;
        ecx = t724;
        edx = t725;
    E_10091b71: ;
        edi = eax;
    }
    E_10091b77: ;
    xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(edi));
    if (edi == 0u) goto L_100926b0;
    E_10091b81: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t726 = xi_ld32(XI_PTR(unsigned char *, edi + 0x88u)) | 8u;
    xi_st32(XI_PTR(unsigned char *, edi + 0x88u), (uint32_t)(t726));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x44u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t727 = fn_10026e90(edi + 0x44u, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t728 = (*out_ecx);
    t729 = (*out_edx);
    eax = t727;
    ecx = t728;
    edx = t729;
    ebx = edi + 0x44u;
    E_10091b9d: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091bb1: ;
        d730 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d730));
    }
    E_10091bbb: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091bca: ;
        d731 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d731));
    }
    E_10091bd4: ;
    d732 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d732, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d732, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d732, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091be6: ;
        d733 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d733));
    }
    E_10091bf2: ;
    d734 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d734 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d734, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d734, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091c02: ;
        d735 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d735));
    }
    E_10091c0e: ;
    d736 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d736, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d736, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d736, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091c20: ;
        d737 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d737));
    }
    E_10091c2c: ;
    d738 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d738 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_10091c3c: ;
        d739 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d739));
    }
    E_10091c48: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x34u));
    *out_eax = edi + 0x34u;
    *out_ecx = ecx;
    *out_edx = edx;
    t740 = fn_10026e90(edi + 0x34u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t741 = (*out_ecx);
    t742 = (*out_edx);
    eax = t740;
    ecx = t741;
    edx = t742;
    E_10091c55: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    t743 = fn_10026e90(ebx, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t744 = (*out_edx);
    eax = t743;
    edx = t744;
    E_10091c5c: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091c70: ;
        d745 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d745));
    }
    E_10091c7a: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091c89: ;
        d746 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d746));
    }
    E_10091c93: ;
    d747 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d747, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d747, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d747, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091ca5: ;
        d748 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d748));
    }
    E_10091cb1: ;
    d749 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d749 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d749, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d749, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091cc1: ;
        d750 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d750));
    }
    E_10091ccd: ;
    d751 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d751, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d751, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d751, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091cdf: ;
        d752 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d752));
    }
    E_10091ceb: ;
    d753 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (!(d753 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d753, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d753, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091cfb: ;
        d754 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d754));
    }
    E_10091d07: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0xc4u));
    fn_10026e90(edi + 0xc4u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_10091d17: ;
    t755 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t755));
    t756 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t756));
    t757 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t757));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t758 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t758));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_10091d46: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t759 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t759));
    t760 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t760));
    t761 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t761));
    t762 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t762));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5c4u));
    *out_eax = t762;
    t763 = fn_10026e90(edi + 0x5c4u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    eax = t763;
    E_10091d77: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t764 = xi_ld32(XI_PTR(unsigned char *, edi));
    t765 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t764 + 0x318u)), 0x12u, 0u, edi, 0u, 0u);
    t766 = (*out_ecx);
    t767 = (*out_edx);
    eax = t765;
    ecx = t766;
    edx = t767;
    E_10091d84: ;
    if (eax == 0u)
    {
    E_10091d8c: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x61cu));
        *out_eax = edi + 0x61cu;
        *out_ecx = ecx;
        *out_edx = edx;
        t768 = fn_10026e90(edi + 0x61cu, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
        t769 = (*out_ecx);
        t770 = (*out_edx);
        eax = t768;
        ecx = t769;
        edx = t770;
    E_10091d99: ;
        d771 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu));
        if ((xi_fsw(d771, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d771, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d771, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091db1: ;
            d772 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x61cu), (float)((float)d772));
        }
    E_10091dc3: ;
        d773 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu));
        if (!(d773 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d773, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d773, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091dd6: ;
            d774 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x61cu), (float)((float)d774));
        }
    E_10091de8: ;
        d775 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if ((xi_fsw(d775, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d775, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d775, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091dfd: ;
            d776 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d776));
        }
    E_10091e0f: ;
        d777 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if (!(d777 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d777, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d777, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091e22: ;
            d778 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d778));
        }
    E_10091e34: ;
        d779 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if ((xi_fsw(d779, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d779, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d779, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091e49: ;
            d780 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d780));
        }
    E_10091e5b: ;
        d781 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if (d781 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
    E_10091e6e: ;
            d782 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d782));
        }
    }
    E_10091e80: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5fcu));
    *out_edx = edx;
    fn_10026e90(edi + 0x5fcu, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t783 = (*out_edx);
    edx = t783;
    E_10091e8d: ;
    t784 = xi_ld32(pnx_sp0 + (-36));
    t785 = xi_ld32(pnx_sp0 + (-44));
    t786 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, edi + 0x608u), (uint32_t)(0x3f800000u));
    eax = t784;
    ebx = t785;
    ebp = t786;
L_10091ea6: ;
    E_10091ea6: ;
    t787 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) | (uint32_t)(uint8_t)eax << 9u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(t787));
    ecx = t787;
L_10091eca: ;
    E_10091eca: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp + 1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx + 4u));
    if ((int32_t)(ebp + 1u) < 8)
    {
        cf = ebp + 1u < 8u;
        pf = PARITY((uint8_t)(ebp - 7u));
        zf = ebp == 7u;
        sf = (int32_t)(ebp - 7u) < 0;
        of = ((ebp + 1u ^ 8u) & (ebp + 1u ^ ebp - 7u)) >> 0x1fu;
        loc_30 = ebp + 1u;
        ebp = ebp + 1u;
        loc_2c = ebx + 4u;
        ebx = ebx + 4u;
        goto L_10091b05;
    }
    E_10091edf: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) & 0x100000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
        goto L_100922b4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
    E_10091ef0: ;
    if ((eax & 0x40000u) != 0u) goto L_100922a4;
    E_10091efb: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    E_10091f05: ;
        *out_eax = eax;
        t790 = XiAtelBuff_fn_10092710(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, &pnx_callee_esi);
        t791 = (*out_ecx);
        t792 = (*out_edx);
        eax = t790;
        ecx = t791;
        edx = t792;
    }
    E_10091f0c: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x447a0000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x447a0000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x447a0000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_eax = eax;
    *out_edx = edx;
    t793 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t794 = (*out_edx);
    eax = t793;
    edx = t794;
    E_10091f3a: ;
    *out_eax = eax;
    t795 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t796 = (*out_ecx);
    t797 = (*out_edx);
    ecx = t796;
    edx = t797;
    edi = eax;
    eax = t795;
    E_10091f46: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u)
    {
    E_10091f64: ;
        edi = 0u;
    }
    else
    {
    E_10091f51: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x52u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = eax;
        *out_edx = edx;
        t798 = CXiSkeletonActor_Constructor_Factory(0u, XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self), 0x52u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t799 = (*out_ecx);
        t800 = (*out_edx);
        eax = t798;
        ecx = t799;
        edx = t800;
    E_10091f60: ;
        edi = eax;
    }
    E_10091f66: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu), (uint32_t)(edi));
    if (edi == 0u) goto L_100926b0;
    E_10091f74: ;
    t801 = xi_ld32(XI_PTR(unsigned char *, edi + 0x88u)) | 8u;
    xi_st32(XI_PTR(unsigned char *, edi + 0x88u), (uint32_t)(t801));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x44u));
    *out_eax = eax;
    *out_ecx = ecx;
    t802 = fn_10026e90(edi + 0x44u, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t803 = (*out_ecx);
    eax = t802;
    ecx = t803;
    ebp = edi + 0x44u;
    E_10091f90: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091fa5: ;
        d804 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d804));
    }
    E_10091fb1: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091fc1: ;
        d805 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d805));
    }
    E_10091fcd: ;
    d806 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d806, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d806, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d806, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091fdf: ;
        d807 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d807));
    }
    E_10091feb: ;
    d808 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d808 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d808, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d808, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091ffb: ;
        d809 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d809));
    }
    E_10092007: ;
    d810 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d810, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d810, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d810, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092019: ;
        d811 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d811));
    }
    E_10092025: ;
    d812 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d812 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_10092035: ;
        d813 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d813));
    }
    E_10092041: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x34u));
    *out_eax = edi + 0x34u;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t814 = fn_10026e90(edi + 0x34u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    t815 = (*out_ecx);
    t816 = (*out_edx);
    eax = t814;
    ecx = t815;
    edx = t816;
    E_1009204f: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
    *out_eax = eax;
    t817 = fn_10026e90(ebp, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    eax = t817;
    E_10092056: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009206b: ;
        d818 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d818));
    }
    E_10092077: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092087: ;
        d819 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d819));
    }
    E_10092093: ;
    d820 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d820, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d820, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d820, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100920a5: ;
        d821 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d821));
    }
    E_100920b1: ;
    d822 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d822 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d822, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d822, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100920c1: ;
        d823 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d823));
    }
    E_100920cd: ;
    d824 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d824, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d824, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d824, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100920df: ;
        d825 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d825));
    }
    E_100920eb: ;
    d826 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (!(d826 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d826, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d826, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100920fb: ;
        d827 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d827));
    }
    E_10092107: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0xc4u));
    fn_10026e90(edi + 0xc4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    E_10092118: ;
    t828 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t828));
    t829 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t829));
    t830 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t830));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t831 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t831));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    E_1009214a: ;
    t832 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t832));
    t833 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t833));
    t834 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t834));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5c4u));
    t835 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t835));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t836 = fn_10026e90(edi + 0x5c4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    eax = t836;
    E_1009217e: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t837 = xi_ld32(XI_PTR(unsigned char *, edi));
    t838 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t837 + 0x318u)), 0x12u, 0u, edi, 0u, 0u);
    t839 = (*out_ecx);
    t840 = (*out_edx);
    eax = t838;
    ecx = t839;
    edx = t840;
    E_1009218b: ;
    if (eax == 0u)
    {
    E_10092193: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x61cu));
        *out_eax = eax;
        *out_edx = edx;
        t841 = fn_10026e90(edi + 0x61cu, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
        t842 = (*out_edx);
        eax = t841;
        edx = t842;
        ebp = edi + 0x61cu;
    E_100921a0: ;
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100921b5: ;
            d843 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d843));
        }
    E_100921c1: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100921d1: ;
            d844 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d844));
        }
    E_100921dd: ;
        d845 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if ((xi_fsw(d845, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d845, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d845, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100921f2: ;
            d846 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d846));
        }
    E_10092204: ;
        d847 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if (!(d847 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d847, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d847, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092217: ;
            d848 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d848));
        }
    E_10092229: ;
        d849 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if ((xi_fsw(d849, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d849, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d849, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009223e: ;
            d850 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d850));
        }
    E_10092250: ;
        d851 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if (d851 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
    E_10092263: ;
            d852 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d852));
        }
    }
    E_10092275: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5fcu));
    fn_10026e90(edi + 0x5fcu, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    E_10092286: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x608u), (uint32_t)(0x3f800000u));
    t853 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) | 0x40000u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(t853));
    eax = t853;
L_100922a4: ;
    E_100922a4: ;
    t854 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t854));
    { *out_edx = t854; XiAtelBuff_ObjectDeleteSub(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t854, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_zf, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_edx, &pnx_callee_esi); }
    t855 = (*out_ecx);
    t856 = (*out_edx);
    ecx = t855;
    edx = t856;
    E_100922b2: ;
L_100922c2: ;
    E_100922c2: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
        goto L_100926a2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
    E_100922d8: ;
    if ((eax & 0x80000u) != 0u) goto L_1009268c;
    E_100922e3: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    E_100922ed: ;
        *out_eax = eax;
        t859 = XiAtelBuff_fn_100926c0(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, &pnx_callee_esi);
        t860 = (*out_ecx);
        t861 = (*out_edx);
        eax = t859;
        ecx = t860;
        edx = t861;
    }
    E_100922f4: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x447a0000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x447a0000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x447a0000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_eax = eax;
    *out_edx = edx;
    t862 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t863 = (*out_edx);
    eax = t862;
    edx = t863;
    E_10092322: ;
    *out_eax = eax;
    t864 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t865 = (*out_ecx);
    t866 = (*out_edx);
    ecx = t865;
    edx = t866;
    edi = eax;
    eax = t864;
    E_1009232e: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u)
    {
    E_1009234c: ;
        edi = 0u;
    }
    else
    {
    E_10092339: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x53u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        *out_edx = edx;
        t867 = CXiSkeletonActor_Constructor_Factory(0u, XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self), 0x53u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t868 = (*out_ecx);
        t869 = (*out_edx);
        eax = t867;
        ecx = t868;
        edx = t869;
    E_10092348: ;
        edi = eax;
    }
    E_1009234e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u), (uint32_t)(edi));
    if (edi == 0u) goto L_100926b0;
    E_1009235c: ;
    t870 = xi_ld32(XI_PTR(unsigned char *, edi + 0x88u)) | 8u;
    xi_st32(XI_PTR(unsigned char *, edi + 0x88u), (uint32_t)(t870));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x44u));
    *out_eax = eax;
    t871 = fn_10026e90(edi + 0x44u, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    eax = t871;
    ebp = edi + 0x44u;
    E_10092378: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009238d: ;
        d872 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d872));
    }
    E_10092399: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100923a9: ;
        d873 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d873));
    }
    E_100923b5: ;
    d874 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d874, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d874, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d874, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100923c7: ;
        d875 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d875));
    }
    E_100923d3: ;
    d876 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d876 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d876, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d876, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100923e3: ;
        d877 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d877));
    }
    E_100923ef: ;
    d878 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d878, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d878, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d878, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092401: ;
        d879 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d879));
    }
    E_1009240d: ;
    d880 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (!(d880 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d880, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d880, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009241d: ;
        d881 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d881));
    }
    E_10092429: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x34u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = edi + 0x34u;
    t882 = fn_10026e90(edi + 0x34u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    t883 = (*out_ecx);
    t884 = (*out_edx);
    eax = t882;
    ecx = t883;
    edx = t884;
    E_10092437: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    t885 = fn_10026e90(ebp, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t886 = (*out_edx);
    eax = t885;
    edx = t886;
    E_1009243e: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092453: ;
        d887 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d887));
    }
    E_1009245f: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009246f: ;
        d888 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d888));
    }
    E_1009247b: ;
    d889 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d889, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d889, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d889, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009248d: ;
        d890 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d890));
    }
    E_10092499: ;
    d891 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d891 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d891, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d891, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100924a9: ;
        d892 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d892));
    }
    E_100924b5: ;
    d893 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d893, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d893, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d893, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100924c7: ;
        d894 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d894));
    }
    E_100924d3: ;
    d895 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d895 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_100924e3: ;
        d896 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d896));
    }
    E_100924ef: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0xc4u));
    fn_10026e90(edi + 0xc4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    E_10092500: ;
    t897 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t897));
    t898 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t898));
    t899 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t899));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t900 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t900));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    E_10092532: ;
    t901 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t901));
    t902 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t902));
    t903 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t903));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5c4u));
    t904 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t904));
    *out_eax = edi + 0x5c4u;
    t905 = fn_10026e90(edi + 0x5c4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    eax = t905;
    E_10092566: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t906 = xi_ld32(XI_PTR(unsigned char *, edi));
    t907 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t906 + 0x318u)), 0x12u, 0u, edi, 0u, 0u);
    t908 = (*out_ecx);
    t909 = (*out_edx);
    eax = t907;
    ecx = t908;
    edx = t909;
    E_10092573: ;
    if (eax == 0u)
    {
    E_1009257b: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x61cu));
        *out_eax = eax;
        *out_edx = edx;
        t910 = fn_10026e90(edi + 0x61cu, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
        t911 = (*out_edx);
        eax = t910;
        edx = t911;
        ebp = edi + 0x61cu;
    E_10092588: ;
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009259d: ;
            d912 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d912));
        }
    E_100925a9: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100925b9: ;
            d913 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d913));
        }
    E_100925c5: ;
        d914 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if ((xi_fsw(d914, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d914, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d914, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100925da: ;
            d915 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d915));
        }
    E_100925ec: ;
        d916 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if (!(d916 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d916, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d916, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100925ff: ;
            d917 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d917));
        }
    E_10092611: ;
        d918 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if ((xi_fsw(d918, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d918, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d918, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092626: ;
            d919 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d919));
        }
    E_10092638: ;
        d920 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if (d920 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
    E_1009264b: ;
            d921 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d921));
        }
    }
    E_1009265d: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5fcu));
    fn_10026e90(edi + 0x5fcu, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    E_1009266e: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x608u), (uint32_t)(0x3f800000u));
    t922 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) | 0x80000u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(t922));
    eax = t922;
L_1009268c: ;
    E_1009268c: ;
    t923 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t923));
    *out_eax = eax;
    { *out_edx = t923; t924 = XiAtelBuff_ObjectDeleteSub(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t923, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_zf, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_edx, &pnx_callee_esi); }
    eax = t924;
    E_1009269a: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    return eax;
L_1008f8d1: ;
    E_1008f8d1: ;
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t33));
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t34));
    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t35));
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t37));
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t38));
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t40));
    eax = t38;
    edx = t40;
    loc_20 = t37;
    loc_1c = t38;
    loc_18 = t39;
    loc_14 = t40;
    goto L_1008f909;
L_1008f95c: ;
    E_1008f95c: ;
    *out_eax = eax;
    *out_edx = edx;
    t51 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    E_1008f961: ;
    *out_eax = eax;
    t53 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t54 = (*out_ecx);
    ecx = t54;
    edi = eax;
    eax = t53;
    E_1008f96d: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u) goto L_1008f9c0;
    E_1008f978: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t55 = (CXiSkeletonActor_Constructor_3Arg(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t56 = (*out_ecx);
    eax = t55;
    ecx = t56;
    E_1008f987: ;
    goto L_1008f9c2;
L_1008f989: ;
    E_1008f989: ;
    *out_eax = eax;
    *out_edx = edx;
    t57 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    E_1008f98e: ;
    YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    ecx = t59;
    edx = t60;
    edi = eax;
    E_1008f99a: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u) goto L_1008f9c0;
    E_1008f9a5: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    t61 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xefu)) - 1u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t61));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = t61;
    { pnx_callee_eax = (*out_eax); t62 = CXiSkeletonActor_Constructor_4Arg(0u, XI_CAST(unsigned char *, edi), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self), t61, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t63 = (*out_ecx);
    eax = t62;
    ecx = t63;
    E_1008f9be: ;
    goto L_1008f9c2;
L_1008f9c0: ;
    E_1008f9c0: ;
    eax = 0u;
    goto L_1008f9c2;
L_1008fdcd: ;
    E_1008fdcd: ;
    *out_eax = eax;
    *out_edx = edx;
    t141 = XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
    E_1008fdd6: ;
    *out_eax = eax;
    *out_edx = edx;
    t143 = XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    t144 = (*out_ecx);
    t145 = (*out_edx);
    eax = t143;
    ecx = t144;
    edx = t145;
    E_1008fddf: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x794u));
    *out_eax = eax;
    *out_edx = edx;
    t146 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x794u, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t147 = (*out_edx);
    eax = t146;
    edx = t147;
    E_1008fded: ;
    YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t148 = (*out_ecx);
    t149 = (*out_edx);
    ecx = t148;
    edx = t149;
    edi = eax;
    E_1008fdf9: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u)
    {
    E_1008fe15: ;
        eax = 0u;
    }
    else
    {
    E_1008fe04: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self)));
        t150 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t150));
        *out_eax = t150;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t151 = (XiModelActor_ctor_iP10XiAtelBuff(edi, t150, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t152 = (*out_ecx);
        t153 = (*out_edx);
        eax = t151;
        ecx = t152;
        edx = t153;
    E_1008fe13: ;
    }
    E_1008fe17: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(eax));
    if (eax == 0u) goto L_10090335;
    E_1008fe25: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax + 0x34u));
    *out_eax = eax + 0x34u;
    *out_ecx = ecx;
    *out_edx = edx;
    t154 = fn_10026e90(eax + 0x34u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t155 = (*out_ecx);
    t156 = (*out_edx);
    eax = t154;
    ecx = t155;
    edx = t156;
    E_1008fe32: ;
    t157 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t157));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t157 + 0x44u));
    *out_eax = eax;
    *out_edx = edx;
    t158 = fn_10026e90(t157 + 0x44u, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t159 = (*out_edx);
    eax = t158;
    edx = t159;
    ebx = t157 + 0x44u;
    E_1008fe49: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fe5d: ;
        d160 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d160));
    }
    E_1008fe67: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008fe76: ;
        d161 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d161));
    }
    E_1008fe80: ;
    d162 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-44)) + 0x48u));
    if ((xi_fsw(d162, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d162, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        eax = xi_fsw(d162, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = xi_ld32(pnx_sp0 + (-44));
    E_1008fe96: ;
        d163 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0x48u), (float)((float)d163));
    }
    E_1008fea2: ;
    d164 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x48u));
    if (!(d164 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d164, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d164, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008feb2: ;
        d165 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0x48u), (float)((float)d165));
    }
    E_1008febe: ;
    d166 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x4cu));
    if ((xi_fsw(d166, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d166, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d166, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008fed0: ;
        d167 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0x4cu), (float)((float)d167));
    }
    E_1008fedc: ;
    d168 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x4cu));
    if (d168 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_1008feec: ;
        d169 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0x4cu), (float)((float)d169));
    }
    E_1008fef8: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t170 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t170));
    *out_eax = t170;
    *out_ecx = ecx;
    *out_edx = edx;
    t171 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t172 = fn_10026e90(t170, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t173 = (*out_ecx);
    t174 = (*out_edx);
    eax = t172;
    ecx = t173;
    edx = t174;
    ebx = t171;
    E_1008ff08: ;
    d175 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u));
    if ((xi_fsw(d175, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d175, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d175, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008ff1d: ;
        d176 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x44u), (float)((float)d176));
    }
    E_1008ff29: ;
    d177 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u));
    if (!(d177 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d177, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d177, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008ff39: ;
        d178 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x44u), (float)((float)d178));
    }
    E_1008ff45: ;
    d179 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
    if ((xi_fsw(d179, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d179, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d179, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008ff57: ;
        d180 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d180));
    }
    E_1008ff63: ;
    d181 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
    if (!(d181 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d181, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d181, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1008ff73: ;
        d182 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d182));
    }
    E_1008ff7f: ;
    d183 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
    if ((xi_fsw(d183, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d183, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d183, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008ff91: ;
        d184 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d184));
    }
    E_1008ff9d: ;
    d185 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
    if (d185 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_1008ffad: ;
        d186 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d186));
    }
    E_1008ffb9: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t187 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xc4u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t187));
    fn_10026e90(t187, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_1008ffcb: ;
    t188 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t189 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t189 + 0xe4u), (uint32_t)(t188));
    t190 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t189 + 0xe8u), (uint32_t)(t190));
    t191 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t189 + 0xecu), (uint32_t)(t191));
    t192 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, t189 + 0xf0u), (uint32_t)(t192));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_10090003: ;
    t193 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t194 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t194 + 0x744u), (uint32_t)(t193));
    t195 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t194 + 0x748u), (uint32_t)(t195));
    t196 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t194 + 0x74cu), (uint32_t)(t196));
    t197 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, t194 + 0x750u), (uint32_t)(t197));
    t198 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t199 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t199 + 0x734u), (uint32_t)(t198));
    t200 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, t199 + 0x738u), (uint32_t)(t200));
    t201 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, t199 + 0x73cu), (uint32_t)(t201));
    t202 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(XI_PTR(unsigned char *, t199 + 0x740u), (uint32_t)(t202));
    t203 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x184u)) * 0x3cu;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t203));
    *out_eax = t203;
    *out_edx = t202;
    t204 = XiAtelBuff_XiAtelBuff_set_status_timer(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), t203, (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax);
    t205 = (*out_ecx);
    t206 = (*out_edx);
    eax = t204;
    ecx = t205;
    edx = t206;
    E_1009006d: ;
    ebp = (uint32_t)(uintptr_t)(self) + 4u;
    edi = (uint32_t)(uintptr_t)(self) + 0x14u;
    goto L_100905d4;
L_10090072: ;
    E_10090072: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x600u));
    *out_eax = eax;
    *out_edx = edx;
    t207 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x600u, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t208 = (*out_edx);
    eax = t207;
    edx = t208;
    E_10090080: ;
    *out_eax = eax;
    t209 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t210 = (*out_edx);
    edx = t210;
    edi = eax;
    eax = t209;
    E_1009008c: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u)
    {
    E_100900a0: ;
        eax = 0u;
    }
    else
    {
    E_10090097: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t211 = (XiLiftActor_ctor(edi, (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t212 = (*out_edx);
        eax = t211;
        edx = t212;
    E_1009009e: ;
    }
    E_100900a2: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(eax));
    if (eax == 0u) goto L_10090335;
    E_100900b0: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x70u), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t213 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t213));
    *out_eax = (uint32_t)(uintptr_t)(self) + 4u;
    *out_ecx = t213;
    *out_edx = edx;
    t214 = fn_10026e90(t213, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t215 = (*out_ecx);
    t216 = (*out_edx);
    eax = t214;
    ecx = t215;
    edx = t216;
    E_100900c6: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t217 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t217));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t218 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t219 = fn_10026e90(t217, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t220 = (*out_ecx);
    t221 = (*out_edx);
    eax = t219;
    ecx = t220;
    edx = t221;
    ebx = t217;
    ebp = t218;
    E_100900d9: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100900ed: ;
        d222 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d222));
    }
    E_100900f7: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090106: ;
        d223 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d223));
    }
    E_10090110: ;
    d224 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u));
    if ((xi_fsw(d224, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d224, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d224, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090122: ;
        d225 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp + 0x48u), (float)((float)d225));
    }
    E_1009012e: ;
    d226 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u));
    if (!(d226 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d226, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d226, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009013e: ;
        d227 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp + 0x48u), (float)((float)d227));
    }
    E_1009014a: ;
    d228 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu));
    if ((xi_fsw(d228, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d228, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d228, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009015c: ;
        d229 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp + 0x4cu), (float)((float)d229));
    }
    E_10090168: ;
    d230 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu));
    if (!(d230 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d230, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d230, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090178: ;
        d231 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp + 0x4cu), (float)((float)d231));
    }
    E_10090184: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t232 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t232));
    *out_eax = eax;
    *out_ecx = ecx;
    t233 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t234 = fn_10026e90(t232, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t235 = (*out_ecx);
    eax = t234;
    ecx = t235;
    ebx = t233;
    ebp = t232;
    E_10090194: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100901a9: ;
        d236 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d236));
    }
    E_100901b5: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100901c5: ;
        d237 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d237));
    }
    E_100901d1: ;
    d238 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
    if ((xi_fsw(d238, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d238, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d238, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100901e3: ;
        d239 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d239));
    }
    E_100901ef: ;
    d240 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
    if (!(d240 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d240, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d240, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100901ff: ;
        d241 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d241));
    }
    E_1009020b: ;
    d242 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
    if ((xi_fsw(d242, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d242, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d242, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009021d: ;
        d243 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d243));
    }
    E_10090229: ;
    d244 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
    if (!(d244 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d244, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d244, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090239: ;
        d245 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d245));
    }
    E_10090245: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t246 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xc4u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t246));
    fn_10026e90(t246, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_1009025b: ;
    t247 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t248 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t248 + 0xe4u), (uint32_t)(t247));
    t249 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t248 + 0xe8u), (uint32_t)(t249));
    t250 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t248 + 0xecu), (uint32_t)(t250));
    t251 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, t248 + 0xf0u), (uint32_t)(t251));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_10090293: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t252 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t253 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t253 + 0xe4u), (uint32_t)(t252));
    t254 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t253 + 0xe8u), (uint32_t)(t254));
    t255 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t253 + 0xecu), (uint32_t)(t255));
    t256 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, t253 + 0xf0u), (uint32_t)(t256));
    *out_edx = t256;
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t257 = (*out_edx);
    edx = t257;
    E_100902c8: ;
    t258 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t258));
    *out_eax = t258;
    *out_edx = edx;
    t259 = XiLiftActor_SetLift(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), t258, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0x4cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t260 = (*out_edx);
    eax = t259;
    edx = t260;
    E_100902da: ;
    t261 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) - 0xau;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t261));
    *out_eax = eax;
    *out_edx = edx;
    t262 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t263 = XiLiftActor_LiftMove(XI_CAST(unsigned char *, t262), t261, (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_edi, out_edx);
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
    E_100902ef: ;
    XI_GLOBAL(uint8_t, 0x10482f45u) = (uint8_t)(1u);
    ebx = (uint32_t)(uintptr_t)(self) + 4u;
    edi = (uint32_t)(uintptr_t)(self) + 0x14u;
    goto L_100905d4;
L_100902fb: ;
    E_100902fb: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x894u));
    *out_eax = eax;
    *out_edx = edx;
    t266 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x894u, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t267 = (*out_edx);
    eax = t266;
    edx = t267;
    E_10090309: ;
    *out_eax = eax;
    t268 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t269 = (*out_ecx);
    t270 = (*out_edx);
    ecx = t269;
    edx = t270;
    edi = eax;
    eax = t268;
    E_10090315: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u)
    {
    E_10090329: ;
        eax = 0u;
    }
    else
    {
    E_10090320: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t271 = (XiDoorActor_ctor(edi, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t272 = (*out_ecx);
        eax = t271;
        ecx = t272;
    E_10090327: ;
    }
    E_1009032b: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(eax));
    if (eax != 0u) goto L_1009034c;
L_10090335: ;
    E_10090335: ;
    t273 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 0xfdu) << 8u;
    t274 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t273));
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = t274;
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    return t273;
L_1009034c: ;
    E_1009034c: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x70u), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t275 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t275));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t275;
    t276 = fn_10026e90(t275, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t277 = (*out_ecx);
    t278 = (*out_edx);
    eax = t276;
    ecx = t277;
    edx = t278;
    E_10090362: ;
    t279 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t279));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t279 + 0x44u));
    *out_eax = eax;
    *out_edx = edx;
    t280 = fn_10026e90(t279 + 0x44u, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t281 = (*out_edx);
    eax = t280;
    edx = t281;
    ebx = t279 + 0x44u;
    E_10090379: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009038d: ;
        d282 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d282));
    }
    E_10090397: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100903a6: ;
        d283 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d283));
    }
    E_100903b0: ;
    d284 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-44)) + 0x48u));
    if ((xi_fsw(d284, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d284, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        eax = xi_fsw(d284, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = xi_ld32(pnx_sp0 + (-44));
    E_100903c6: ;
        d285 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0x48u), (float)((float)d285));
    }
    E_100903d2: ;
    d286 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x48u));
    if (!(d286 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d286, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d286, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100903e2: ;
        d287 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0x48u), (float)((float)d287));
    }
    E_100903ee: ;
    d288 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x4cu));
    if ((xi_fsw(d288, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d288, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d288, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090400: ;
        d289 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0x4cu), (float)((float)d289));
    }
    E_1009040c: ;
    d290 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x4cu));
    if (d290 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_1009041c: ;
        d291 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0x4cu), (float)((float)d291));
    }
    E_10090428: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t292 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t292));
    *out_eax = t292;
    *out_ecx = ecx;
    *out_edx = edx;
    t293 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t294 = fn_10026e90(t292, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t295 = (*out_ecx);
    t296 = (*out_edx);
    eax = t294;
    ecx = t295;
    edx = t296;
    ebx = t293;
    E_10090438: ;
    d297 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u));
    if ((xi_fsw(d297, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d297, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d297, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009044d: ;
        d298 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x44u), (float)((float)d298));
    }
    E_10090459: ;
    d299 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u));
    if (!(d299 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d299, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d299, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090469: ;
        d300 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x44u), (float)((float)d300));
    }
    E_10090475: ;
    d301 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
    if ((xi_fsw(d301, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d301, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d301, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090487: ;
        d302 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d302));
    }
    E_10090493: ;
    d303 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
    if (!(d303 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d303, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d303, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100904a3: ;
        d304 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d304));
    }
    E_100904af: ;
    d305 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
    if ((xi_fsw(d305, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d305, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d305, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100904c1: ;
        d306 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d306));
    }
    E_100904cd: ;
    d307 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
    if (d307 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_100904dd: ;
        d308 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d308));
    }
    E_100904e9: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t309 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xc4u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t309));
    fn_10026e90(t309, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_100904fb: ;
    t310 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t311 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t311 + 0xe4u), (uint32_t)(t310));
    t312 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t311 + 0xe8u), (uint32_t)(t312));
    t313 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t311 + 0xecu), (uint32_t)(t313));
    t314 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, t311 + 0xf0u), (uint32_t)(t314));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_10090533: ;
    t315 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t316 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t316 + 0x5d4u), (uint32_t)(t315));
    t317 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t316 + 0x5d8u), (uint32_t)(t317));
    t318 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t316 + 0x5dcu), (uint32_t)(t318));
    xi_st32(XI_PTR(unsigned char *, t316 + 0x5e0u), (uint32_t)(0x3f800000u));
    t319 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t320 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t320 + 0x5c4u), (uint32_t)(t319));
    t321 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, t320 + 0x5c8u), (uint32_t)(t321));
    t322 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, t320 + 0x5ccu), (uint32_t)(t322));
    xi_st32(XI_PTR(unsigned char *, t320 + 0x5d0u), (uint32_t)(0x3f800000u));
    t323 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t323));
    *out_edx = t322;
    { pnx_callee_eax = (*out_eax); XiDoorActor_SetDoor(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), t323, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t324 = (*out_edx);
    edx = t324;
    E_10090597: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) == 8u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_100905be;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_100905a2: ;
    if (eax == 0x2du) goto L_100905c3;
    E_100905a7: ;
    if (eax == 0x1au) goto L_100905be;
    E_100905ac: ;
    if (eax == 0x1du) goto L_100905be;
    E_100905b1: ;
    *out_eax = eax;
    *out_edx = edx;
    t325 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t326 = XiDoorActor_InitCloseDoor(XI_CAST(unsigned char *, t325), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t327 = (*out_ecx);
    t328 = (*out_edx);
    eax = t326;
    ecx = t327;
    edx = t328;
    E_100905bc: ;
    ebp = (uint32_t)(uintptr_t)(self) + 4u;
    edi = (uint32_t)(uintptr_t)(self) + 0x14u;
    goto L_100905d4;
L_100905be: ;
    E_100905be: ;
    if (eax != 0x2du) goto L_100905c7;
L_100905c3: ;
    E_100905c3: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    loc_48 = 1u;
L_100905c9: ;
    E_100905c9: ;
    *out_eax = eax;
    *out_edx = edx;
    t329 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t330 = XiDoorActor_InitOpenDoor(XI_CAST(unsigned char *, t329), loc_48, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t331 = (*out_ecx);
    t332 = (*out_edx);
    eax = t330;
    ecx = t331;
    edx = t332;
    ebp = (uint32_t)(uintptr_t)(self) + 4u;
    edi = (uint32_t)(uintptr_t)(self) + 0x14u;
    goto L_100905d4;
L_100905c7: ;
    E_100905c7: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    loc_48 = 0u;
    goto L_100905c9;
L_10090623: ;
    E_10090623: ;
    if (!(eax >> 7u & 1u))
    {
        ecx = eax >> 7u & 1u;
        goto L_10090871;
    }
    ecx = eax >> 7u & 1u;
    E_10090631: ;
    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
    {
        edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
        goto L_10090871;
    }
    E_1009063f: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x264u)) != 0u)
    {
        ebp = in_ebp;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    E_10090653: ;
        t341 = xi_ld32(XI_PTR(unsigned char *, eax + 0x260u)) + 0x140u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t341));
        t342 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t342));
        *out_edx = t342;
        fn_10026e90(t342, t341, out_edx);
        t343 = (*out_edx);
        edx = t343;
    E_1009066f: ;
        t344 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x150u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t344));
        t345 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t345));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
        t346 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
        t347 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        t348 = fn_10026e90(t345, t344, out_edx);
        eax = t348;
        ebp = t347;
        edi = t345;
    E_10090691: ;
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100906a5: ;
            d349 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d349));
        }
    E_100906af: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100906be: ;
            d350 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d350));
        }
    E_100906c8: ;
        d351 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u));
        if ((xi_fsw(d351, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d351, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d351, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100906da: ;
            d352 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp + 0x48u), (float)((float)d352));
        }
    E_100906e6: ;
        d353 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u));
        if (!(d353 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d353, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d353, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100906f6: ;
            d354 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp + 0x48u), (float)((float)d354));
        }
    E_10090702: ;
        d355 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu));
        if ((xi_fsw(d355, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d355, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d355, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090714: ;
            d356 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp + 0x4cu), (float)((float)d356));
        }
    E_10090720: ;
        d357 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu));
        if (d357 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
    E_10090730: ;
            d358 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp + 0x4cu), (float)((float)d358));
        }
    }
    E_1009073c: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x25cu)) == xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x25cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x25cu));
    E_10090756: ;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, eax + 2u)) * 4u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, eax + 2u)) * 4u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, eax + 2u)) * 4u));
    E_1009076b: ;
            if (xi_ld32(XI_PTR(unsigned char *, ecx + 0xa0u)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xa0u));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xa0u));
    E_10090779: ;
                t359 = xi_ld32(XI_PTR(unsigned char *, eax + 0x260u)) + 0x140u;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t359));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(ecx + 0x34u));
                fn_10026e90(ecx + 0x34u, t359, out_edx);
    E_1009078f: ;
                t360 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x150u;
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t360));
                t361 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 2u)) * 4u)) + 0xa0u)) + 0x44u;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t361));
                *out_eax = t360;
                *out_ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 2u));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 2u)) * 4u));
                t362 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 2u));
                t363 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 2u)) * 4u));
                t364 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 2u)) * 4u)) + 0xa0u));
                t365 = fn_10026e90(t361, t360, out_edx);
                t366 = (*out_ecx);
                t367 = (*out_edx);
                eax = t365;
                ecx = t366;
                edx = t367;
                ebp = t364;
                edi = t361;
    E_100907bd: ;
                if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100907d1: ;
                    d368 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d368));
                }
    E_100907db: ;
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100907ea: ;
                    d369 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d369));
                }
    E_100907f4: ;
                d370 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u));
                if ((xi_fsw(d370, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d370, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d370, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090806: ;
                    d371 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebp + 0x48u), (float)((float)d371));
                }
    E_10090812: ;
                d372 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u));
                if (!(d372 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d372, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d372, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10090822: ;
                    d373 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebp + 0x48u), (float)((float)d373));
                }
    E_1009082e: ;
                d374 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu));
                if ((xi_fsw(d374, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d374, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d374, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090840: ;
                    d375 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebp + 0x4cu), (float)((float)d375));
                }
    E_1009084c: ;
                d376 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu));
                if (d376 < (double)(XI_GLOBAL(float, 0x10329d28u)))
                {
    E_10090860: ;
                    d377 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebp + 0x4cu), (float)((float)d377));
                }
            }
        }
    }
    goto L_100909ea;
L_10090871: ;
    E_10090871: ;
    if (ecx != 0u)
    {
        ebp = in_ebp;
    }
    else
    {
    E_10090879: ;
        if ((eax & 0x100000u) == 0u)
        {
    E_10090884: ;
            *out_eax = eax;
            t378 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0xa0u)))) + 0x3f0u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 0u);
            eax = t378;
    E_10090892: ;
            if ((uint8_t)eax == 1u)
            {
    E_10090896: ;
                t379 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t379));
                t380 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t380));
                if (edi != (uint32_t)(uintptr_t)(self))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                    loc_30 = t379;
                    loc_28 = t380;
    E_100908dc: ;
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(ecx));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(loc_28));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
                    *out_eax = loc_28;
                    t382 = VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), eax, ecx, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x58u), xi_as_f32(loc_28), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
                    eax = t382;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                    loc_30 = t379;
                    loc_28 = t380;
    E_100908ae: ;
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x42480000u));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_28));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
                    *out_eax = loc_28;
                    t381 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), 0x42480000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), eax, ecx, (pnx_sp0_src - 0x5cu), xi_as_f32(loc_28), pnx_st, pnx_top, pnx_fcw, out_ecx);
                    eax = t381;
    E_100908da: ;
                }
    E_10090903: ;
                if ((uint8_t)eax == 1u)
                {
    E_10090907: ;
                    t383 = xi_ld32(pnx_sp0 + (-48));
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t383));
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t383));
                    eax = t383;
                }
            }
        }
    E_10090913: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
        t384 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t384));
        *out_ecx = (uint32_t)(uintptr_t)(self) + 4u;
        *out_edx = t384;
        fn_10026e90(t384, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
        t385 = (*out_ecx);
        t386 = (*out_edx);
        ecx = t385;
        edx = t386;
    E_10090926: ;
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        t387 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t387));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x14u;
        *out_ecx = ecx;
        *out_edx = edx;
        t388 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        t389 = fn_10026e90(t387, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
        t390 = (*out_ecx);
        t391 = (*out_edx);
        eax = t389;
        ecx = t390;
        edx = t391;
        ebp = t387;
        edi = t388;
    E_10090939: ;
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1009094e: ;
            d392 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d392));
        }
    E_1009095a: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009096a: ;
            d393 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d393));
        }
    E_10090976: ;
        d394 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
        if ((xi_fsw(d394, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d394, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d394, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10090988: ;
            d395 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d395));
        }
    E_10090994: ;
        d396 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
        if (!(d396 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d396, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d396, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100909a4: ;
            d397 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d397));
        }
    E_100909b0: ;
        d398 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
        if ((xi_fsw(d398, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d398, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d398, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100909c2: ;
            d399 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d399));
        }
    E_100909ce: ;
        d400 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
        if (d400 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
    E_100909de: ;
            d401 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d401));
        }
    }
    goto L_100909ea;
L_10090ab1: ;
    E_10090ab1: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
    *out_edx = edx;
    t416 = xi_ld32(XI_PTR(unsigned char *, ecx));
    t417 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t416 + 0x3cu)), 0x12u, 0u, ecx, 0u, 1u, 0u);
    t418 = (*out_ecx);
    t419 = (*out_edx);
    eax = t417;
    ecx = t418;
    edx = t419;
    E_10090ab8: ;
    goto L_10090ac1;
L_10090aba: ;
    E_10090aba: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    loc_48 = 0u;
    goto L_10090abc;
L_10090b58: ;
    E_10090b58: ;
    if (xi_ld8(pnx_sp0 + (-52)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
        goto L_10090b72;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
    E_10090b60: ;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t430 = (XiSkeletonActor_ReadChocoboRes(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t431 = (*out_edx);
    eax = t430;
    edx = t431;
    E_10090b6b: ;
    ebp = 0x54u;
    goto L_10090b22;
L_10090b72: ;
    E_10090b72: ;
    if (xi_ld8(pnx_sp0 + (-51)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
    E_10090ca9: ;
        if (xi_ld8(pnx_sp0 + (-50)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
    E_10090d15: ;
            ebp = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
    E_10090cb1: ;
            *out_edx = edx;
            { pnx_callee_eax = eax; t451 = (XiAtelBuff_fn_1008e130(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
            t452 = (*out_edx);
            eax = t451;
            edx = t452;
    E_10090cb8: ;
            if ((uint8_t)eax != 0u) goto L_10090d08;
    E_10090cbc: ;
            t453 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
            if (t453 >> 0x1eu & 1u)
            {
                eax = t453;
                edx = t453 >> 0x1eu;
                goto L_10090d08;
            }
            eax = t453;
            edx = t453 >> 0x1eu;
    E_10090ccc: ;
            if (eax >> 0x1fu != 0u)
            {
                eax = eax >> 0x1fu;
                goto L_10090d08;
            }
            eax = eax >> 0x1fu;
    E_10090cd3: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
            *out_edx = edx;
            XiSkeletonActor_XiSkeletonActor_load_base_models(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t454 = (*out_edx);
            edx = t454;
    E_10090ce0: ;
            t455 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 0xf7u) << 8u >> 8u | 0x10u) << 8u;
            t456 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            t457 = xi_ld32(XI_PTR(unsigned char *, 0x1035b3ecu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) * 4u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t455));
            *out_eax = t456;
            t458 = XiAtelBuff_MotionSetReset(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x48u));
            t459 = (*out_ecx);
            t460 = (*out_edx);
            eax = t458;
            ecx = t459;
            edx = t460;
            ebp = t457;
    E_10090d06: ;
        }
    }
    else
    {
    E_10090b7e: ;
        if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) & 0xfffu) < 0) goto L_10090b97;
        ebp = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) & 0xfffu;
    E_10090b92: ;
        if ((int32_t)ebp < 85) goto L_10090b9b;
L_10090b97: ;
    E_10090b97: ;
        eax = 1u;
        ebp = 0u;
L_10090ba5: ;
    E_10090ba5: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
        *out_edx = edx;
        XiSkeletonActor_ReadFishingRodRes(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t437 = (*out_edx);
        edx = t437;
        ebp = ebp + 5u;
    E_10090bb4: ;
        t438 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 0xefu) << 8u >> 8u | 8u) << 8u;
        t439 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t438));
        if ((t439 >> 8u & 2u) == 0u)
        {
            eax = t439;
            ecx = t438;
        }
        else
        {
    E_10090bd5: ;
            t440 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) & 0xffe3ffffu;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(t440));
            XI_GLOBAL(uint8_t, 0x1047fb38u) = (uint8_t)(0u);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dcu)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dcu));
                ecx = t440;
    E_10090bf8: ;
                *out_eax = eax;
                t441 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0x48u), out_edx);
                eax = t441;
    E_10090bfd: ;
                t442 = xi_divs(eax, 0x259u);
                t443 = xi_mods(eax, 0x259u);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dcu), (uint32_t)(t443 + 0x384u));
                edx = t443 + 0x384u;
            }
    E_10090c11: ;
            t444 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u), (uint16_t)(0xb4u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(t444 & 0xff1fffffu));
            XI_GLOBAL(uint8_t, 0x104808fbu) = (uint8_t)(0u);
            XI_GLOBAL(uint32_t, 0x10487eb4u) = (uint32_t)(0xffffffffu);
            XI_GLOBAL(uint32_t, 0x10487eb8u) = (uint32_t)(0u);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u)) > 0)
            {
                ecx = t444 & 0xff1fffffu;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u));
                ecx = t444 & 0xff1fffffu;
    E_10090c53: ;
                *out_eax = eax;
                t445 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0x48u), out_edx);
                eax = t445;
    E_10090c58: ;
                t446 = xi_divs(eax, 0x259u);
                t447 = xi_mods(eax, 0x259u);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u), (uint32_t)(t447 + 0x384u));
                ecx = 0x259u;
                edx = t447 + 0x384u;
            }
    E_10090c6c: ;
            t448 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e8u), (uint16_t)(0xb4u));
            t449 = (t448 & 0xffff00ffu) | (t448 >> 8u & 0xf8u) << 8u;
            t450 = xi_ld8(pnx_sp0 + (-49));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t449));
            XI_GLOBAL(uint8_t, 0x1048315cu) = (uint8_t)(0u);
            XI_GLOBAL(uint32_t, 0x10487ec8u) = (uint32_t)(0xffffffffu);
            XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(0u);
            eax = t449;
            ebx = t450;
        }
    E_10090c9d: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) & 0x5fffffffu));
    }
    goto L_10090d19;
L_10090b9b: ;
    E_10090b9b: ;
    if (ebp != 0xcu)
    {
        eax = 1u;
    }
    else
    {
    E_10090ba0: ;
        eax = 2u;
    }
    goto L_10090ba5;
L_10090d08: ;
    E_10090d08: ;
    *out_eax = eax;
    t461 = xi_ld32(pnx_sp0 + (-36));
    t462 = XiAtelBuff_MotionSetReset(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x48u));
    t463 = (*out_ecx);
    t464 = (*out_edx);
    eax = t462;
    ecx = t463;
    edx = t464;
    ebp = t461;
    E_10090d13: ;
    goto L_10090d19;
L_10090d9d: ;
    E_10090d9d: ;
    if (xi_ld8(pnx_sp0 + (-50)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
        edi = 0u;
        goto L_10090e68;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
    E_10090da9: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    *out_eax = eax;
    *out_edx = edx;
    t465 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t466 = (*out_edx);
    eax = t465;
    edx = t466;
    E_10090db7: ;
    *out_eax = eax;
    t467 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    edi = eax;
    eax = t467;
    E_10090dc3: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u)
    {
    E_10090dee: ;
        edi = 0u;
    }
    else
    {
    E_10090dce: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
        t468 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t468));
        *out_eax = eax;
        t469 = CXiSkeletonActor_Constructor_Factory(0u, XI_CAST(unsigned char *, edi), t468, (uint32_t)(uintptr_t)(self), ebp, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t469;
    E_10090dea: ;
        edi = eax;
    }
    E_10090df0: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(edi));
    if (edi != 0u) goto L_10090e68;
    E_10090dfa: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    return eax;
L_10090e02: ;
    E_10090e02: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t470 = (XiAtelBuff_XiAtelBuff_can_dig((uint32_t)(uintptr_t)(self), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t471 = (*out_ecx);
    t472 = (*out_edx);
    eax = t470;
    ecx = t471;
    edx = t472;
    E_10090e09: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    if ((uint8_t)eax != 1u) goto L_10090d56;
    E_10090e15: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa34u));
    *out_eax = eax;
    *out_edx = edx;
    t473 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa34u, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t474 = (*out_edx);
    eax = t473;
    edx = t474;
    E_10090e1f: ;
    *out_eax = eax;
    t475 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t476 = (*out_edx);
    edx = t476;
    edi = eax;
    eax = t475;
    E_10090e2b: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u) goto L_10090e58;
    E_10090e36: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t477 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t477));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    t478 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    { pnx_callee_eax = (*out_eax); t479 = (XiChocoboActor2_ctor(edi, t477, (uint32_t)(uintptr_t)(self), ebp, 0u, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    eax = t479;
    E_10090e54: ;
    edi = eax;
    goto L_10090e5a;
L_10090e58: ;
    E_10090e58: ;
    edi = 0u;
    goto L_10090e5a;
L_1009120e: ;
    E_1009120e: ;
    if ((uint8_t)ebx != 0u) goto L_100912bd;
    E_10091216: ;
    if (xi_ld8(pnx_sp0 + (-52)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
        goto L_100912bd;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-52));
    E_10091222: ;
    if (xi_ld8(pnx_sp0 + (-51)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
        goto L_10091267;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
    E_1009122a: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
L_1009122e: ;
    E_1009122e: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    *out_eax = eax;
    *out_edx = edx;
    t563 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t564 = (*out_edx);
    eax = t563;
    edx = t564;
    E_10091238: ;
    *out_eax = eax;
    t565 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t566 = (*out_ecx);
    t567 = (*out_edx);
    ecx = t566;
    edx = t567;
    edi = eax;
    eax = t565;
    E_10091244: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u) goto L_10091304;
    E_10091253: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)(self) + 4u;
    t568 = CXiSkeletonActor_Constructor_Factory(0u, XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self) + 4u, (uint32_t)(uintptr_t)(self), ebp, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t569 = (*out_ecx);
    t570 = (*out_edx);
    eax = t568;
    ecx = t569;
    edx = t570;
    E_10091260: ;
    edi = eax;
L_10091306: ;
    E_10091306: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(edi));
    if (edi == 0u) goto L_100926b0;
L_10091314: ;
    E_10091314: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t571 = xi_ld32(XI_PTR(unsigned char *, edi + 0x88u)) | 8u;
    xi_st32(XI_PTR(unsigned char *, edi + 0x88u), (uint32_t)(t571));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x44u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t572 = fn_10026e90(edi + 0x44u, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t573 = (*out_ecx);
    t574 = (*out_edx);
    eax = t572;
    ecx = t573;
    edx = t574;
    ebx = edi + 0x44u;
    E_10091330: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091344: ;
        d575 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d575));
    }
    E_1009134e: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009135d: ;
        d576 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d576));
    }
    E_10091367: ;
    d577 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d577, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d577, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d577, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091379: ;
        d578 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d578));
    }
    E_10091385: ;
    d579 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d579 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d579, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d579, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091395: ;
        d580 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d580));
    }
    E_100913a1: ;
    d581 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d581, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d581, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d581, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100913b3: ;
        d582 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d582));
    }
    E_100913bf: ;
    d583 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (d583 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
    E_100913cf: ;
        d584 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d584));
    }
    E_100913db: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x34u));
    *out_eax = edi + 0x34u;
    *out_ecx = ecx;
    *out_edx = edx;
    t585 = fn_10026e90(edi + 0x34u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    t586 = (*out_ecx);
    t587 = (*out_edx);
    eax = t585;
    ecx = t586;
    edx = t587;
    E_100913e8: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    t588 = fn_10026e90(ebx, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
    t589 = (*out_edx);
    eax = t588;
    edx = t589;
    E_100913ef: ;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091403: ;
        d590 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d590));
    }
    E_1009140d: ;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009141c: ;
        d591 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d591));
    }
    E_10091426: ;
    d592 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if ((xi_fsw(d592, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d592, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d592, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091438: ;
        d593 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d593));
    }
    E_10091444: ;
    d594 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
    if (!(d594 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d594, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d594, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091454: ;
        d595 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d595));
    }
    E_10091460: ;
    d596 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if ((xi_fsw(d596, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d596, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d596, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091472: ;
        d597 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d597));
    }
    E_1009147e: ;
    d598 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
    if (!(d598 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d598, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d598, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_1009148e: ;
        d599 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d599));
    }
    E_1009149a: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0xc4u));
    fn_10026e90(edi + 0xc4u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_100914aa: ;
    t600 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t600));
    t601 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t601));
    t602 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t602));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t603 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t603));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    E_100914d9: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    t604 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t604));
    t605 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t605));
    t606 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t606));
    t607 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t607));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5c4u));
    *out_eax = t607;
    t608 = fn_10026e90(edi + 0x5c4u, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
    eax = t608;
    E_1009150a: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t609 = xi_ld32(XI_PTR(unsigned char *, edi));
    t610 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t609 + 0x318u)), 0x12u, 0u, edi, 0u, 0u);
    t611 = (*out_ecx);
    t612 = (*out_edx);
    eax = t610;
    ecx = t611;
    edx = t612;
    E_10091517: ;
    if (eax == 0u)
    {
    E_1009151f: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x61cu));
        *out_eax = edi + 0x61cu;
        *out_ecx = ecx;
        *out_edx = edx;
        t613 = fn_10026e90(edi + 0x61cu, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
        t614 = (*out_ecx);
        t615 = (*out_edx);
        eax = t613;
        ecx = t614;
        edx = t615;
    E_1009152c: ;
        d616 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu));
        if ((xi_fsw(d616, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d616, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d616, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091544: ;
            d617 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x61cu), (float)((float)d617));
        }
    E_10091556: ;
        d618 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu));
        if (!(d618 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d618, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d618, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10091569: ;
            d619 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x61cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x61cu), (float)((float)d619));
        }
    E_1009157b: ;
        d620 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if ((xi_fsw(d620, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d620, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d620, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10091590: ;
            d621 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d621));
        }
    E_100915a2: ;
        d622 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u));
        if (!(d622 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d622, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d622, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100915b5: ;
            d623 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x620u), (float)((float)d623));
        }
    E_100915c7: ;
        d624 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if ((xi_fsw(d624, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d624, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d624, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100915dc: ;
            d625 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d625));
        }
    E_100915ee: ;
        d626 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u));
        if (d626 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
    E_10091601: ;
            d627 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x624u), (float)((float)d627));
        }
    }
    E_10091613: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0x5fcu));
    eax = edi + 0x5fcu;
    ebx = (uint32_t)(uintptr_t)(self) + 4u;
    loc_48 = (uint32_t)(uintptr_t)(self) + 4u;
    loc_4c = edi + 0x5fcu;
    goto L_1009161b;
L_10091267: ;
    E_10091267: ;
    if (xi_ld8(pnx_sp0 + (-50)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
        edi = 0u;
        goto L_10091314;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
    E_10091273: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa0cu));
    *out_eax = eax;
    *out_edx = edx;
    t544 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t545 = (*out_edx);
    eax = t544;
    edx = t545;
    E_10091281: ;
    *out_eax = eax;
    t546 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t547 = (*out_ecx);
    t548 = (*out_edx);
    ecx = t547;
    edx = t548;
    edi = eax;
    eax = t546;
    E_1009128d: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u)
    {
    E_100912a9: ;
        edi = 0u;
    }
    else
    {
    E_10091298: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
        *out_eax = (uint32_t)(uintptr_t)(self) + 4u;
        *out_edx = edx;
        t549 = CXiSkeletonActor_Constructor_Factory(0u, XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self) + 4u, (uint32_t)(uintptr_t)(self), ebp, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t550 = (*out_ecx);
        t551 = (*out_edx);
        eax = t549;
        ecx = t550;
        edx = t551;
    E_100912a5: ;
        edi = eax;
    }
    E_100912ab: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(edi));
    if (edi != 0u) goto L_10091314;
    E_100912b5: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    return eax;
L_100912bd: ;
    E_100912bd: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t552 = (XiAtelBuff_XiAtelBuff_can_dig((uint32_t)(uintptr_t)(self), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t553 = (*out_ecx);
    t554 = (*out_edx);
    eax = t552;
    ecx = t553;
    edx = t554;
    E_100912c4: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    if ((uint8_t)eax != 1u) goto L_1009122e;
    E_100912d0: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xa34u));
    *out_eax = eax;
    *out_edx = edx;
    t555 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xa34u, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t556 = (*out_edx);
    eax = t555;
    edx = t556;
    E_100912da: ;
    *out_eax = eax;
    t557 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, out_edx);
    t558 = (*out_ecx);
    t559 = (*out_edx);
    ecx = t558;
    edx = t559;
    edi = eax;
    eax = t557;
    E_100912e6: ;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (edi == 0u) goto L_10091304;
    E_100912f1: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t560 = (XiChocoboActor2_ctor(edi, (uint32_t)(uintptr_t)(self) + 4u, (uint32_t)(uintptr_t)(self), ebp, 0u, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t561 = (*out_ecx);
    t562 = (*out_edx);
    eax = t560;
    ecx = t561;
    edx = t562;
    E_10091300: ;
    edi = eax;
    goto L_10091306;
L_10091304: ;
    E_10091304: ;
    edi = 0u;
    goto L_10091306;
L_1009168e: ;
    E_1009168e: ;
    if (xi_ld8(pnx_sp0 + (-50)) == 0u) goto L_100916a7;
    ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
    E_10091696: ;
    zf = (eax & 0x1800u) == 0x1000u;
    eax = eax & 0x1800u;
    goto L_100916a5;
L_100916a2: ;
    E_100916a2: ;
    zf = (eax >> 8u & 0x18u) == 0u;
    goto L_100916a5;
L_10091a83: ;
    E_10091a83: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u)) == 0u) goto L_10091a97;
    E_10091a8d: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x202u)) != 0u) goto L_10091aee;
L_10091a97: ;
    E_10091a97: ;
    if ((uint8_t)eax != 0u) goto L_10091af5;
    E_10091a9b: ;
L_10091aee: ;
    E_10091aee: ;
    XiAtelBuff_fn_10092800(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0x48u));
    goto L_10091af5;
L_10091a9d: ;
    E_10091a9d: ;
    if ((eax & 0x20000u) == 0u) goto L_10091af5;
    E_10091aa4: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x202u)) != 0u) goto L_10091ad3;
    E_10091aae: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
    E_10091ab8: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x64616564u));
        pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x298u)), 0x12u, 0u, ecx, 0u, 3u, 0x64616564u, ecx, 0u);
    }
    E_10091ac8: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x202u), (uint16_t)(0x5au));
    goto L_10091af5;
L_10091ad3: ;
    E_10091ad3: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t707 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t708 = (*out_ecx);
    t709 = (*out_edx);
    d710 = xi_fpop(pnx_st, pnx_top);
    eax = t707;
    ecx = t708;
    edx = t709;
    x0 = d710;
    E_10091ad8: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t711 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t712 = (*out_edx);
    eax = t711;
    edx = t712;
    E_10091add: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x202u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x202u)) - (uint16_t)eax)));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x202u)) > 0) goto L_10091af5;
    goto L_10091aee;
L_10091ebe: ;
    E_10091ebe: ;
    if (((uint8_t)eax & (uint8_t)edx) != 0u)
    {
    E_10091ec2: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
        *out_edx = edx;
        XiAtelBuff_fn_10092780(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), ebp, (pnx_sp0_src - 0x4cu));
        t788 = (*out_ecx);
        t789 = (*out_edx);
        ecx = t788;
        edx = t789;
    }
    goto L_10091eca;
L_100922b4: ;
    E_100922b4: ;
    if ((eax & 0x40000u) != 0u)
    {
    E_100922bb: ;
        XiAtelBuff_fn_10092710(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, &pnx_callee_esi);
        t857 = (*out_ecx);
        t858 = (*out_edx);
        ecx = t857;
        edx = t858;
    }
    goto L_100922c2;
L_100926a2: ;
    E_100926a2: ;
    if ((eax & 0x80000u) != 0u)
    {
    E_100926a9: ;
        *out_eax = eax;
        t925 = XiAtelBuff_fn_100926c0(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, &pnx_callee_esi);
        eax = t925;
    }
L_100926b0: ;
    E_100926b0: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    return eax;
}
