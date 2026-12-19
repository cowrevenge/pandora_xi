/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001ee60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_Follow_1001ee60.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInputCtrl_fn_10157640_10157640.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "FontGlyphCache_ClearCounter_1025e250.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "KzFQuat_KzFQuat_normalize_10032da0.h"
#include "KzFQuat_RotVector_10033490.h"
#include "KzFQuat_SetQuatFromVector_Rad_10033420.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "VCalibrate2_fn_10181210_10181210.h"
#include "VCalibrate2_fn_10181370_10181370.h"
#include "VCalibrate2_fn_101815b0_101815b0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_get_anim_speed_scale_100223b0.h"
#include "YmCameraManager_MakeMatrix_10021c10.h"
#include "YmCameraManager_YmCameraManager_compute_pitch_matrix_1001ebb0.h"
#include "YmCameraManager_YmCameraManager_copy_position_if_far_1001e320.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"
#include "YmCameraManager_fn_1001e3b0_1001e3b0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "YmDB_SetProjection_10015290.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "camera_manager_get_distance_100152c0.h"
#include "config_get_value_10193850.h"
#include "control_stick_mode_get_1025e220.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "input_camera_axis_negative_1025e190.h"
#include "input_camera_axis_positive_1025e120.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"
#include "player_can_use_item_gate_10097d50.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_10026fa0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_lerp_100276a0.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

void YmCameraManager_Follow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[596];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 556;
double d109;
    double d110;
    double d114;
    double d125;
    double d126;
    double d15;
    double d150;
    double d162;
    double d166;
    double d174;
    double d180;
    double d181;
    double d182;
    double d190;
    double d212;
    double d226;
    double d235;
    double d255;
    double d26;
    double d264;
    double d274;
    double d281;
    double d285;
    double d286;
    double d289;
    double d290;
    double d30;
    double d303;
    double d307;
    double d308;
    double d315;
    double d319;
    double d320;
    double d333;
    double d337;
    double d338;
    double d34;
    double d348;
    double d352;
    double d353;
    double d359;
    double d375;
    double d38;
    double d386;
    double d390;
    double d396;
    double d400;
    double d401;
    double d417;
    double d420;
    double d432;
    double d433;
    double d439;
    double d443;
    double d446;
    double d447;
    double d45;
    double d451;
    double d454;
    double d455;
    double d462;
    double d463;
    double d464;
    double d47;
    double d473;
    double d474;
    double d476;
    double d477;
    double d478;
    double d479;
    double d48;
    double d489;
    double d493;
    double d494;
    double d495;
    double d496;
    double d508;
    double d509;
    double d51;
    double d512;
    double d52;
    double d537;
    double d538;
    double d542;
    double d543;
    double d544;
    double d549;
    double d577;
    double d578;
    double d58;
    double d582;
    double d583;
    double d584;
    double d585;
    double d587;
    double d59;
    double d603;
    double d604;
    double d616;
    double d617;
    double d619;
    double d620;
    double d621;
    double d622;
    double d623;
    double d624;
    double d625;
    double d629;
    double d633;
    double d637;
    double d644;
    double d675;
    double d676;
    double d677;
    double d678;
    double d679;
    double d680;
    double d682;
    double d683;
    double d684;
    double d704;
    double d71;
    double d718;
    double d719;
    double d72;
    double d722;
    double d734;
    double d740;
    double d741;
    double d748;
    double d749;
    double d76;
    double d768;
    double d769;
    double d770;
    double d771;
    double d772;
    double d773;
    double d775;
    double d776;
    double d782;
    double d783;
    double d802;
    double d803;
    double d806;
    double d81;
    double d815;
    double d819;
    double d82;
    double d87;
    double d88;
    double d94;
    double d95;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_150;
    uint32_t loc_180;
    double loc_1cc_f;
    uint32_t loc_1d0;
    double loc_1d0_f;
    uint32_t loc_1d4;
    double loc_1d4_f;
    uint32_t loc_1d8;
    double loc_1d8_f;
    uint32_t loc_1e0;
    double loc_1e0_f;
    uint32_t loc_1e4;
    uint32_t loc_1e8;
    uint32_t loc_1ec;
    uint32_t loc_1f4;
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
    uint32_t t11;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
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
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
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
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t233;
    uint32_t t234;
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
    uint32_t t256;
    uint32_t t257;
    uint32_t t258;
    uint32_t t259;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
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
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t279;
    uint32_t t28;
    uint32_t t280;
    uint32_t t282;
    uint32_t t283;
    uint32_t t284;
    uint32_t t287;
    uint32_t t288;
    uint32_t t29;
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
    uint32_t t300;
    uint32_t t301;
    uint32_t t302;
    uint32_t t304;
    uint32_t t305;
    uint32_t t306;
    uint32_t t309;
    uint32_t t31;
    uint32_t t310;
    uint32_t t311;
    uint32_t t312;
    uint32_t t313;
    uint32_t t314;
    uint32_t t316;
    uint32_t t317;
    uint32_t t318;
    uint32_t t32;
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
    uint32_t t334;
    uint32_t t335;
    uint32_t t336;
    uint32_t t339;
    uint32_t t340;
    uint32_t t341;
    uint32_t t342;
    uint32_t t343;
    uint32_t t344;
    uint32_t t345;
    uint32_t t346;
    uint32_t t347;
    uint32_t t349;
    uint32_t t35;
    uint32_t t350;
    uint32_t t351;
    uint32_t t354;
    uint32_t t355;
    uint32_t t356;
    uint32_t t357;
    uint32_t t358;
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
    uint32_t t376;
    uint32_t t377;
    uint32_t t378;
    uint32_t t379;
    uint32_t t380;
    uint32_t t381;
    uint32_t t382;
    uint32_t t383;
    uint32_t t384;
    uint32_t t385;
    uint32_t t387;
    uint32_t t388;
    uint32_t t389;
    uint32_t t39;
    uint32_t t391;
    uint32_t t392;
    uint32_t t393;
    uint32_t t394;
    uint32_t t395;
    uint32_t t397;
    uint32_t t398;
    uint32_t t399;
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
    uint32_t t418;
    uint32_t t419;
    uint32_t t42;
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
    uint32_t t434;
    uint32_t t435;
    uint32_t t436;
    uint32_t t437;
    uint32_t t438;
    uint32_t t44;
    uint32_t t440;
    uint32_t t441;
    uint32_t t442;
    uint32_t t444;
    uint32_t t445;
    uint32_t t448;
    uint32_t t449;
    uint32_t t450;
    uint32_t t452;
    uint32_t t453;
    uint32_t t456;
    uint32_t t457;
    uint32_t t458;
    uint32_t t459;
    uint32_t t46;
    uint32_t t460;
    uint32_t t461;
    uint32_t t465;
    uint32_t t466;
    uint32_t t467;
    uint32_t t468;
    uint32_t t469;
    uint32_t t470;
    uint32_t t471;
    uint32_t t472;
    uint32_t t475;
    uint32_t t480;
    uint32_t t481;
    uint32_t t482;
    uint32_t t483;
    uint32_t t484;
    uint32_t t485;
    uint32_t t486;
    uint32_t t487;
    uint32_t t488;
    uint32_t t49;
    uint32_t t490;
    uint32_t t491;
    uint32_t t492;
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
    uint32_t t510;
    uint32_t t511;
    uint32_t t513;
    uint32_t t514;
    uint32_t t515;
    uint32_t t516;
    uint32_t t517;
    uint32_t t518;
    uint32_t t519;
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
    uint32_t t539;
    uint32_t t54;
    uint32_t t540;
    uint32_t t541;
    uint32_t t545;
    uint32_t t546;
    uint32_t t547;
    uint32_t t548;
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
    uint32_t t579;
    uint32_t t580;
    uint32_t t581;
    uint32_t t586;
    uint32_t t588;
    uint32_t t589;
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
    uint32_t t618;
    uint32_t t62;
    uint32_t t626;
    uint32_t t627;
    uint32_t t628;
    uint32_t t63;
    uint32_t t630;
    uint32_t t631;
    uint32_t t632;
    uint32_t t634;
    uint32_t t635;
    uint32_t t636;
    uint32_t t638;
    uint32_t t639;
    uint32_t t64;
    uint32_t t640;
    uint32_t t641;
    uint32_t t642;
    uint32_t t643;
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
    uint32_t t654;
    uint32_t t655;
    uint32_t t656;
    uint32_t t657;
    uint32_t t658;
    uint32_t t659;
    uint32_t t66;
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
    uint32_t t67;
    uint32_t t670;
    uint32_t t671;
    uint32_t t672;
    uint32_t t673;
    uint32_t t674;
    uint32_t t68;
    uint32_t t681;
    uint32_t t685;
    uint32_t t686;
    uint32_t t687;
    uint32_t t688;
    uint32_t t689;
    uint32_t t69;
    uint32_t t690;
    uint32_t t691;
    uint32_t t692;
    uint32_t t693;
    uint32_t t694;
    uint32_t t695;
    uint32_t t696;
    uint32_t t697;
    uint32_t t698;
    uint32_t t699;
    uint32_t t7;
    uint32_t t70;
    uint32_t t700;
    uint32_t t701;
    uint32_t t702;
    uint32_t t703;
    uint32_t t705;
    uint32_t t706;
    uint32_t t707;
    uint32_t t708;
    uint32_t t709;
    uint32_t t710;
    uint32_t t711;
    uint32_t t712;
    uint32_t t713;
    uint32_t t714;
    uint32_t t715;
    uint32_t t716;
    uint32_t t717;
    uint32_t t720;
    uint32_t t721;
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
    uint32_t t735;
    uint32_t t736;
    uint32_t t737;
    uint32_t t738;
    uint32_t t739;
    uint32_t t74;
    uint32_t t742;
    uint32_t t743;
    uint32_t t744;
    uint32_t t745;
    uint32_t t746;
    uint32_t t747;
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
    uint32_t t760;
    uint32_t t761;
    uint32_t t762;
    uint32_t t763;
    uint32_t t764;
    uint32_t t765;
    uint32_t t766;
    uint32_t t767;
    uint32_t t77;
    uint32_t t774;
    uint32_t t777;
    uint32_t t778;
    uint32_t t779;
    uint32_t t78;
    uint32_t t780;
    uint32_t t781;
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
    uint32_t t804;
    uint32_t t805;
    uint32_t t807;
    uint32_t t808;
    uint32_t t809;
    uint32_t t810;
    uint32_t t811;
    uint32_t t812;
    uint32_t t813;
    uint32_t t814;
    uint32_t t816;
    uint32_t t817;
    uint32_t t818;
    uint32_t t820;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001ee7bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-488)); in_esi = xi_ld32(pnx_sp0 + (-484)); *out_edi = xi_ld32(pnx_sp0 + (-488)); *out_esi = xi_ld32(pnx_sp0 + (-484)); goto E_1001ee7b;
    case 0x1001ee8au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-488)); in_esi = xi_ld32(pnx_sp0 + (-484)); *out_edi = xi_ld32(pnx_sp0 + (-488)); *out_esi = xi_ld32(pnx_sp0 + (-484)); goto E_1001ee8a;
    case 0x1001ee96u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-488)); in_esi = xi_ld32(pnx_sp0 + (-484)); *out_edi = xi_ld32(pnx_sp0 + (-488)); *out_esi = xi_ld32(pnx_sp0 + (-484)); goto E_1001ee96;
    case 0x1001eea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1ec = xi_ld32(pnx_sp0 + (-492)); goto E_1001eea2;
    case 0x1001eeaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1ec = xi_ld32(pnx_sp0 + (-492)); loc_1e8 = xi_ld32(pnx_sp0 + (-488)); loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1001eeaa;
    case 0x1001eeb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1ec = xi_ld32(pnx_sp0 + (-492)); goto E_1001eeb6;
    case 0x1001eebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1ec = xi_ld32(pnx_sp0 + (-492)); goto E_1001eebe;
    case 0x1001eed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001eed0;
    case 0x1001eee1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001eee1;
    case 0x1001eeefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001eeef;
    case 0x1001ef03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001ef03;
    case 0x1001ef08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef08;
    case 0x1001ef18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef18;
    case 0x1001ef22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef22;
    case 0x1001ef2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef2e;
    case 0x1001ef42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef42;
    case 0x1001ef4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); goto E_1001ef4a;
    case 0x1001ef53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001ef53;
    case 0x1001ef60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001ef60;
    case 0x1001ef67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); goto E_1001ef67;
    case 0x1001ef71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef71;
    case 0x1001ef78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef78;
    case 0x1001ef86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1d0_f = xi_ldf32(pnx_sp0 + (-464)); goto E_1001ef86;
    case 0x1001ef90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef90;
    case 0x1001ef97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001ef97;
    case 0x1001efa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1cc_f = xi_ldf32(pnx_sp0 + (-460)); goto E_1001efa5;
    case 0x1001efb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001efb2;
    case 0x1001efb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); goto E_1001efb6;
    case 0x1001efbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001efbb;
    case 0x1001efc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001efc4;
    case 0x1001efd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001efd6;
    case 0x1001efdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001efda;
    case 0x1001efe3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001efe3;
    case 0x1001efecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001efec;
    case 0x1001effdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001effd;
    case 0x1001f007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0_f = xi_ldf32(pnx_sp0 + (-464)); goto E_1001f007;
    case 0x1001f012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f012;
    case 0x1001f01fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f01f;
    case 0x1001f024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f024;
    case 0x1001f03cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f03c;
    case 0x1001f040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f040;
    case 0x1001f045u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f045;
    case 0x1001f04cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f04c;
    case 0x1001f061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f061;
    case 0x1001f076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f076;
    case 0x1001f088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f088;
    case 0x1001f090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f090;
    case 0x1001f0a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f0a2;
    case 0x1001f0acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f0ac;
    case 0x1001f0b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f0b0;
    case 0x1001f0c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f0c5;
    case 0x1001f0cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f0cf;
    case 0x1001f0e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f0e0;
    case 0x1001f0e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); goto E_1001f0e6;
    case 0x1001f0f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f0f2;
    case 0x1001f0f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f0f7;
    case 0x1001f10fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f10f;
    case 0x1001f113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f113;
    case 0x1001f128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f128;
    case 0x1001f130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f130;
    case 0x1001f141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f141;
    case 0x1001f147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f147;
    case 0x1001f14du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f14d;
    case 0x1001f152u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f152;
    case 0x1001f15au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f15a;
    case 0x1001f164u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f164;
    case 0x1001f16cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f16c;
    case 0x1001f179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f179;
    case 0x1001f18eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f18e;
    case 0x1001f1a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f1a4;
    case 0x1001f1a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f1a8;
    case 0x1001f1adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f1ad;
    case 0x1001f1b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f1b4;
    case 0x1001f1c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f1c9;
    case 0x1001f1deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f1de;
    case 0x1001f1f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f1f0;
    case 0x1001f1f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f1f8;
    case 0x1001f20au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f20a;
    case 0x1001f214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f214;
    case 0x1001f218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f218;
    case 0x1001f22du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f22d;
    case 0x1001f237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f237;
    case 0x1001f248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f248;
    case 0x1001f24eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1e0 = xi_ld32(pnx_sp0 + (-480)); goto E_1001f24e;
    case 0x1001f25au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f25a;
    case 0x1001f265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f265;
    case 0x1001f26bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f26b;
    case 0x1001f275u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f275;
    case 0x1001f277u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f277;
    case 0x1001f281u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f281;
    case 0x1001f285u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f285;
    case 0x1001f28fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f28f;
    case 0x1001f2adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f2ad;
    case 0x1001f2b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f2b7;
    case 0x1001f2c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f2c1;
    case 0x1001f2ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f2cc;
    case 0x1001f2d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f2d9;
    case 0x1001f2e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f2e4;
    case 0x1001f2e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f2e8;
    case 0x1001f2f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f2f4;
    case 0x1001f2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f2fe;
    case 0x1001f306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f306;
    case 0x1001f310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f310;
    case 0x1001f31eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f31e;
    case 0x1001f32bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f32b;
    case 0x1001f337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f337;
    case 0x1001f34au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f34a;
    case 0x1001f364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f364;
    case 0x1001f373u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f373;
    case 0x1001f37bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f37b;
    case 0x1001f37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f37f;
    case 0x1001f386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f386;
    case 0x1001f38eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f38e;
    case 0x1001f392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f392;
    case 0x1001f39eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f39e;
    case 0x1001f3a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f3a2;
    case 0x1001f3b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f3b5;
    case 0x1001f3b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f3b9;
    case 0x1001f3ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f3cc;
    case 0x1001f3d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f3d6;
    case 0x1001f3dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f3db;
    case 0x1001f3e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f3e7;
    case 0x1001f3f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f3f3;
    case 0x1001f3f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f3f7;
    case 0x1001f402u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f402;
    case 0x1001f407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f407;
    case 0x1001f411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_1001f411;
    case 0x1001f41bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_1001f41b;
    case 0x1001f426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f426;
    case 0x1001f42eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_1001f42e;
    case 0x1001f44bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f44b;
    case 0x1001f456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f456;
    case 0x1001f464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f464;
    case 0x1001f480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f480;
    case 0x1001f48du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f48d;
    case 0x1001f49cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f49c;
    case 0x1001f4aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f4aa;
    case 0x1001f4b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f4b5;
    case 0x1001f4c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f4c0;
    case 0x1001f4cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f4ca;
    case 0x1001f4d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f4d4;
    case 0x1001f4e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f4e1;
    case 0x1001f4ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f4ec;
    case 0x1001f500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f500;
    case 0x1001f52bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f52b;
    case 0x1001f52eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1ec = xi_ld32(pnx_sp0 + (-492)); goto E_1001f52e;
    case 0x1001f537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f537;
    case 0x1001f53cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f53c;
    case 0x1001f541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f541;
    case 0x1001f546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1001f546;
    case 0x1001f54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f54a;
    case 0x1001f556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f556;
    case 0x1001f55cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f55c;
    case 0x1001f566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f566;
    case 0x1001f583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f583;
    case 0x1001f587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f587;
    case 0x1001f58cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f58c;
    case 0x1001f59au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f59a;
    case 0x1001f5a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f5a2;
    case 0x1001f5a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f5a7;
    case 0x1001f5acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f5ac;
    case 0x1001f5b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f5b0;
    case 0x1001f5b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f5b2;
    case 0x1001f5ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f5cc;
    case 0x1001f5deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f5de;
    case 0x1001f5f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f5f0;
    case 0x1001f5f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f5f6;
    case 0x1001f600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f600;
    case 0x1001f607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f607;
    case 0x1001f611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f611;
    case 0x1001f619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f619;
    case 0x1001f628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f628;
    case 0x1001f63au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f63a;
    case 0x1001f646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f646;
    case 0x1001f64cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f64c;
    case 0x1001f655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f655;
    case 0x1001f667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f667;
    case 0x1001f670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f670;
    case 0x1001f675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f675;
    case 0x1001f67du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f67d;
    case 0x1001f683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f683;
    case 0x1001f68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f68f;
    case 0x1001f6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f6a2;
    case 0x1001f6b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f6b0;
    case 0x1001f6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f6c2;
    case 0x1001f6d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f6d6;
    case 0x1001f6e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f6e6;
    case 0x1001f6f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f6f5;
    case 0x1001f6f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f6f7;
    case 0x1001f708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f708;
    case 0x1001f716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f716;
    case 0x1001f71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f71b;
    case 0x1001f723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f723;
    case 0x1001f733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f733;
    case 0x1001f742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f742;
    case 0x1001f758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001f758;
    case 0x1001f76eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f76e;
    case 0x1001f777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f777;
    case 0x1001f77cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f77c;
    case 0x1001f79du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f79d;
    case 0x1001f7aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f7ae;
    case 0x1001f7c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f7c7;
    case 0x1001f7ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f7cc;
    case 0x1001f7deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f7de;
    case 0x1001f7ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f7eb;
    case 0x1001f7f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f7f2;
    case 0x1001f7ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f7ff;
    case 0x1001f806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f806;
    case 0x1001f812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f812;
    case 0x1001f81fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f81f;
    case 0x1001f826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f826;
    case 0x1001f82bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f82b;
    case 0x1001f834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f834;
    case 0x1001f855u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f855;
    case 0x1001f862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f862;
    case 0x1001f86fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f86f;
    case 0x1001f876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f876;
    case 0x1001f87bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f87b;
    case 0x1001f884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f884;
    case 0x1001f89fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f89f;
    case 0x1001f8a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f8a7;
    case 0x1001f8acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f8ac;
    case 0x1001f8b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f8b6;
    case 0x1001f8bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f8bb;
    case 0x1001f8c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f8c3;
    case 0x1001f8c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f8c8;
    case 0x1001f8ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f8cc;
    case 0x1001f8d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f8d1;
    case 0x1001f8dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f8da;
    case 0x1001f8f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f8f7;
    case 0x1001f904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f904;
    case 0x1001f90bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f90b;
    case 0x1001f910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f910;
    case 0x1001f914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f914;
    case 0x1001f919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f919;
    case 0x1001f922u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f922;
    case 0x1001f93du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f93d;
    case 0x1001f945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f945;
    case 0x1001f94au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001f94a;
    case 0x1001f94fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f94f;
    case 0x1001f954u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f954;
    case 0x1001f95du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f95d;
    case 0x1001f965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f965;
    case 0x1001f968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f968;
    case 0x1001f972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f972;
    case 0x1001f97au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f97a;
    case 0x1001f989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f989;
    case 0x1001f994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001f994;
    case 0x1001f9a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f9a7;
    case 0x1001f9beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f9be;
    case 0x1001f9d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001f9d0;
    case 0x1001f9dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f9df;
    case 0x1001f9e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f9e9;
    case 0x1001f9f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001f9f8;
    case 0x1001fa07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fa07;
    case 0x1001fa27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fa27;
    case 0x1001fa2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fa2b;
    case 0x1001fa32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fa32;
    case 0x1001fa34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001fa34;
    case 0x1001fa3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fa3d;
    case 0x1001fa42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fa42;
    case 0x1001fa4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001fa4a;
    case 0x1001fa4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fa4f;
    case 0x1001fa74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fa74;
    case 0x1001fa91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fa91;
    case 0x1001fa9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fa9c;
    case 0x1001faaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001faaa;
    case 0x1001fab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fab5;
    case 0x1001facau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001faca;
    case 0x1001faccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001facc;
    case 0x1001fadbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fadb;
    case 0x1001faf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001faf0;
    case 0x1001faf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001faf2;
    case 0x1001fb01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fb01;
    case 0x1001fb0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fb0b;
    case 0x1001fb16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fb16;
    case 0x1001fb25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fb25;
    case 0x1001fb32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fb32;
    case 0x1001fb41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001fb41;
    case 0x1001fb4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fb4e;
    case 0x1001fb5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fb5c;
    case 0x1001fb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fb84;
    case 0x1001fb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fb96;
    case 0x1001fba3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fba3;
    case 0x1001fbafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fbaf;
    case 0x1001fbbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fbbc;
    case 0x1001fbe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fbe2;
    case 0x1001fbeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fbee;
    case 0x1001fbf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fbf8;
    case 0x1001fc08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fc08;
    case 0x1001fc19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fc19;
    case 0x1001fc28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fc28;
    case 0x1001fc59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fc59;
    case 0x1001fc66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fc66;
    case 0x1001fc78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fc78;
    case 0x1001fc8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fc8a;
    case 0x1001fc97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fc97;
    case 0x1001fca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fca6;
    case 0x1001fcb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fcb1;
    case 0x1001fcd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fcd8;
    case 0x1001fcf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fcf1;
    case 0x1001fcf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001fcf3;
    case 0x1001fcffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fcff;
    case 0x1001fd12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fd12;
    case 0x1001fd1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fd1c;
    case 0x1001fd2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fd2e;
    case 0x1001fd41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fd41;
    case 0x1001fd52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_180 = xi_ld32(pnx_sp0 + (-384)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fd52;
    case 0x1001fd5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fd5f;
    case 0x1001fd6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fd6a;
    case 0x1001fd79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fd79;
    case 0x1001fd85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fd85;
    case 0x1001fd96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fd96;
    case 0x1001fdb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fdb4;
    case 0x1001fdbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fdbf;
    case 0x1001fdceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fdce;
    case 0x1001fdd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fdd4;
    case 0x1001fde4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fde4;
    case 0x1001fdfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fdfb;
    case 0x1001fe11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); goto E_1001fe11;
    case 0x1001fe1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fe1b;
    case 0x1001fe57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fe57;
    case 0x1001fe6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fe6d;
    case 0x1001fe73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1e0_f = xi_ldf32(pnx_sp0 + (-480)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1001fe73;
    case 0x1001fe81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fe81;
    case 0x1001fe86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fe86;
    case 0x1001fe8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001fe8e;
    case 0x1001fe90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fe90;
    case 0x1001fe98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fe98;
    case 0x1001feabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001feab;
    case 0x1001febeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001febe;
    case 0x1001fec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fec0;
    case 0x1001fecdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fecd;
    case 0x1001fedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001feda;
    case 0x1001fee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001fee8;
    case 0x1001feeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001feea;
    case 0x1001fefcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001fefc;
    case 0x1001ff12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ff12;
    case 0x1001ff2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ff2e;
    case 0x1001ff32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001ff32;
    case 0x1001ff44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001ff44;
    case 0x1001ff49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ff49;
    case 0x1001ff52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ff52;
    case 0x1001ff5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ff5b;
    case 0x1001ff74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ff74;
    case 0x1001ff87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ff87;
    case 0x1001ff95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001ff95;
    case 0x1001ffabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1d8_f = xi_ldf32(pnx_sp0 + (-472)); goto E_1001ffab;
    case 0x1001ffc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ffc3;
    case 0x1001ffddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ffdd;
    case 0x1001ffe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_1d8_f = xi_ldf32(pnx_sp0 + (-472)); goto E_1001ffe0;
    case 0x1001ffebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001ffeb;
    case 0x1001fffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1001fffa;
    case 0x10020007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020007;
    case 0x10020013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020013;
    case 0x1002001fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002001f;
    case 0x10020029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020029;
    case 0x10020039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020039;
    case 0x1002004au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002004a;
    case 0x1002007bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002007b;
    case 0x10020085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020085;
    case 0x10020090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020090;
    case 0x1002009eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002009e;
    case 0x100200a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100200a8;
    case 0x100200bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100200bc;
    case 0x100200d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100200d2;
    case 0x100200d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100200d7;
    case 0x100200ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100200eb;
    case 0x100200fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100200fa;
    case 0x100200ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100200ff;
    case 0x10020115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020115;
    case 0x10020124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020124;
    case 0x1002013au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002013a;
    case 0x1002013fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002013f;
    case 0x10020148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020148;
    case 0x1002014du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002014d;
    case 0x10020152u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020152;
    case 0x10020156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020156;
    case 0x10020158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020158;
    case 0x1002016fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002016f;
    case 0x10020181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020181;
    case 0x10020196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020196;
    case 0x1002019cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1002019c;
    case 0x100201a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100201a8;
    case 0x100201aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_100201ae;
    case 0x100201bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100201ba;
    case 0x100201bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_100201bf;
    case 0x100201ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_100201cc;
    case 0x100201d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_100201d7;
    case 0x100201e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100201e6;
    case 0x100201ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100201eb;
    case 0x100201f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100201f2;
    case 0x10020204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020204;
    case 0x10020216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020216;
    case 0x10020224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020224;
    case 0x1002022fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002022f;
    case 0x1002023au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002023a;
    case 0x1002024fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002024f;
    case 0x1002026au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002026a;
    case 0x10020284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1d0_f = xi_ldf32(pnx_sp0 + (-464)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020284;
    case 0x1002028cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1d0_f = xi_ldf32(pnx_sp0 + (-464)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002028c;
    case 0x10020299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); loc_1d0_f = xi_ldf32(pnx_sp0 + (-464)); goto E_10020299;
    case 0x100202a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); goto E_100202a1;
    case 0x100202c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100202c4;
    case 0x100202e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100202e3;
    case 0x100202f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100202f3;
    case 0x100202f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100202f7;
    case 0x100202feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100202fe;
    case 0x10020303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020303;
    case 0x1002030au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002030a;
    case 0x10020313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020313;
    case 0x1002031fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1002031f;
    case 0x10020327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020327;
    case 0x10020344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1d4_f = xi_ldf32(pnx_sp0 + (-468)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020344;
    case 0x1002034au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1d4_f = xi_ldf32(pnx_sp0 + (-468)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002034a;
    case 0x10020352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020352;
    case 0x10020367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020367;
    case 0x10020372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020372;
    case 0x10020378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020378;
    case 0x10020384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020384;
    case 0x10020388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020388;
    case 0x10020394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020394;
    case 0x10020398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020398;
    case 0x100203b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1d4_f = xi_ldf32(pnx_sp0 + (-468)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100203b5;
    case 0x100203bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1d4_f = xi_ldf32(pnx_sp0 + (-468)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100203bb;
    case 0x100203c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1d4_f = xi_ldf32(pnx_sp0 + (-468)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100203c1;
    case 0x100203c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_100203c5;
    case 0x100203cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100203ca;
    case 0x10020425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020425;
    case 0x1002042du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002042d;
    case 0x10020436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020436;
    case 0x1002043au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002043a;
    case 0x10020446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020446;
    case 0x1002045bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002045b;
    case 0x10020465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020465;
    case 0x10020469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1cc_f = xi_ldf32(pnx_sp0 + (-460)); goto E_10020469;
    case 0x1002047eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1cc_f = xi_ldf32(pnx_sp0 + (-460)); goto E_1002047e;
    case 0x10020487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020487;
    case 0x10020493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020493;
    case 0x1002049fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002049f;
    case 0x100204c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100204c4;
    case 0x100204cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100204cd;
    case 0x100204e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100204e3;
    case 0x100204e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100204e8;
    case 0x100204f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100204f6;
    case 0x10020503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020503;
    case 0x1002050au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002050a;
    case 0x10020516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020516;
    case 0x10020522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020522;
    case 0x1002052bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1cc_f = xi_ldf32(pnx_sp0 + (-460)); goto E_1002052b;
    case 0x10020530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020530;
    case 0x10020537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020537;
    case 0x10020549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020549;
    case 0x1002055du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002055d;
    case 0x10020583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1d0_f = xi_ldf32(pnx_sp0 + (-464)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020583;
    case 0x1002059bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1d0_f = xi_ldf32(pnx_sp0 + (-464)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002059b;
    case 0x100205a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1d0_f = xi_ldf32(pnx_sp0 + (-464)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100205a1;
    case 0x100205b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100205b6;
    case 0x100205c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100205c5;
    case 0x100205cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_100205cd;
    case 0x100205f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1e0 = xi_ld32(pnx_sp0 + (-480)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_100205f6;
    case 0x100205fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100205fc;
    case 0x10020618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020618;
    case 0x1002062au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002062a;
    case 0x1002062fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002062f;
    case 0x1002063du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002063d;
    case 0x1002064au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002064a;
    case 0x10020651u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020651;
    case 0x1002065bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002065b;
    case 0x1002066bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002066b;
    case 0x1002067cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002067c;
    case 0x1002068du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002068d;
    case 0x100206b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100206b4;
    case 0x100206d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100206d4;
    case 0x100206dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100206dc;
    case 0x100206efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100206ef;
    case 0x100206fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100206fa;
    case 0x10020710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1d4_f = xi_ldf32(pnx_sp0 + (-468)); goto E_10020710;
    case 0x1002072bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1002072b;
    case 0x10020748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020748;
    case 0x1002074bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1d4_f = xi_ldf32(pnx_sp0 + (-468)); goto E_1002074b;
    case 0x10020756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020756;
    case 0x10020765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020765;
    case 0x10020773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020773;
    case 0x10020785u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020785;
    case 0x10020796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020796;
    case 0x100207a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100207a9;
    case 0x100207b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100207b6;
    case 0x100207d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_100207d6;
    case 0x100207dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_100207da;
    case 0x100207eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100207ee;
    case 0x100207f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100207f9;
    case 0x100207fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100207fb;
    case 0x100207fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_100207fd;
    case 0x1002081du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_1002081d;
    case 0x10020821u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020821;
    case 0x10020837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020837;
    case 0x10020842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020842;
    case 0x10020844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020844;
    case 0x10020846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020846;
    case 0x10020852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020852;
    case 0x1002085eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002085e;
    case 0x10020865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020865;
    case 0x10020872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020872;
    case 0x100208c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100208c8;
    case 0x100208d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100208d4;
    case 0x100208e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100208e8;
    case 0x100208fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100208fc;
    case 0x10020923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020923;
    case 0x10020927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020927;
    case 0x1002092cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002092c;
    case 0x1002094cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002094c;
    case 0x10020950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020950;
    case 0x10020952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020952;
    case 0x1002095du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002095d;
    case 0x10020962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020962;
    case 0x10020971u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020971;
    case 0x10020980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020980;
    case 0x10020993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020993;
    case 0x100209bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100209bc;
    case 0x100209dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100209df;
    case 0x100209ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100209eb;
    case 0x100209f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100209f0;
    case 0x10020a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020a19;
    case 0x10020a3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020a3c;
    case 0x10020a48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020a48;
    case 0x10020a4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020a4f;
    case 0x10020a5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020a5b;
    case 0x10020a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020a67;
    case 0x10020a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_10020a7f;
    case 0x10020a9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020a9b;
    case 0x10020aa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020aa3;
    case 0x10020ab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020ab6;
    case 0x10020ac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020ac4;
    case 0x10020adau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1d8_f = xi_ldf32(pnx_sp0 + (-472)); goto E_10020ada;
    case 0x10020af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020af2;
    case 0x10020b0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020b0c;
    case 0x10020b0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1d8_f = xi_ldf32(pnx_sp0 + (-472)); goto E_10020b0f;
    case 0x10020b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020b1a;
    case 0x10020b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1f4 = xi_ld32(pnx_sp0 + (-500)); loc_1ec = xi_ld32(pnx_sp0 + (-492)); goto E_10020b29;
    case 0x10020b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020b37;
    case 0x10020b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020b47;
    case 0x10020b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10020b56;
    case 0x10020b5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1ec = xi_ld32(pnx_sp0 + (-492)); goto E_10020b5d;
    case 0x10020b66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1ec = xi_ld32(pnx_sp0 + (-492)); goto E_10020b66;
    case 0x10020b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1ec = xi_ld32(pnx_sp0 + (-492)); goto E_10020b6c;
    case 0x10020b7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1ec = xi_ld32(pnx_sp0 + (-492)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020b7f;
    case 0x10020b81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1ec = xi_ld32(pnx_sp0 + (-492)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10020b81;
    case 0x10020b93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1ec = xi_ld32(pnx_sp0 + (-492)); loc_1e8 = xi_ld32(pnx_sp0 + (-488)); loc_1e4 = xi_ld32(pnx_sp0 + (-484)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_10020b93;
    default: break;
    }
E_1001ee60:
    xi_st32(pnx_sp0 + (-484), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint8_t, 0x10351220u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10351220u));
        ebx = in_ebx;
        ebp = in_ebp;
        loc_1e4 = in_esi;
        loc_1e8 = in_edi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10351220u));
E_1001ee7b:
        if (arg1 == 0u)
        {
            ebx = in_ebx;
            ebp = in_ebp;
            loc_1e4 = in_esi;
            loc_1e8 = in_edi;
        }
        else
        {
E_1001ee8a:
            if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
                edx = in_edx;
                loc_1e4 = in_esi;
                loc_1e8 = in_edi;
    loc_1d8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                goto L_1001eeaa;
            }
            eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
E_1001ee96:
            xi_st32(pnx_sp0 + (-492), (uint32_t)(0x10330ebcu));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (-528), xi_ld32(pnx_sp0 + (-488)));
            t1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, arg1), 0x10330ebcu, in_edx, in_edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
E_1001eea2:
            if ((uint8_t)eax == 0u)
            {
                ebx = in_ebx;
                ebp = in_ebp;
                loc_1e4 = xi_ld32(pnx_sp0 + (-484));
                loc_1e8 = xi_ld32(pnx_sp0 + (-488));
                goto L_10020b93;
            }
            loc_1e4 = xi_ld32(pnx_sp0 + (-484));
            loc_1e8 = xi_ld32(pnx_sp0 + (-488));
            loc_1d8 = xi_ld32(pnx_sp0 + (-472));
L_1001eeaa: ;
E_1001eeaa:
            xi_st32(pnx_sp0 + (-492), (uint32_t)(0x10330684u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
            t3 = CYyObject_IsKindOf(XI_CAST(unsigned char *, arg1), 0x10330684u, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
E_1001eeb6:
            if ((uint8_t)eax != 0u)
            {
                ebx = in_ebx;
                ebp = in_ebp;
                loc_1e4 = xi_ld32(pnx_sp0 + (-484));
                loc_1e8 = xi_ld32(pnx_sp0 + (-488));
            }
            else
            {
E_1001eebe:
                xi_st32(pnx_sp0 + (-492), (uint32_t)(in_ebx));
                xi_st32(pnx_sp0 + (-496), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
                xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
                xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-492)));
                VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))), (uint32_t)(uintptr_t)(self + 0x44u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t5 = (*out_ecx);
                ecx = t5;
E_1001eed0:
                xi_st32(pnx_sp0 + (-504), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
                xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-500)));
    t6 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
E_1001eee1:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-492)));
                t8 = (TargetMenu_IsCommand76Or77Active(eax, (XI_GLOBAL(uint32_t, 0x1057876cu)), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
E_1001eeef:
                t10 = (XI_GLOBAL(uint32_t, 0x1057876cu));
                t11 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (34));
                xi_st8(pnx_sp0 + (-473), (uint8_t)((uint8_t)t11));
                *out_ecx = t10;
                *out_edx = (edx & 0xffffff00u) | t11;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t12 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                t13 = (*out_ecx);
                t14 = (*out_edx);
                d15 = xi_fpop(pnx_st, pnx_top);
                ecx = t13;
                edx = t14;
                ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
                eax = t12;
                x0 = d15;
E_1001ef03:
                *out_edx = edx;
                xi_fpush(pnx_st, pnx_top, x0);
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t16 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t17 = (*out_edx);
                eax = t16;
                edx = t17;
E_1001ef08:
                t18 = (XI_GLOBAL(uint32_t, 0x10456d74u)) - eax;
                t19 = (XI_GLOBAL(uint32_t, 0x10456d74u));
                XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(t18);
;
                if ((int32_t)(t19 - eax) < 0)
                {
E_1001ef18:
                    XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0u);
;
                }
E_1001ef22:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t20 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t21 = (*out_ecx);
                t22 = (*out_edx);
                eax = t20;
                ecx = t21;
                edx = t22;
E_1001ef2e:
                xi_st32(pnx_sp0 + (-464), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
                if ((uint8_t)ebx == 0u) goto L_1001ef4a;
E_1001ef42:
                if (xi_ld8(pnx_sp0 + (-473)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-473));
                    loc_1d0 = 0u;
                    goto L_1001ef67;
                }
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-473));
L_1001ef4a: ;
E_1001ef4a:
                xi_st32(pnx_sp0 + (-496), (uint32_t)(6u));
                xi_st32(pnx_sp0 + (-500), (uint32_t)(0x3fu));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-484)));
                t23 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 6u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-492))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-488))));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                d26 = xi_fpop(pnx_st, pnx_top);
                eax = t23;
                ecx = t24;
                edx = t25;
                x0 = d26;
E_1001ef53:
                xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)x0));
                xi_st32(pnx_sp0 + (-504), (uint32_t)(7u));
                xi_st32(pnx_sp0 + (-508), (uint32_t)(0x3fu));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (484), xi_ld32(pnx_sp0 + (-492)));
                t27 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 7u, 0x3fu, 6u);
                t28 = (*out_ecx);
                t29 = (*out_edx);
                d30 = xi_fpop(pnx_st, pnx_top);
                eax = t27;
                ecx = t28;
                edx = t29;
                x0 = d30;
E_1001ef60:
                xi_stf32(pnx_sp0 + (-460), (float)((float)(double)(float)x0));
                loc_1d0 = xi_ld32(pnx_sp0 + (-464));
L_1001ef67: ;
E_1001ef67:
                xi_st32(pnx_sp0 + (-496), (uint32_t)(0x8bu));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t31 = (config_get_value(0x8bu, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t32 = (*out_ecx);
                t33 = (*out_edx);
                eax = t31;
                ecx = t32;
                edx = t33;
E_1001ef71:
                if (eax == 0u)
                {
                    loc_1d0_f = (double)xi_ldf32(pnx_sp0 + (-464));
                }
                else
                {
E_1001ef78:
                    d34 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-464)) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d34));
                    loc_1d0_f = (double)(float)d34;
                }
E_1001ef86:
                xi_st32(pnx_sp0 + (-496), (uint32_t)(0x8cu));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t35 = (config_get_value(0x8cu, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t36 = (*out_ecx);
                t37 = (*out_edx);
                eax = t35;
                ecx = t36;
                edx = t37;
E_1001ef90:
                if (eax == 0u)
                {
                    loc_1cc_f = (double)xi_ldf32(pnx_sp0 + (-460));
                }
                else
                {
E_1001ef97:
                    d38 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-460)) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                    xi_stf32(pnx_sp0 + (-460), (float)((float)(double)(float)d38));
                    loc_1cc_f = (double)(float)d38;
                }
E_1001efa5:
                xi_st32(pnx_sp0 + (-468), (uint32_t)(0u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t39 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                t40 = (*out_ecx);
                t41 = (*out_edx);
                eax = t39;
                ecx = t40;
                edx = t41;
E_1001efb2:
                if ((uint8_t)eax == 0u)
                {
                    loc_1d4 = 0u;
                    loc_1d0_f = (double)xi_ldf32(pnx_sp0 + (-464));
                }
                else
                {
E_1001efb6:
                    *out_ebx = ebx;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                    t42 = input_camera_axis_negative(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), in_fswx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t43 = (*out_ecx);
                    t44 = (*out_edx);
                    d45 = xi_fpop(pnx_st, pnx_top);
                    eax = t42;
                    ecx = t43;
                    edx = t44;
                    x0 = d45;
E_1001efbb:
                    xi_stf32(pnx_sp0 + (-424), (float)((float)(double)(float)x0));
                    *out_ebx = ebx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                    input_camera_axis_positive(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), in_fswx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t46 = (*out_edx);
                    d47 = xi_fpop(pnx_st, pnx_top);
                    edx = t46;
                    x0 = d47;
E_1001efc4:
                    d48 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-424)) - x0);
                    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)d48));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                    t50 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    eax = t50;
E_1001efd6:
                    if ((uint8_t)eax == 0u)
                    {
                        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                        loc_1d0_f = (double)xi_ldf32(pnx_sp0 + (-464));
                    }
                    else
                    {
E_1001efda:
                        if ((XI_GLOBAL(uint8_t, 0x10487f81u)) != 0u)
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
                            loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                            loc_1d0_f = (double)xi_ldf32(pnx_sp0 + (-464));
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_1001efe3:
                            if ((XI_GLOBAL(uint8_t, 0x10456db0u)) != 0u)
                            {
                                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456db0u));
                                loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                                loc_1d0_f = (double)xi_ldf32(pnx_sp0 + (-464));
                            }
                            else
                            {
                                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456db0u));
E_1001efec:
                                d51 = (double)xi_ldf32(pnx_sp0 + (-468));
                                if (d51 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                                    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                                    loc_1d0_f = (double)xi_ldf32(pnx_sp0 + (-464));
                                }
                                else
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1001effd:
                                    d52 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-468));
                                    xi_stf32(pnx_sp0 + (-464), (float)((float)d52));
                                    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                                    loc_1d0_f = d52;
                                }
                            }
                        }
                    }
                }
E_1001f007:
                xi_st32(pnx_sp0 + (-496), (uint32_t)(in_ebp));
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                t53 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-496)));
                t54 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (832))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                t55 = (*out_ecx);
                t56 = (*out_edx);
                eax = t54;
                ecx = t55;
                edx = t56;
E_1001f012:
                if ((uint8_t)eax == 0u)
                {
E_1001f01f:
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                    t57 = (*out_edx);
                    d58 = xi_fpop(pnx_st, pnx_top);
                    edx = t57;
                    x0 = d58;
E_1001f024:
                    d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-464))) * (double)(XI_GLOBAL(float, 0x1032a3ecu)));
                    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d59));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    *out_edx = edx;
                    t60 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t61 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    t62 = (*out_ecx);
                    t63 = (*out_edx);
                    eax = t61;
                    ecx = t62;
                    edx = t63;
E_1001f03c:
                    if ((uint8_t)eax != 0u)
                    {
                        loc_1e0_f = (double)xi_ldf32(pnx_sp0 + (-480));
                    }
                    else
                    {
E_1001f040:
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t64 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t65 = (*out_ecx);
                        t66 = (*out_edx);
                        eax = t64;
                        ecx = t65;
                        edx = t66;
E_1001f045:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t67 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t68 = (*out_edx);
                        edx = t68;
                        ebx = eax;
                        eax = t67;
E_1001f04c:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(ebx + 0x50u));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)(eax + 0x44u));
                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))), XI_CAST(uint32_t *, eax + 0x44u), XI_CAST(uint32_t *, ebx + 0x50u)), 0u);
                        t69 = (*out_ecx);
                        ecx = t69;
                        ebx = ebx + 0x50u;
E_1001f061:
                        xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                        t70 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356)), pnx_st, pnx_top, 0u);
                        d71 = xi_fpop(pnx_st, pnx_top);
                        eax = t70;
                        x0 = d71;
E_1001f076:
                        if (!(xi_fr(pnx_fcw, sqrt(x0)) < (double)(XI_GLOBAL(float, 0x10329a18u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx);
                            x0 = xi_fr(pnx_fcw, sqrt(x0));
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx);
                            x0 = xi_fr(pnx_fcw, sqrt(x0));
E_1001f088:
                            x0 = (double)(XI_GLOBAL(float, 0x10329a18u));
                        }
E_1001f090:
                        d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3e8u)) / x0) * (double)xi_ldf32(pnx_sp0 + (-480)));
                        xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d72));
                        loc_1e0_f = (double)(float)d72;
                    }
E_1001f0a2:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t73 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                    t74 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    t75 = (*out_edx);
                    eax = t74;
                    edx = t75;
E_1001f0ac:
                    if ((uint8_t)eax == 0u) goto L_1001f0cf;
E_1001f0b0:
                    if ((xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        goto L_1001f0cf;
                    }
E_1001f0c5:
                    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
                    loc_1e0 = 0u;
L_1001f0e6: ;
E_1001f0e6:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(loc_1e0));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t77 = (uint32_t)(uintptr_t)((YmCameraManager_YmCameraManager_compute_pitch_matrix(0u, (struct YmCameraManager *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_1e0, esi, in_fswx, esi, loc_1e0, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
                    t78 = (*out_ecx);
                    t79 = (*out_edx);
                    eax = t77;
                    ecx = t78;
                    edx = t79;
E_1001f0f2:
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t80 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                    d81 = xi_fpop(pnx_st, pnx_top);
                    eax = t80;
                    x0 = d81;
E_1001f0f7:
                    d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-460))) * (double)(XI_GLOBAL(float, 0x1032a3e4u)));
                    xi_stf32(pnx_sp0 + (-424), (float)((float)(double)(float)d82));
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t83 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t84 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    t85 = (*out_ecx);
                    t86 = (*out_edx);
                    eax = t84;
                    ecx = t85;
                    edx = t86;
E_1001f10f:
                    if ((uint8_t)eax == 0u) goto L_1001f130;
E_1001f113:
                    if ((xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        goto L_1001f130;
                    }
                    eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001f128:
                    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_1001f147: ;
E_1001f147:
                    d88 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(self + (72)));
                    xi_stf32(self + (72), (float)((float)d88));
                }
E_1001f14d:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t89 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                t90 = (*out_edx);
                eax = t89;
                edx = t90;
E_1001f152:
                if ((uint8_t)eax != 0u)
                {
E_1001f15a:
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    *out_edx = edx;
                    t91 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t92 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t91) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    t93 = (*out_edx);
                    eax = t92;
                    edx = t93;
E_1001f164:
                    if ((uint8_t)eax != 0u)
                    {
E_1001f16c:
                        if ((XI_GLOBAL(uint8_t, 0x10456db0u)) == 0u)
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456db0u));
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456db0u));
E_1001f179:
                            d94 = (double)xi_ldf32(pnx_sp0 + (-468));
                            if (d94 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d94, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                            }
                            else
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d94, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1001f18e:
                                d95 = (double)(float)-(double)(XI_GLOBAL(float, 0x10456db4u));
                                xi_stf32(pnx_sp0 + (-480), (float)((float)d95));
                                *out_eax = eax;
                                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                t96 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                t97 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t96) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                                t98 = (*out_ecx);
                                t99 = (*out_edx);
                                eax = t97;
                                ecx = t98;
                                edx = t99;
E_1001f1a4:
                                if ((uint8_t)eax != 0u)
                                {
                                    loc_1e0_f = (double)xi_ldf32(pnx_sp0 + (-480));
                                }
                                else
                                {
E_1001f1a8:
                                    *out_eax = eax;
                                    *out_ecx = ecx;
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                    t100 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                                    t101 = (*out_ecx);
                                    t102 = (*out_edx);
                                    eax = t100;
                                    ecx = t101;
                                    edx = t102;
E_1001f1ad:
                                    *out_eax = eax;
                                    *out_ecx = ecx;
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                    t103 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                                    t104 = (*out_ecx);
                                    t105 = (*out_edx);
                                    ecx = t104;
                                    edx = t105;
                                    ebx = eax;
                                    eax = t103;
E_1001f1b4:
                                    xi_st32(pnx_sp0 + (-500), (uint32_t)(ebx + 0x50u));
                                    xi_st32(pnx_sp0 + (-504), (uint32_t)(eax + 0x44u));
                                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                    t106 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))), XI_CAST(uint32_t *, eax + 0x44u), XI_CAST(uint32_t *, ebx + 0x50u)), 0u);
                                    eax = t106;
                                    ebx = ebx + 0x50u;
E_1001f1c9:
                                    xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                                    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                                    *out_eax = eax;
                                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                                    t107 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356)), pnx_st, pnx_top, 0u);
                                    t108 = (*out_edx);
                                    d109 = xi_fpop(pnx_st, pnx_top);
                                    eax = t107;
                                    edx = t108;
                                    x0 = d109;
E_1001f1de:
                                    if (!(xi_fr(pnx_fcw, sqrt(x0)) < (double)(XI_GLOBAL(float, 0x10329a18u))))
                                    {
                                        x0 = xi_fr(pnx_fcw, sqrt(x0));
                                    }
                                    else
                                    {
                                        x0 = xi_fr(pnx_fcw, sqrt(x0));
E_1001f1f0:
                                        x0 = (double)(XI_GLOBAL(float, 0x10329a18u));
                                    }
E_1001f1f8:
                                    d110 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3e8u)) / x0) * (double)xi_ldf32(pnx_sp0 + (-480)));
                                    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d110));
                                    loc_1e0_f = (double)(float)d110;
                                }
E_1001f20a:
                                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                *out_edx = edx;
                                t111 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                                t112 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t111) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                                t113 = (*out_edx);
                                eax = t112;
                                edx = t113;
E_1001f214:
                                if ((uint8_t)eax == 0u) goto L_1001f237;
E_1001f218:
                                if ((xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                {
                                    eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                                    goto L_1001f237;
                                }
                                eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001f22d:
                                xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
                                loc_1e0 = 0u;
L_1001f24e: ;
E_1001f24e:
                                xi_st32(pnx_sp0 + (-500), (uint32_t)(loc_1e0));
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t115 = (uint32_t)(uintptr_t)((YmCameraManager_YmCameraManager_compute_pitch_matrix(0u, (struct YmCameraManager *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_1e0, esi, in_fswx, esi, loc_1e0, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
                                t116 = (*out_edx);
                                eax = t115;
                                edx = t116;
                            }
                        }
                    }
                }
E_1001f25a:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t117 = CTkInputCtrl_GetTargetACTORwithCheck(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                t118 = (*out_edx);
                eax = t117;
                edx = t118;
E_1001f265:
                if (eax != 0u)
                {
                    ebp = eax;
                }
                else
                {
E_1001f26b:
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t119 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                    eax = t119;
E_1001f275:
                    ebp = eax;
                }
E_1001f277:
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                t120 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t121 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t120) + (412))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                t122 = (*out_edx);
                eax = t121;
                edx = t122;
E_1001f281:
                if ((uint8_t)eax != 0u)
                {
E_1001f285:
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t123 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t124 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t123) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    eax = t124;
E_1001f28f:
                    d125 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)(XI_GLOBAL(float, 0x10456da0u)));
                    d126 = xi_fr(pnx_fcw, d125 + (double)xi_ldf32(self + (72)));
                    xi_stf32(self + (72), (float)((float)d126));
                    if (d125 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d125, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d125, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1001f2ad:
                        XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0xau);
;
                    }
                }
E_1001f2b7:
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                t127 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t128 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t127) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                t129 = (*out_ecx);
                t130 = (*out_edx);
                eax = t128;
                ecx = t129;
                edx = t130;
E_1001f2c1:
                xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-504), (uint32_t)(0x10456d9cu));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, 0x10456d9cu), eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t131 = (*out_edx);
                edx = t131;
E_1001f2cc:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                *out_edx = edx;
                t132 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t133 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t132) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                t134 = (*out_edx);
                eax = t133;
                edx = t134;
E_1001f2d9:
                xi_st8(pnx_sp0 + (-280), (uint8_t)((uint8_t)eax));
                if (ebp == 0u) goto L_1001f2e8;
E_1001f2e4:
                if (arg1 != ebp) goto L_1001f2f4;
L_1001f2e8: ;
E_1001f2e8:
                xi_st32(pnx_sp0 + (-500), (uint32_t)(1u));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                t135 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t135) + (820))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
                t136 = (*out_edx);
                edx = t136;
L_1001f2f4: ;
E_1001f2f4:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                t137 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t138 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t137) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                eax = t138;
E_1001f2fe:
                if ((uint8_t)eax == 0u)
                {
E_1001f44b:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    t183 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t184 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t183) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                    t185 = (*out_ecx);
                    t186 = (*out_edx);
                    eax = t184;
                    ecx = t185;
                    edx = t186;
E_1001f456:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340));
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t187 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))), eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                    t188 = (*out_ecx);
                    t189 = (*out_edx);
                    eax = t187;
                    ecx = t188;
                    edx = t189;
E_1001f464:
                    d190 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456da8u)) + (double)xi_ldf32(pnx_sp0 + (-336)));
                    xi_stf32(pnx_sp0 + (-336), (float)((float)(double)(float)d190));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t191 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    eax = t191;
E_1001f480:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    t192 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t193 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t192) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                    t194 = (*out_ecx);
                    t195 = (*out_edx);
                    ecx = t194;
                    edx = t195;
                    ebx = eax;
                    eax = t193;
E_1001f48d:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)(ebx + 0x44u));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t196 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))), XI_CAST(uint32_t *, ebx + 0x44u), XI_CAST(uint32_t *, eax)), 0u);
                    eax = t196;
                    ebx = ebx + 0x44u;
E_1001f49c:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    t197 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t198 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t197) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                    t199 = (*out_edx);
                    eax = t198;
                    edx = t199;
E_1001f4aa:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    *out_edx = edx;
                    t200 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t201 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t200) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax));
                    t202 = (*out_edx);
                    eax = t201;
                    edx = t202;
E_1001f4b5:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))));
                    *out_eax = eax;
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-492)));
                    t203 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-496)))), 0u);
                    t204 = (*out_ecx);
                    eax = t203;
                    ecx = t204;
E_1001f4c0:
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436))));
                    *out_ecx = ecx;
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436));
                    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-504)));
                    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-436)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
                    t205 = (*out_ecx);
                    t206 = (*out_edx);
                    ecx = t205;
                    edx = t206;
E_1001f4ca:
                    xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))));
                    xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-508)));
                    t207 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384)), 0u, pnx_st, pnx_top, 0u), 0u);
                    eax = t207;
E_1001f4d4:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t208 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-488)));
                    t209 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t208) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-492))));
                    t210 = (*out_ecx);
                    t211 = (*out_edx);
                    eax = t209;
                    ecx = t210;
                    edx = t211;
E_1001f4e1:
                    xi_st32(pnx_sp0 + (-492), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-432))));
                    xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-432))), eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_1001f4ec:
                    xi_st32(pnx_sp0 + (-492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-380))));
                    xi_st32(pnx_sp0 + (-496), (uint32_t)(0xdu));
                    xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-496)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (456))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
E_1001f500:
                    d212 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-436)) + (double)xi_ldf32(pnx_sp0 + (-384)));
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(0x3f000000u));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                    xi_stf32(pnx_sp0 + (-436), (float)((float)(double)(float)d212));
                    xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t213 = (vec3_lerp((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340)), 0x3f000000u, pnx_st, pnx_top, 0u), 0u);
                    t214 = (*out_edx);
                    eax = t213;
                    edx = t214;
E_1001f52b:
                    loc_1ec = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-380));
                }
                else
                {
E_1001f306:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t139 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t140 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t139) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    t141 = (*out_ecx);
                    t142 = (*out_edx);
                    eax = t140;
                    ecx = t141;
                    edx = t142;
E_1001f310:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t143 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))), eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                    eax = t143;
E_1001f31e:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t144 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t145 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t144) + (196))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    t146 = (*out_edx);
                    eax = t145;
                    edx = t146;
E_1001f32b:
                    if ((uint8_t)eax == 0x80u)
                    {
                        eax = (uint8_t)eax;
E_1001f364:
                        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t151 = (XiActor_GetGameStatus(arg1, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t152 = (*out_edx);
                        eax = t151;
                        edx = t152;
E_1001f373:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t153 = XiActor_fn_10084350(XI_CAST(struct XiActor *, arg1), eax, eax, eax);
                        t154 = (*out_edx);
                        eax = t153;
                        edx = t154;
E_1001f37b:
                        if ((uint8_t)eax != 0u) goto L_1001f3e7;
E_1001f37f:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t155 = (XiActor_GetGameStatus(arg1, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t156 = (*out_edx);
                        eax = t155;
                        edx = t156;
E_1001f386:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                        *out_eax = eax;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t157 = XiActor_fn_10084370(XI_CAST(struct XiActor *, arg1), eax, eax, arg1, eax);
                        eax = t157;
E_1001f38e:
                        if ((uint8_t)eax != 0u) goto L_1001f3e7;
E_1001f392:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(1u));
                        *out_eax = eax;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        t158 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t159 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t158) + (972))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
                        t160 = (*out_ecx);
                        t161 = (*out_edx);
                        eax = t159;
                        ecx = t160;
                        edx = t161;
E_1001f39e:
                        if (eax == 0u)
                        {
E_1001f3d6:
                            *out_eax = eax;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t167 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                            t168 = (*out_edx);
                            eax = t167;
                            edx = t168;
E_1001f3db:
                            t169 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
                            xi_st32(pnx_sp0 + (-336), (uint32_t)(t169));
                            loc_150 = t169;
                        }
                        else
                        {
E_1001f3a2:
                            d162 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
                            xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d162));
                            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                            *out_edx = edx;
                            t163 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t164 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t163) + (332))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                            t165 = (*out_edx);
                            eax = t164;
                            edx = t165;
E_1001f3b5:
                            if ((uint8_t)eax == 0u)
                            {
                                loc_150 = xi_ld32(pnx_sp0 + (-336));
                            }
                            else
                            {
E_1001f3b9:
                                d166 = (double)xi_ldf32(pnx_sp0 + (-480));
                                if ((xi_fsw(d166, (double)(XI_GLOBAL(float, 0x10329ea0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                                {
                                    eax = xi_fsw(d166, (double)(XI_GLOBAL(float, 0x10329ea0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                                    loc_150 = xi_ld32(pnx_sp0 + (-336));
                                }
                                else
                                {
                                    eax = xi_fsw(d166, (double)(XI_GLOBAL(float, 0x10329ea0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_1001f3cc:
                                    xi_st32(pnx_sp0 + (-480), (uint32_t)(0x40200000u));
                                    loc_150 = xi_ld32(pnx_sp0 + (-336));
                                }
                            }
                        }
L_1001f42e: ;
E_1001f42e:
                        d182 = xi_fr(pnx_fcw, cow_bits2f(loc_150) - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-480)) * (double)(XI_GLOBAL(float, 0x10329a30u))));
                        xi_stf32(pnx_sp0 + (-336), (float)((float)(double)(float)d182));
                        loc_1ec = xi_ld32(pnx_sp0 + (-492));
                    }
                    else
                    {
                        eax = (uint8_t)eax;
E_1001f337:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)(eax));
                        *out_eax = eax;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        t147 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t148 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t147) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
                        t149 = (*out_edx);
                        eax = t148;
                        edx = t149;
E_1001f34a:
                        d150 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-336)) + (double)xi_ldf32(pnx_sp0 + (-88)));
                        xi_stf32(pnx_sp0 + (-336), (float)((float)(double)(float)d150));
                        loc_1ec = xi_ld32(pnx_sp0 + (-492));
                    }
                }
E_1001f52e:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t215 = (XiActor_GetGameStatus(arg1, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t216 = (*out_ecx);
                t217 = (*out_edx);
                eax = t215;
                ecx = t216;
                edx = t217;
                ebx = ebx & 0xffffff00u;
E_1001f537:
                if (eax == 0x2fu) goto L_1001f54a;
E_1001f53c:
                if ((int32_t)eax <= 62) goto L_1001f546;
E_1001f541:
                if ((int32_t)eax <= 83) goto L_1001f54a;
L_1001f546: ;
E_1001f546:
                ebx = (ebx & 0xffffff00u) | 1u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1001f587: ;
E_1001f587:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t227 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                t228 = (*out_edx);
                eax = t227;
                edx = t228;
E_1001f58c:
                xi_st32(pnx_sp0 + (-500), (uint32_t)(eax + 0x50u));
                xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                *out_eax = eax + 0x50u;
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t229 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), eax + 0x50u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t230 = (*out_ecx);
                t231 = (*out_edx);
                eax = t229;
                ecx = t230;
                edx = t231;
E_1001f59a:
                if ((uint8_t)ebx == 1u)
                {
E_1001f5a2:
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t232 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                    t233 = (*out_ecx);
                    t234 = (*out_edx);
                    d235 = xi_fpop(pnx_st, pnx_top);
                    eax = t232;
                    ecx = t233;
                    edx = t234;
                    x0 = d235;
E_1001f5a7:
                    *out_ecx = ecx;
                    xi_fpush(pnx_st, pnx_top, x0);
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t236 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                    t237 = (*out_ecx);
                    eax = t236;
                    ecx = t237;
E_1001f5ac:
                    if ((int32_t)eax > 0)
                    {
E_1001f5b0:
                        ebx = eax;
L_1001f5b2: ;
E_1001f5b2:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))));
                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340));
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t238 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)))), 0u);
                        t239 = (*out_ecx);
                        eax = t238;
                        ecx = t239;
E_1001f5cc:
                        xi_st32(pnx_sp0 + (-512), (uint32_t)(0x3e800000u));
                        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                        (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))), 0x3e800000u), 0u);
                        t240 = (*out_edx);
                        edx = t240;
E_1001f5de:
                        xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                        xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                        xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-516)));
                        t241 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356)))), 0u);
                        t242 = (*out_ecx);
                        eax = t241;
                        ecx = t242;
E_1001f5f0:
                        if (ebx != 1u)
                        {
                            ebx = ebx - 1u;
                            goto L_1001f5b2;
                        }
                    }
                }
E_1001f5f6:
                xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-500)));
                t243 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                t244 = (*out_edx);
                eax = t243;
                edx = t244;
E_1001f600:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-496)));
                (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(pnx_sp0 + (-404)), eax, edi, edx, esi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t245 = (*out_edx);
                edx = t245;
E_1001f607:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                *out_edx = edx;
                t246 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t247 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t246) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                t248 = (*out_ecx);
                t249 = (*out_edx);
                eax = t247;
                ecx = t248;
                edx = t249;
E_1001f611:
                if ((uint8_t)eax == 0u)
                {
E_100201e6:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t562 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t563 = (*out_ecx);
                    t564 = (*out_edx);
                    eax = t562;
                    ecx = t563;
                    edx = t564;
E_100201eb:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t565 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t566 = (*out_ecx);
                    ecx = t566;
                    edi = eax;
                    eax = t565;
E_100201f2:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(edi + 0x50u));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)(eax + 0x44u));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), XI_CAST(uint32_t *, eax + 0x44u), XI_CAST(uint32_t *, edi + 0x50u)), 0u);
                    t567 = (*out_edx);
                    edx = t567;
E_10020204:
                    xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                    t568 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                    eax = t568;
E_10020216:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    t569 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                    t570 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t569) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                    t571 = (*out_edx);
                    eax = t570;
                    edx = t571;
E_10020224:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    *out_edx = edx;
                    t572 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-500)));
                    t573 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t572) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    t574 = (*out_edx);
                    eax = t573;
                    edx = t574;
E_1002022f:
                    xi_st32(pnx_sp0 + (-504), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                    xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-496)));
                    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-500)))), 0u);
                    t575 = (*out_ecx);
                    ecx = t575;
E_1002023a:
                    xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                    t576 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356)), pnx_st, pnx_top, 0u);
                    d577 = xi_fpop(pnx_st, pnx_top);
                    eax = t576;
                    x0 = d577;
E_1002024f:
                    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                    d578 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
                    xi_stf32(pnx_sp0 + (-480), (float)((float)d578));
                    *out_eax = eax;
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-516)));
                    t579 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388)), pnx_st, pnx_top, 0u);
                    t580 = (*out_ecx);
                    t581 = (*out_edx);
                    d582 = xi_fpop(pnx_st, pnx_top);
                    eax = t579;
                    ecx = t580;
                    edx = t581;
                    x0 = d582;
E_1002026a:
                    d583 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
                    xi_stf32(pnx_sp0 + (-464), (float)((float)d583));
                    d584 = (double)xi_ldf32(pnx_sp0 + (-480));
                    if (!(d584 < (double)(XI_GLOBAL(float, 0x10329a18u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d584, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx);
                        loc_1d0_f = d583;
                        loc_1e0 = xi_ld32(pnx_sp0 + (-480));
                        x0 = xi_fr(pnx_fcw, sqrt(x0));
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d584, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx);
                        loc_1d0_f = d583;
                        x0 = xi_fr(pnx_fcw, sqrt(x0));
E_10020284:
                        xi_st32(pnx_sp0 + (-480), (uint32_t)(0x3c23d70au));
                        loc_1e0 = 0x3c23d70au;
                    }
E_1002028c:
                    if (x0 < (double)(XI_GLOBAL(float, 0x10329a18u)))
                    {
E_10020299:
                        xi_st32(pnx_sp0 + (-464), (uint32_t)(0x3c23d70au));
                    }
E_100202a1:
                    d585 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / cow_bits2f(loc_1e0));
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(ecx));
                    xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d585));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-496)));
                    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))), cow_f2bits((double)(float)d585)), 0u);
                    t586 = (*out_ecx);
                    ecx = t586;
E_100202c4:
                    d587 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-464)));
                    xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d587));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                    *out_ecx = ecx;
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t588 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))), cow_f2bits((double)(float)d587)), 0u);
                    t589 = (*out_ecx);
                    t590 = (*out_edx);
                    eax = t588;
                    ecx = t589;
                    edx = t590;
E_100202e3:
                    xi_st32(pnx_sp0 + (-468), (uint32_t)(0u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t591 = player_can_use_item_gate();
                    t592 = (*out_ecx);
                    t593 = (*out_edx);
                    eax = t591;
                    ecx = t592;
                    edx = t593;
E_100202f3:
                    if ((uint8_t)eax == 0u) goto L_10020352;
E_100202f7:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t594 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, arg1));
                    t595 = (*out_edx);
                    eax = t594;
                    edx = t595;
E_100202fe:
                    if (eax == 2u) goto L_10020313;
E_10020303:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t596 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, arg1));
                    t597 = (*out_ecx);
                    t598 = (*out_edx);
                    eax = t596;
                    ecx = t597;
                    edx = t598;
E_1002030a:
                    if (eax != 7u) goto L_100203c5;
L_10020313: ;
E_10020313:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(1u));
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t599 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t600 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t599) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
                    t601 = (*out_ecx);
                    t602 = (*out_edx);
                    eax = t600;
                    ecx = t601;
                    edx = t602;
E_1002031f:
                    if (eax == 0u) goto L_100203c5;
E_10020327:
                    d603 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)));
                    d604 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20)));
                    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)d603));
                    if ((xi_fsw(d604, (double)(float)d603, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                    {
                        eax = xi_fsw(d604, (double)(float)d603, (*pnx_top), 1u, in_fswx) & 0x4100u;
                        x0 = d604;
                    }
                    else
                    {
                        eax = xi_fsw(d604, (double)(float)d603, (*pnx_top), 1u, in_fswx) & 0x4100u;
                        loc_1d4_f = (double)(float)d603;
                        x0 = d604;
E_10020344:
                        x0 = loc_1d4_f;
                    }
E_1002034a:
                    x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3acu)));
L_100203c1: ;
E_100203c1:
                    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)x0));
L_100203c5: ;
E_100203c5:
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t618 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
                    d619 = xi_fpop(pnx_st, pnx_top);
                    eax = t618;
                    x0 = d619;
E_100203ca:
                    d620 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-464)) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
                    d621 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                    d622 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3a8u)) + xi_fr(pnx_fcw, d620 + (double)xi_ldf32(pnx_sp0 + (-468)))) * d621);
                    d623 = xi_fr(pnx_fcw, d620 + (double)xi_ldf32(pnx_sp0 + (-468)));
                    xi_stf32(pnx_sp0 + (-424), (float)((float)(double)(float)d622));
                    d624 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d623 + (double)(XI_GLOBAL(float, 0x1032a3a4u))) * d621);
                    xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)d624));
                    d625 = xi_fr(pnx_fcw, atan2(xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3a0u)) / xi_fr(pnx_fcw, (double)(float)d622 + (double)xi_ldf32(pnx_sp0 + (-464)))), 1.0));
                    xi_stf32(pnx_sp0 + (-460), (float)((float)(double)(float)d625));
                    *out_eax = eax;
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t626 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420)), pnx_st, pnx_top, 0u);
                    t627 = (*out_ecx);
                    t628 = (*out_edx);
                    d629 = xi_fpop(pnx_st, pnx_top);
                    eax = t626;
                    ecx = t627;
                    edx = t628;
                    x0 = d629;
E_10020425:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x0);
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-488)));
                    t630 = pnx_gcall(0x10313820u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-496))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-492))));
                    t631 = (*out_ecx);
                    t632 = (*out_edx);
                    d633 = xi_fpop(pnx_st, pnx_top);
                    eax = t630;
                    ecx = t631;
                    edx = t632;
                    x0 = d633;
E_1002042d:
                    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)x0));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-496)));
                    t634 = player_can_use_item_gate();
                    t635 = (*out_ecx);
                    t636 = (*out_edx);
                    eax = t634;
                    ecx = t635;
                    edx = t636;
E_10020436:
                    if ((uint8_t)eax == 0u) goto L_10020446;
E_1002043a:
                    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-460)) * (double)(XI_GLOBAL(float, 0x10329d38u)));
L_10020465: ;
E_10020465:
                    xi_stf32(pnx_sp0 + (-460), (float)((float)(double)(float)x0));
                    loc_1cc_f = (double)(float)x0;
L_10020469: ;
E_10020469:
                    d637 = (double)xi_ldf32(pnx_sp0 + (-468));
                    if ((xi_fsw(d637, loc_1cc_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d637, loc_1cc_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d637, loc_1cc_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1002047e:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t638 = (Quat_SetIdentityChained((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t639 = (*out_edx);
                        eax = t638;
                        edx = t639;
E_10020487:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t640 = (Quat_SetIdentityChained((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t641 = (*out_edx);
                        eax = t640;
                        edx = t641;
E_10020493:
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-172)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t642 = (*out_ecx);
                        t643 = (*out_edx);
                        ecx = t642;
                        edx = t643;
E_1002049f:
                        d644 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-468)) - (double)xi_ldf32(pnx_sp0 + (-460)));
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(ecx));
                        xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d644));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t645 = KzFQuat_SetQuatFromVector_Rad(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324)), cow_f2bits((double)(float)d644), cow_f2bits((double)(float)d644), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t646 = (*out_edx);
                        eax = t645;
                        edx = t646;
E_100204c4:
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        (KzFQuat_KzFQuat_normalize(XI_CAST(struct KzFQuat *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), 0u, pnx_st, pnx_top, 0u), 0u);
E_100204cd:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t647 = (KzFQuat_RotVector(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t648 = (*out_ecx);
                        t649 = (*out_edx);
                        eax = t647;
                        ecx = t648;
                        edx = t649;
E_100204e3:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t650 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t651 = (*out_edx);
                        eax = t650;
                        edx = t651;
E_100204e8:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(eax + 0x50u));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        *out_eax = eax + 0x50u;
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t652 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), XI_CAST(uint32_t *, eax + 0x50u)), 0u);
                        t653 = (*out_ecx);
                        eax = t652;
                        ecx = t653;
E_100204f6:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        *out_eax = eax;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-500)));
                        t654 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t655 = (*out_edx);
                        eax = t654;
                        edx = t655;
E_10020503:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-496)));
                        t656 = (Camera_SetPosition(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), eax, eax, edx), 0u);
                        t657 = (*out_edx);
                        eax = t656;
                        edx = t657;
E_1002050a:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t658 = (KzFQuat_fn_10032a70(), 0u);
                        t659 = (*out_edx);
                        eax = t658;
                        edx = t659;
E_10020516:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t660 = (KzFQuat_fn_10032a70(), 0u);
                        t661 = (*out_edx);
                        eax = t660;
                        edx = t661;
E_10020522:
                        *out_eax = eax;
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t662 = (KzFQuat_fn_10032a70(), 0u);
                        t663 = (*out_ecx);
                        t664 = (*out_edx);
                        eax = t662;
                        ecx = t663;
                        edx = t664;
                    }
E_1002052b:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t665 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t666 = (*out_ecx);
                    t667 = (*out_edx);
                    eax = t665;
                    ecx = t666;
                    edx = t667;
E_10020530:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t668 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t669 = (*out_ecx);
                    t670 = (*out_edx);
                    ecx = t669;
                    edx = t670;
                    edi = eax;
                    eax = t668;
E_10020537:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(edi + 0x50u));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)(eax + 0x44u));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t671 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), XI_CAST(uint32_t *, eax + 0x44u), XI_CAST(uint32_t *, edi + 0x50u)), 0u);
                    eax = t671;
E_10020549:
                    xi_st32(pnx_sp0 + (-512), (uint32_t)(0x3f000000u));
                    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                    *out_eax = eax;
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                    t672 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))), 0x3f000000u), 0u);
                    t673 = (*out_ecx);
                    t674 = (*out_edx);
                    eax = t672;
                    ecx = t673;
                    edx = t674;
E_1002055d:
                    d675 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-464)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
                    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d675));
                    d676 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-424)) + (double)(float)d675);
                    d677 = (double)xi_ldf32(pnx_sp0 + (-480));
                    if ((xi_fsw(d676, d677, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                    {
                        eax = xi_fsw(d676, d677, (*pnx_top), 1u, in_fswx) & 0x4100u;
                        x0 = d676;
                    }
                    else
                    {
                        eax = xi_fsw(d676, d677, (*pnx_top), 1u, in_fswx) & 0x4100u;
                        loc_1d0_f = (double)(float)d675;
                        x0 = d676;
E_10020583:
                        d678 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-284)) + loc_1d0_f);
                        d679 = (double)xi_ldf32(pnx_sp0 + (-480));
                        if (d678 < d679)
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d678, d679, (*pnx_top), 1u, in_fswx);
                            x0 = d678;
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d678, d679, (*pnx_top), 1u, in_fswx);
                            x0 = d678;
E_1002059b:
                            x0 = (double)xi_ldf32(pnx_sp0 + (-480));
                        }
                    }
E_100205a1:
                    d680 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(pnx_sp0 + (-480)));
                    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
                    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)d680));
                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                    t681 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                    d682 = xi_fpop(pnx_st, pnx_top);
                    eax = t681;
                    x0 = d682;
E_100205b6:
                    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                    {
                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100205c5:
                        x2 = (double)xi_ldf32(pnx_sp0 + (-464));
                        x1 = cow_bits2f(0u);
L_100205cd: ;
E_100205cd:
                        d683 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329ce4u)) * x2);
                        d684 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu)));
                        if ((xi_fsw(d684, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
                        {
                            eax = xi_fsw(d684, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 3u, in_fswx) & 0x4100u;
                            x2 = xi_fr(pnx_fcw, x2 - d683);
                            x1 = xi_fr(pnx_fcw, x1 + d683);
                            x0 = d684;
                            goto L_100205cd;
                        }
                        x2 = xi_fr(pnx_fcw, x2 - d683);
                        x1 = xi_fr(pnx_fcw, x1 + d683);
                        x0 = d684;
E_100205f6:
                        xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)x1));
                    }
E_100205fc:
                    t685 = xi_ld32(pnx_sp0 + (-480));
                    xi_st32(pnx_sp0 + (-500), (uint32_t)(t685));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))), t685), 0u);
                    t686 = (*out_edx);
                    edx = t686;
E_10020618:
                    xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                    t687 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324)))), 0u);
                    t688 = (*out_ecx);
                    t689 = (*out_edx);
                    eax = t687;
                    ecx = t688;
                    edx = t689;
E_1002062a:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-516)));
                    t690 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t691 = (*out_ecx);
                    eax = t690;
                    ecx = t691;
E_1002062f:
                    xi_st32(pnx_sp0 + (-520), (uint32_t)(eax + 0x50u));
                    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                    *out_ecx = ecx;
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
                    (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), XI_CAST(uint32_t *, eax + 0x50u)), 0u);
                    t692 = (*out_ecx);
                    t693 = (*out_edx);
                    ecx = t692;
                    edx = t693;
E_1002063d:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-500)));
                    t694 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t695 = (*out_edx);
                    eax = t694;
                    edx = t695;
E_1002064a:
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-496)));
                    t696 = (Camera_SetPosition(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), eax, eax, edx), 0u);
                    eax = t696;
E_10020651:
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t697 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    eax = t697;
E_1002065b:
                    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-440), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    t698 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t699 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    eax = t699;
E_1002066b:
                    t700 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                    xi_st32(pnx_sp0 + (-436), (uint32_t)(t700));
                    *out_eax = t700;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t701 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    eax = t701;
E_1002067c:
                    t702 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                    xi_st32(pnx_sp0 + (-432), (uint32_t)(t702));
                    *out_eax = t702;
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t703 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                    eax = t703;
E_1002068d:
                    d704 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-436)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
                    t705 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
                    xi_st32(pnx_sp0 + (-428), (uint32_t)(t705));
                    xi_stf32(pnx_sp0 + (-436), (float)((float)(double)(float)d704));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))), (uint32_t)(uintptr_t)(pnx_sp0 + (-440)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                    t706 = (*out_edx);
                    edx = t706;
E_100206b4:
                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                    t707 = xi_ld32(pnx_sp0 + (-472)) + 0x44u;
                    xi_st32(pnx_sp0 + (-504), (uint32_t)(t707));
                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                    *out_edx = edx;
                    t708 = (XI_GLOBAL(uint32_t, 0x10631f24u));
                    t709 = xi_ld32(pnx_sp0 + (-472));
                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                    t710 = (VCalibrate2_fn_101815b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440)), t707, edi, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440)), t707, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t711 = (*out_ecx);
                    t712 = (*out_edx);
                    eax = t710;
                    ecx = t711;
                    edx = t712;
                    ebx = t709;
                    edi = t707;
E_100206d4:
                    if ((uint8_t)eax != 0u)
                    {
E_100206dc:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(edi));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t713 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, edi)), 0u);
                        t714 = (*out_edx);
                        eax = t713;
                        edx = t714;
E_100206ef:
                        xi_st32(pnx_sp0 + (-512), (uint32_t)(edi));
                        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                        *out_eax = eax;
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                        t715 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), edi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t716 = (*out_ecx);
                        t717 = (*out_edx);
                        d718 = xi_fpop(pnx_st, pnx_top);
                        eax = t715;
                        ecx = t716;
                        edx = t717;
                        x0 = d718;
E_100206fa:
                        xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)x0));
                        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            loc_1d4_f = (double)(float)x0;
E_10020710:
                            d719 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / loc_1d4_f);
                            xi_st32(pnx_sp0 + (-500), (uint32_t)(ecx));
                            xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d719));
                            xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                            *out_ecx = ecx;
                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372));
                            xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                            (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), cow_f2bits((double)(float)d719)), 0u);
                            t720 = (*out_ecx);
                            t721 = (*out_edx);
                            ecx = t720;
                            edx = t721;
E_1002072b:
                            d722 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-468)) + (double)(XI_GLOBAL(float, 0x1032a39cu)));
                            xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d722));
                            xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t723 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), cow_f2bits((double)(float)d722)), 0u);
                            t724 = (*out_edx);
                            eax = t723;
                            edx = t724;
E_10020748: ;
                        }
E_1002074b:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(edi));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                        *out_eax = eax;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t725 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), XI_CAST(uint32_t *, edi)), 0u);
                        eax = t725;
E_10020756:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        (Camera_SetPosition(ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-372)), eax, ebx, edx), 0u);
                        t726 = (*out_edx);
                        edx = t726;
                    }
E_10020765:
                    t727 = xi_ld32(pnx_sp0 + (-472));
                    XI_GLOBAL(uint32_t, 0x10456d7cu) = (uint32_t)(0x41a00000u);
;
                    edi = t727;
                }
                else
                {
E_1001f619:
                    if ((XI_GLOBAL(uint32_t, 0x10456d70u)) == 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x10456d70u));
E_1001f76e:
                        if ((XI_GLOBAL(uint8_t, 0x10456d84u)) == 0u)
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456d84u));
                            goto L_1001f7de;
                        }
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456d84u));
E_1001f777:
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t282 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
                        t283 = (*out_ecx);
                        t284 = (*out_edx);
                        d285 = xi_fpop(pnx_st, pnx_top);
                        eax = t282;
                        ecx = t283;
                        edx = t284;
                        x0 = d285;
E_1001f77c:
                        d286 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3dcu)) - x0) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
                        xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d286));
                        if (!((double)(XI_GLOBAL(float, 0x1032a3f0u)) < (double)(float)d286))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1032a3f0u)), (double)(float)d286, (*pnx_top), 0u, in_fswx);
                            loc_1e0_f = (double)(float)d286;
                            goto L_1001f7c7;
                        }
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1032a3f0u)), (double)(float)d286, (*pnx_top), 0u, in_fswx);
                        loc_1e0_f = (double)(float)d286;
E_1001f79d:
                        if (!(loc_1e0_f < (double)(XI_GLOBAL(float, 0x1032961cu))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1e0_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
                            goto L_1001f7c7;
                        }
E_1001f7ae:
                        xi_st32(pnx_sp0 + (-480), (uint32_t)(0x43af0000u));
                        XI_GLOBAL(uint8_t, 0x10456d84u) = (uint8_t)(0u);
;
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(0x43af0000u));
                        eax = 0x43af0000u;
                        loc_1f4 = 0x43af0000u;
L_1001f94f: ;
E_1001f94f:
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t356 = (YmDB_SetProjection(loc_1f4, eax, ecx, edx), 0u);
                        t357 = (*out_ecx);
                        t358 = (*out_edx);
                        eax = t356;
                        ecx = t357;
                        edx = t358;
E_1001f954:
                        *out_ecx = ecx;
                        *out_edx = edx;
                        d359 = (double)xi_ldf32(pnx_sp0 + (-480));
                        xi_fpush(pnx_st, pnx_top, d359);
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-500)));
                        t360 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                        t361 = (*out_ecx);
                        t362 = (*out_edx);
                        eax = t360;
                        ecx = t361;
                        edx = t362;
E_1001f95d:
                        xi_st32(pnx_sp0 + (-504), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-508), (uint32_t)(0x49u));
                        xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-500)));
                        t363 = (FsConfig_setConfigValue(0x49u, eax, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                        eax = t363;
E_1001f965:
L_1001f968: ;
E_1001f968:
                        *out_eax = eax;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        t364 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-496)));
                        t365 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t364) + (832))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                        t366 = (*out_ecx);
                        t367 = (*out_edx);
                        eax = t365;
                        ecx = t366;
                        edx = t367;
E_1001f972:
                        if ((uint8_t)eax == 0u)
                        {
E_1001f97a:
                            xi_st32(pnx_sp0 + (-500), (uint32_t)(0x91u));
                            xi_st8(pnx_sp0 + (-473), (uint8_t)(1u));
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t368 = (config_get_value(0x91u, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                            t369 = (*out_ecx);
                            t370 = (*out_edx);
                            eax = t368;
                            ecx = t369;
                            edx = t370;
E_1001f989:
                            if (eax != 0u)
                            {
E_1001f994:
                                xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                                xi_st32(pnx_sp0 + (-504), (uint32_t)(edi + 0x44u));
                                xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, edi + 0x44u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)))), 0u);
                                t371 = (*out_ecx);
                                ecx = t371;
E_1001f9a7:
                                xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
                                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                *out_ecx = ecx;
                                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                                t372 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), pnx_st, pnx_top, 0u);
                                t373 = (*out_ecx);
                                t374 = (*out_edx);
                                d375 = xi_fpop(pnx_st, pnx_top);
                                eax = t372;
                                ecx = t373;
                                edx = t374;
                                x0 = d375;
E_1001f9be:
                                if (!(xi_fr(pnx_fcw, sqrt(x0)) < (double)(XI_GLOBAL(float, 0x10329d38u))))
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 1u, in_fswx);
                                    x0 = xi_fr(pnx_fcw, sqrt(x0));
E_1001fa32: ;
                                }
                                else
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 1u, in_fswx);
                                    x0 = xi_fr(pnx_fcw, sqrt(x0));
E_1001f9d0:
                                    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                    {
                                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                                    }
                                    else
                                    {
                                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001f9df:
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                        xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                                        t376 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
                                        t377 = (*out_ecx);
                                        eax = t376;
                                        ecx = t377;
E_1001f9e9:
                                        xi_st32(pnx_sp0 + (-504), (uint32_t)(0x40466666u));
                                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-500)));
                                        (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), 0x40466666u), 0u);
                                        t378 = (*out_edx);
                                        edx = t378;
E_1001f9f8:
                                        xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                                        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                        xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-508)));
                                        (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)))), 0u);
E_1001fa07:
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                                        t379 = (XI_GLOBAL(uint32_t, 0x10631f24u));
                                        xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                                        t380 = (VCalibrate2_fn_101815b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), edi, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                        t381 = (*out_ecx);
                                        t382 = (*out_edx);
                                        eax = t380;
                                        ecx = t381;
                                        edx = t382;
E_1001fa27:
                                        if ((uint8_t)eax != 0u)
                                        {
E_1001fa2b:
                                            xi_st8(pnx_sp0 + (-473), (uint8_t)(0u));
                                        }
                                    }
                                }
                            }
E_1001fa34:
                            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t383 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                            t384 = (*out_ecx);
                            t385 = (*out_edx);
                            d386 = xi_fpop(pnx_st, pnx_top);
                            eax = t383;
                            ecx = t384;
                            edx = t385;
                            x0 = d386;
E_1001fa3d:
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_fpush(pnx_st, pnx_top, x0);
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t387 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            t388 = (*out_ecx);
                            t389 = (*out_edx);
                            eax = t387;
                            ecx = t388;
                            edx = t389;
E_1001fa42:
                            if ((int32_t)eax > 0)
                            {
E_1001fa4a:
L_1001fa4f: ;
E_1001fa4f:
                                d390 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456d7cu)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
                                XI_GLOBAL(float, 0x10456d7cu) = (float)d390;
;
                                if ((xi_fsw(d390, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                                {
                                    eax = xi_fsw(d390, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                                    loc_180 = xi_ld32(pnx_sp0 + (-384));
                                }
                                else
                                {
E_1001fa74:
                                    xi_st32(pnx_sp0 + (-500), (uint32_t)(edi + 0x44u));
                                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    XI_GLOBAL(uint32_t, 0x10456d7cu) = (uint32_t)(0u);
;
                                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                    t391 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), XI_CAST(uint32_t *, edi + 0x44u)), 0u);
                                    t392 = (*out_edx);
                                    eax = t391;
                                    edx = t392;
                                    ebp = edi + 0x44u;
E_1001fa91:
                                    xi_st32(pnx_sp0 + (-512), (uint32_t)(ebp));
                                    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                                    *out_eax = eax;
                                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                                    t393 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                    t394 = (*out_ecx);
                                    t395 = (*out_edx);
                                    d396 = xi_fpop(pnx_st, pnx_top);
                                    eax = t393;
                                    ecx = t394;
                                    edx = t395;
                                    x0 = d396;
E_1001fa9c:
                                    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)x0));
                                    xi_st32(pnx_sp0 + (-520), (uint32_t)(0x91u));
                                    *out_ecx = ecx;
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-516)));
                                    t397 = (config_get_value(0x91u, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                                    t398 = (*out_ecx);
                                    t399 = (*out_edx);
                                    eax = t397;
                                    ecx = t398;
                                    edx = t399;
E_1001faaa:
                                    if (eax == 0u)
                                    {
                                        loc_180 = xi_ld32(pnx_sp0 + (-384));
                                    }
                                    else
                                    {
E_1001fab5:
                                        d400 = (double)xi_ldf32(pnx_sp0 + (-464));
                                        if (!(d400 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d400, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                            x0 = (double)xi_ldf32(pnx_sp0 + (-464));
                                        }
                                        else
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d400, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                            x0 = (double)xi_ldf32(pnx_sp0 + (-464));
E_1001faca:
                                            x0 = -x0;
                                        }
E_1001facc:
                                        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
                                        {
                                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                                            goto L_1001fb01;
                                        }
                                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_1001fadb:
                                        d401 = (double)xi_ldf32(pnx_sp0 + (-460));
                                        if (!(d401 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d401, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                            x0 = (double)xi_ldf32(pnx_sp0 + (-460));
                                        }
                                        else
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d401, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                            x0 = (double)xi_ldf32(pnx_sp0 + (-460));
E_1001faf0:
                                            x0 = -x0;
                                        }
E_1001faf2:
                                        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_1001fb25;
                                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u;
L_1001fb01: ;
E_1001fb01:
                                        *out_eax = eax;
                                        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                        t402 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                        xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-496)));
                                        t403 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t402) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                                        t404 = (*out_ecx);
                                        t405 = (*out_edx);
                                        eax = t403;
                                        ecx = t404;
                                        edx = t405;
E_1001fb0b:
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                                        xi_st32(pnx_sp0 + (-504), (uint32_t)(0x10456d90u));
                                        *out_ecx = ecx;
                                        *out_edx = edx;
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, 0x10456d90u), eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                                        t406 = (*out_ecx);
                                        t407 = (*out_edx);
                                        ecx = t406;
                                        edx = t407;
E_1001fb16:
                                        XI_GLOBAL(uint32_t, 0x10456d8cu) = (uint32_t)(4u);
;
L_1001fb32: ;
E_1001fb32:
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)(0x10456d90u));
                                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        t408 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))), 0x10456d90u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                                        eax = t408;
E_1001fb41:
                                        *out_eax = eax;
                                        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                        t409 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        t410 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t409) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                                        t411 = (*out_ecx);
                                        t412 = (*out_edx);
                                        eax = t410;
                                        ecx = t411;
                                        edx = t412;
E_1001fb4e:
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        t413 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))), eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                                        eax = t413;
E_1001fb5c:
                                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                                        xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                                        xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
                                        xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
                                        *out_eax = eax;
                                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-504)));
                                        t414 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                        t415 = (*out_ecx);
                                        t416 = (*out_edx);
                                        d417 = xi_fpop(pnx_st, pnx_top);
                                        eax = t414;
                                        ecx = t415;
                                        edx = t416;
                                        x0 = d417;
E_1001fb84:
                                        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1001fbaf;
E_1001fb96:
                                        t418 = (XI_GLOBAL(uint32_t, 0x10456d8cu)) - 1u;
                                        t419 = (XI_GLOBAL(uint32_t, 0x10456d8cu));
                                        XI_GLOBAL(uint32_t, 0x10456d8cu) = (uint32_t)(t418);
;
                                        if ((int32_t)(t419 - 1u) >= 0) goto L_1001fbaf;
                                        eax = t418;
E_1001fba3:
                                        XI_GLOBAL(uint32_t, 0x10456d8cu) = (uint32_t)(0u);
;
                                        loc_180 = 0u;
L_1001fbbc: ;
E_1001fbbc:
                                        d420 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-480));
                                        xi_stf32(pnx_sp0 + (-420), (float)((float)d420));
                                        xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
                                        xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
                                        *out_eax = eax;
                                        *out_edx = edx;
                                        xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-496)));
                                        t421 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                                        t422 = (*out_edx);
                                        eax = t421;
                                        edx = t422;
E_1001fbe2:
                                        *out_edx = edx;
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)))), 0u);
                                        t423 = (*out_edx);
                                        edx = t423;
E_1001fbee:
                                        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                        *out_edx = edx;
                                        t424 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        t425 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t424) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                                        t426 = (*out_edx);
                                        eax = t425;
                                        edx = t426;
E_1001fbf8:
                                        t427 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)(t427));
                                        *out_eax = eax;
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        t428 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), t427, t427, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                                        eax = t428;
E_1001fc08:
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), (uint32_t)(uintptr_t)(pnx_sp0 + (-420)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                                        t429 = (*out_edx);
                                        edx = t429;
E_1001fc19:
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        t430 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                                        t431 = (*out_ecx);
                                        eax = t430;
                                        ecx = t431;
E_1001fc28:
                                        d432 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) - (double)xi_ldf32(pnx_sp0 + (-404)));
                                        xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
                                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                                        xi_stf32(pnx_sp0 + (-372), (float)((float)(double)(float)d432));
                                        d433 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (8)) - (double)xi_ldf32(pnx_sp0 + (-396)));
                                        xi_stf32(pnx_sp0 + (-364), (float)((float)(double)(float)d433));
                                        *out_ecx = ecx;
                                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-504)));
                                        (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-440)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
                                        t434 = (*out_ecx);
                                        t435 = (*out_edx);
                                        ecx = t434;
                                        edx = t435;
E_1001fc59:
                                        xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                                        xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-508)));
                                        t436 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372)), 0u, pnx_st, pnx_top, 0u), 0u);
                                        eax = t436;
E_1001fc66:
                                        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                                        xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                                        *out_eax = eax;
                                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                                        xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-512)));
                                        t437 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372)), pnx_st, pnx_top, 0u);
                                        t438 = (*out_edx);
                                        d439 = xi_fpop(pnx_st, pnx_top);
                                        eax = t437;
                                        edx = t438;
                                        x0 = d439;
E_1001fc78:
                                        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                                        {
                                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1001fcf1: ;
                                        }
                                        else
                                        {
                                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1001fc8a:
                                            if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a3ccu))))
                                            {
                                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3ccu)), (*pnx_top), 0u, in_fswx);
                                            }
                                            else
                                            {
E_1001fc97:
                                                xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                                                xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                                                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                                                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                                                xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-496)));
                                                t440 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)))), 0u);
                                                t441 = (*out_ecx);
                                                eax = t440;
                                                ecx = t441;
E_1001fca6:
                                                xi_st32(pnx_sp0 + (-508), (uint32_t)(ebp));
                                                xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                                                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-504)));
                                                (Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))), XI_CAST(uint32_t *, ebp)), 0u);
                                                t442 = (*out_edx);
                                                edx = t442;
E_1001fcb1:
                                                d443 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint32_t, 0x1035121cu)) * (double)(XI_GLOBAL(float, 0x10329a18u))) * (double)(XI_GLOBAL(float, 0x1032a3e0u)));
                                                xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d443));
                                                xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                                                xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                                                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                                                *out_edx = edx;
                                                xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-496)));
                                                t444 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))), cow_f2bits((double)(float)d443)), 0u);
                                                t445 = (*out_edx);
                                                eax = t444;
                                                edx = t445;
E_1001fcd8:
                                                d446 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-420)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)));
                                                xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d446));
                                                d447 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (8)));
                                                xi_stf32(XI_PTR(unsigned char *, ebp) + (8), (float)((float)d447));
                                            }
                                        }
E_1001fcf3:
                                        *out_eax = eax;
                                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252));
                                        *out_edx = edx;
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        t448 = (MathVector_Nop(), 0u);
                                        t449 = (*out_ecx);
                                        t450 = (*out_edx);
                                        eax = t448;
                                        ecx = t449;
                                        edx = t450;
                                        loc_180 = xi_ld32(pnx_sp0 + (-384));
                                    }
L_1001fcff: ;
E_1001fcff:
                                    d451 = (double)xi_ldf32(pnx_sp0 + (-480));
                                    if ((xi_fsw(d451, (double)(XI_GLOBAL(float, 0x1032a3c8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                    {
                                        eax = xi_fsw(d451, (double)(XI_GLOBAL(float, 0x1032a3c8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                                        goto L_1001fd2e;
                                    }
                                    eax = xi_fsw(d451, (double)(XI_GLOBAL(float, 0x1032a3c8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001fd12:
                                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    *out_ecx = ecx;
                                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-456)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
                                    t452 = (*out_ecx);
                                    t453 = (*out_edx);
                                    ecx = t452;
                                    edx = t453;
E_1001fd1c:
                                    loc_180 = xi_ld32(pnx_sp0 + (-384));
                                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-480)) - (double)(XI_GLOBAL(float, 0x1032a3c8u))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
L_1001fd52: ;
E_1001fd52:
                                    xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)x0));
                                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                    t456 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), cow_f2bits((double)(float)x0)), 0u);
                                    t457 = (*out_edx);
                                    eax = t456;
                                    edx = t457;
E_1001fd5f:
                                    xi_st32(pnx_sp0 + (-508), (uint32_t)(ebp));
                                    xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    *out_eax = eax;
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-504)));
                                    t458 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, ebp)), 0u);
                                    eax = t458;
E_1001fd6a:
                                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    *out_eax = eax;
                                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                    xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-496)));
                                    t459 = (Camera_SetPosition(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), eax, edi, edx), 0u);
                                    t460 = (*out_ecx);
                                    t461 = (*out_edx);
                                    eax = t459;
                                    ecx = t460;
                                    edx = t461;
                                    loc_180 = xi_ld32(pnx_sp0 + (-384));
L_1001fd79: ;
E_1001fd79:
                                    if (xi_ld8(pnx_sp0 + (-473)) == 0u)
                                    {
                                        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-473));
                                    }
                                    else
                                    {
                                        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-473));
E_1001fd85:
                                        d462 = (double)xi_ldf32(pnx_sp0 + (-480));
                                        if (d462 < (double)(XI_GLOBAL(float, 0x10329d38u)))
                                        {
E_1001fd96:
                                            d463 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329d38u)) - (double)xi_ldf32(pnx_sp0 + (-480)));
                                            xi_st32(pnx_sp0 + (-500), (uint32_t)(ecx));
                                            d464 = xi_fr(pnx_fcw, d463 * (double)(XI_GLOBAL(float, 0x1032a3c0u)));
                                            xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d464));
                                            xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                            *out_edx = edx;
                                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                            t465 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), cow_f2bits((double)(float)d464)), 0u);
                                            t466 = (*out_edx);
                                            eax = t465;
                                            edx = t466;
E_1001fdb4:
                                            xi_st32(pnx_sp0 + (-508), (uint32_t)(ebp));
                                            xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                            *out_eax = eax;
                                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-504)));
                                            t467 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, ebp)), 0u);
                                            eax = t467;
E_1001fdbf:
                                            xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                            xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-496)));
                                            (Camera_SetPosition(edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-456)), eax, edi, edx), 0u);
                                            t468 = (*out_edx);
                                            edx = t468;
E_1001fdce:
                                            XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0xau);
;
                                            loc_180 = xi_ld32(pnx_sp0 + (-384));
                                        }
E_1001fdd4:
                                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                                        xi_st32(pnx_sp0 + (-504), (uint32_t)(ebp));
                                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, ebp), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)))), 0u);
                                        t469 = (*out_ecx);
                                        ecx = t469;
E_1001fde4:
                                        xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                        xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
                                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                        *out_ecx = ecx;
                                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                                        t470 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), pnx_st, pnx_top, 0u);
                                        t471 = (*out_ecx);
                                        t472 = (*out_edx);
                                        d473 = xi_fpop(pnx_st, pnx_top);
                                        eax = t470;
                                        ecx = t471;
                                        edx = t472;
                                        x0 = d473;
E_1001fdfb:
                                        d474 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
                                        xi_stf32(pnx_sp0 + (-480), (float)((float)d474));
                                        if (!(xi_fr(pnx_fcw, sqrt(x0)) < (double)(XI_GLOBAL(float, 0x10329d38u))))
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 0u, in_fswx);
                                            loc_180 = xi_ld32(pnx_sp0 + (-384));
                                        }
                                        else
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 0u, in_fswx);
                                            loc_1e0_f = d474;
E_1001fe11:
                                            xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                            xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                                            (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-456)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
                                            t475 = (*out_ecx);
                                            ecx = t475;
E_1001fe1b:
                                            d476 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-456)) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329d38u)) - (double)xi_ldf32(pnx_sp0 + (-480))));
                                            d477 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329d38u)) - (double)xi_ldf32(pnx_sp0 + (-480)));
                                            xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                            xi_st32(pnx_sp0 + (-508), (uint32_t)(ebp));
                                            xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                            d478 = xi_fr(pnx_fcw, d476 * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
                                            xi_stf32(pnx_sp0 + (-456), (float)((float)(double)(float)d478));
                                            d479 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-448)) * d477) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
                                            xi_stf32(pnx_sp0 + (-448), (float)((float)(double)(float)d479));
                                            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-500)));
                                            t480 = (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, ebp), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)))), 0u);
                                            eax = t480;
E_1001fe57:
                                            t481 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
                                            xi_st32(pnx_sp0 + (-452), (uint32_t)(t481));
                                            xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                            *out_eax = eax;
                                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                            xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-496)));
                                            t482 = (Camera_SetPosition(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), eax, edi, edx), 0u);
                                            t483 = (*out_ecx);
                                            t484 = (*out_edx);
                                            eax = t482;
                                            ecx = t483;
                                            edx = t484;
E_1001fe6d:
                                            XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0xau);
;
                                            loc_180 = xi_ld32(pnx_sp0 + (-384));
                                        }
                                    }
                                }
E_1001fe73:
                                t485 = xi_ld32(pnx_sp0 + (-472)) + 1u;
                                xi_st32(pnx_sp0 + (-472), (uint32_t)(t485));
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                t486 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                                t487 = (*out_ecx);
                                t488 = (*out_edx);
                                d489 = xi_fpop(pnx_st, pnx_top);
                                eax = t486;
                                ecx = t487;
                                edx = t488;
                                ebp = t485;
                                x0 = d489;
E_1001fe81:
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_fpush(pnx_st, pnx_top, x0);
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                t490 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                t491 = (*out_ecx);
                                t492 = (*out_edx);
                                eax = t490;
                                ecx = t491;
                                edx = t492;
E_1001fe86:
                                if ((int32_t)ebp < (int32_t)eax) goto L_1001fa4f;
E_1001fe8e: ;
                            }
                        }
E_1001fe90:
                        if ((XI_GLOBAL(uint32_t, 0x10456d74u)) == 0u)
                        {
E_1001fe98:
                            if ((double)(XI_GLOBAL(float, 0x10456d7cu)) <= (double)(XI_GLOBAL(float, 0x103295d8u)))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1001feab:
                                d493 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (84)));
                                if (!(d493 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d493, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                    x0 = d493;
                                }
                                else
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d493, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                    x0 = d493;
E_1001febe:
                                    x0 = -x0;
                                }
E_1001fec0:
                                if (x0 < (double)(XI_GLOBAL(float, 0x10456d78u)))
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10456d78u)), (*pnx_top), 1u, in_fswx);
E_1001fecd:
                                    d494 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                                    d495 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (84));
                                    if (d494 < d495)
                                    {
E_1001feda:
                                        d496 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456d78u)) - x0));
                                        xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d496));
                                    }
                                }
E_1001fee8: ;
                            }
                        }
E_1001feea:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t497 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t498 = (*out_edx);
                        eax = t497;
                        edx = t498;
E_1001fefc:
                        if (!((double)(XI_GLOBAL(float, 0x10456d7cu)) <= (double)(XI_GLOBAL(float, 0x103295d8u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                            goto L_1001ff32;
                        }
E_1001ff12:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)(edi + 0x44u));
                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
                        t499 = (XI_GLOBAL(uint32_t, 0x10631f24u));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t500 = (VCalibrate2_fn_101815b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), edi + 0x44u, edi, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), edi + 0x44u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t501 = (*out_ecx);
                        t502 = (*out_edx);
                        eax = t500;
                        ecx = t501;
                        edx = t502;
                        ebp = edi + 0x44u;
E_1001ff2e:
                        if ((uint8_t)eax != 0u) goto L_1001ff49;
L_1001ff32: ;
E_1001ff32:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        (YmCameraManager_YmCameraManager_copy_position_if_far(XI_CAST(struct YmCameraManager *, edi + 0xbcu), (uint32_t)(uintptr_t)(pnx_sp0 + (-404)), 1u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t518 = (*out_ecx);
                        t519 = (*out_edx);
                        ecx = t518;
                        edx = t519;
E_1001ff44:
                        ebx = 0u;
                    }
                    else
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x10456d70u));
E_1001f628:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))), (uint32_t)(uintptr_t)(pnx_sp0 + (-404)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t250 = (*out_ecx);
                        t251 = (*out_edx);
                        ecx = t250;
                        edx = t251;
E_1001f63a:
                        if ((XI_GLOBAL(uint32_t, 0x10456d74u)) == 0u)
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x10456d74u));
                        }
                        else
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x10456d74u));
E_1001f646:
                            xi_st8(XI_PTR(unsigned char *, edi) + (240), (uint8_t)(0u));
                        }
E_1001f64c:
                        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (240)) >= 4)
                        {
E_1001f667:
                            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t252 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                            t253 = (*out_ecx);
                            t254 = (*out_edx);
                            d255 = xi_fpop(pnx_st, pnx_top);
                            eax = t252;
                            ecx = t253;
                            edx = t254;
                            x0 = d255;
E_1001f670:
                            *out_edx = edx;
                            xi_fpush(pnx_st, pnx_top, x0);
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t256 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            t257 = (*out_edx);
                            eax = t256;
                            edx = t257;
E_1001f675:
                            if ((int32_t)eax <= 0)
                            {
                                ebx = 0u;
                            }
                            else
                            {
E_1001f67d:
                                ebx = edi + 0xbcu;
L_1001f683: ;
E_1001f683:
                                xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372));
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                t258 = (YmCameraManager_fn_1001e3b0(ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                eax = t258;
E_1001f68f:
                                xi_st32(pnx_sp0 + (-500), (uint32_t)(edi + 0x44u));
                                xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                                xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372));
                                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), XI_CAST(uint32_t *, edi + 0x44u)), 0u);
                                t259 = (*out_ecx);
                                t260 = (*out_edx);
                                ecx = t259;
                                edx = t260;
                                ebp = edi + 0x44u;
E_1001f6a2:
                                xi_st32(pnx_sp0 + (-512), (uint32_t)(ebp));
                                xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
                                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372));
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                                t261 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372)), ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                t262 = (*out_ecx);
                                t263 = (*out_edx);
                                d264 = xi_fpop(pnx_st, pnx_top);
                                eax = t261;
                                ecx = t262;
                                edx = t263;
                                x0 = d264;
E_1001f6b0:
                                if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                {
                                    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001f6f7:
                                    xi_st8(XI_PTR(unsigned char *, edi) + (240), (uint8_t)(0u));
                                    XI_GLOBAL(uint32_t, 0x10456d70u) = (uint32_t)(0u);
;
                                }
                                else
                                {
                                    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001f6c2:
                                    xi_st32(pnx_sp0 + (-500), (uint32_t)(0x3d4ccccdu));
                                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                                    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), 0x3d4ccccdu), 0u);
                                    t265 = (*out_edx);
                                    edx = t265;
E_1001f6d6:
                                    xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    xi_st32(pnx_sp0 + (-516), (uint32_t)(ebp));
                                    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                                    t266 = (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, ebp), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)))), 0u);
                                    eax = t266;
E_1001f6e6:
                                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
                                    *out_eax = eax;
                                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
                                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
                                    t267 = (Camera_SetPosition(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)), eax, edi, edx), 0u);
                                    t268 = (*out_ecx);
                                    t269 = (*out_edx);
                                    eax = t267;
                                    ecx = t268;
                                    edx = t269;
E_1001f6f5: ;
                                }
E_1001f708:
                                t270 = xi_ld32(pnx_sp0 + (-472)) + 1u;
                                xi_st32(pnx_sp0 + (-472), (uint32_t)(t270));
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                t271 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                                t272 = (*out_ecx);
                                t273 = (*out_edx);
                                d274 = xi_fpop(pnx_st, pnx_top);
                                eax = t271;
                                ecx = t272;
                                edx = t273;
                                ebp = t270;
                                x0 = d274;
E_1001f716:
                                *out_edx = edx;
                                xi_fpush(pnx_st, pnx_top, x0);
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                t275 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                t276 = (*out_edx);
                                eax = t275;
                                edx = t276;
E_1001f71b:
                                if ((int32_t)ebp < (int32_t)eax) goto L_1001f683;
                            }
E_1001f723:
                            xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t277 = (YmCameraManager_fn_1001e3b0(edi + 0xbcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            eax = t277;
E_1001f733:
                            xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
                            xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                            *out_eax = eax;
                            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            t278 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            t279 = (*out_ecx);
                            t280 = (*out_edx);
                            d281 = xi_fpop(pnx_st, pnx_top);
                            eax = t278;
                            ecx = t279;
                            edx = t280;
                            x0 = d281;
E_1001f742:
                            if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                            {
E_1001f758:
                                xi_st8(XI_PTR(unsigned char *, edi) + (240), (uint8_t)(0u));
                                XI_GLOBAL(uint32_t, 0x10456d70u) = (uint32_t)(0u);
;
                            }
                        }
                        else
                        {
E_1001f655:
                            xi_st8(XI_PTR(unsigned char *, edi) + (240), (uint8_t)(0u));
                            XI_GLOBAL(uint32_t, 0x10456d70u) = (uint32_t)(0u);
;
                            ebx = 0u;
                        }
                    }
L_1001fffa: ;
E_1001fffa:
                    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10456d88u)) <= 0)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x10456d88u));
E_100201bf:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(0xffffffffu));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-508), (uint32_t)(0x51u));
                        xi_st32(pnx_sp0 + (-512), (uint32_t)(0x3fu));
                        *out_ebx = ebx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-484)));
                        t560 = CTkInputCtrl_fn_10123a70(0x3fu, 0x51u, 4u, ecx, (*out_edx), (*out_edx), 0x51u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t561 = (*out_edx);
                        eax = t560;
                        edx = t561;
E_100201cc:
                        if ((uint8_t)eax != 0u)
                        {
E_100201d7:
                            XI_GLOBAL(uint32_t, 0x10456d88u) = (uint32_t)(8u);
;
                        }
                    }
                    else
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x10456d88u));
E_10020007:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (484), xi_ld32(pnx_sp0 + (-496)));
                        t520 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t521 = (*out_edx);
                        eax = t520;
                        edx = t521;
E_10020013:
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)))), 0u);
                        t522 = (*out_edx);
                        edx = t522;
E_1002001f:
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        *out_edx = edx;
                        t523 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t524 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t523) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                        t525 = (*out_edx);
                        eax = t524;
                        edx = t525;
E_10020029:
                        t526 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(t526));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), t526, t526, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_10020039:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)(2u));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t527 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                        eax = t527;
E_1002004a:
                        t528 = xi_ld32(pnx_sp0 + (-384));
                        xi_st32(pnx_sp0 + (-436), (uint32_t)(t528));
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                        xi_st32(pnx_sp0 + (-440), (uint32_t)(0xc0400000u));
                        xi_st32(pnx_sp0 + (-432), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-428), (uint32_t)(0x3f800000u));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), (uint32_t)(uintptr_t)(pnx_sp0 + (-440)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t529 = (*out_edx);
                        edx = t529;
E_1002007b:
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        *out_edx = edx;
                        t530 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t531 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t530) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                        t532 = (*out_edx);
                        eax = t531;
                        edx = t532;
E_10020085:
                        xi_st32(pnx_sp0 + (-500), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))), XI_CAST(uint32_t *, eax)), 0u);
                        t533 = (*out_ecx);
                        ecx = t533;
E_10020090:
                        xi_st32(pnx_sp0 + (-508), (uint32_t)(edi + 0x44u));
                        xi_st32(pnx_sp0 + (-512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                        *out_eax = edi + 0x44u;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-504)));
                        t534 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))), edi + 0x44u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t535 = (*out_edx);
                        eax = t534;
                        edx = t535;
E_1002009e:
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-496)));
                        pnx_gcall(0x1001e4d0u, 0x0u, 0u, 0u, 0u, 0u);
                        t536 = (*out_edx);
                        d537 = xi_fpop(pnx_st, pnx_top);
                        edx = t536;
                        x0 = d537;
E_100200a8:
                        d538 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032a3b8u)));
                        xi_stf32(pnx_sp0 + (-424), (float)((float)(double)(float)d538));
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        *out_edx = edx;
                        t539 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                        t540 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t539) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                        t541 = (*out_edx);
                        eax = t540;
                        edx = t541;
E_100200bc:
                        d542 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-424)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
                        if (!(d542 < (double)(XI_GLOBAL(float, 0x1032a3b4u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d542, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
                            ecx = 0u;
                            x0 = d542;
                            goto L_100200eb;
                        }
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d542, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
                        ecx = 0u;
                        x0 = d542;
L_100200d2: ;
E_100200d2:
                        if ((int32_t)ecx >= 100) goto L_100200eb;
E_100200d7:
                        d543 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x1032a3b0u)));
                        if (d543 < (double)(XI_GLOBAL(float, 0x1032a3b4u)))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d543, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
                            ecx = ecx + 1u;
                            x0 = d543;
                            goto L_100200d2;
                        }
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d543, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
                        ecx = ecx + 1u;
                        x0 = d543;
L_100200eb: ;
E_100200eb:
                        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
                        {
                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x100u;
                            goto L_10020115;
                        }
                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x100u;
L_100200fa: ;
E_100200fa:
                        if ((int32_t)ecx >= 100) goto L_10020115;
E_100200ff:
                        d544 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032a3b0u)));
                        if ((xi_fsw(d544, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x100u) == 0u)
                        {
                            eax = xi_fsw(d544, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x100u;
                            ecx = ecx + 1u;
                            x0 = d544;
                            goto L_100200fa;
                        }
                        eax = xi_fsw(d544, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x100u;
                        ecx = ecx + 1u;
                        x0 = d544;
L_10020115: ;
E_10020115:
                        if (!(fabs(x0) < (double)(XI_GLOBAL(float, 0x1032a3e0u))))
                        {
E_1002013f:
                            if ((XI_GLOBAL(uint32_t, 0x10456d88u)) == 0u)
                            {
                                eax = (XI_GLOBAL(uint32_t, 0x10456d88u));
                            }
                            else
                            {
                                eax = (XI_GLOBAL(uint32_t, 0x10456d88u));
E_10020148:
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                t546 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                                t547 = (*out_ecx);
                                t548 = (*out_edx);
                                d549 = xi_fpop(pnx_st, pnx_top);
                                eax = t546;
                                ecx = t547;
                                edx = t548;
                                x0 = d549;
E_1002014d:
                                *out_edx = edx;
                                xi_fpush(pnx_st, pnx_top, x0);
                                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                t550 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                t551 = (*out_edx);
                                eax = t550;
                                edx = t551;
E_10020152:
                                if ((int32_t)eax > 0)
                                {
E_10020156:
                                    ebp = eax;
L_10020158: ;
E_10020158:
                                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                                    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                                    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                                    t552 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388)))), 0u);
                                    t553 = (*out_edx);
                                    eax = t552;
                                    edx = t553;
E_1002016f:
                                    xi_st32(pnx_sp0 + (-512), (uint32_t)(0x3e000000u));
                                    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                                    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
                                    (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))), 0x3e000000u), 0u);
                                    t554 = (*out_ecx);
                                    ecx = t554;
E_10020181:
                                    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324))));
                                    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324));
                                    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-516)));
                                    t555 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-324)))), 0u);
                                    t556 = (*out_edx);
                                    eax = t555;
                                    edx = t556;
E_10020196:
                                    if (ebp != 1u)
                                    {
                                        ebp = ebp - 1u;
                                        goto L_10020158;
                                    }
                                }
E_1002019c:
                                xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                                *out_eax = eax;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-496)));
                                t557 = (Camera_SetPosition(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388)), eax, edi, edx), 0u);
                                t558 = (*out_edx);
                                eax = t557;
                                edx = t558;
E_100201a8:
                                XI_GLOBAL(uint32_t, 0x10456d88u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d88u)) - 1u);
;
                            }
E_100201ae:
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            (MathVector_Nop(), 0u);
                            t559 = (*out_edx);
                            edx = t559;
E_100201ba: ;
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(fabs(x0), (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx);
E_10020124:
                            XI_GLOBAL(uint32_t, 0x10456d88u) = (uint32_t)(0u);
;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                            (MathVector_Nop(), 0u);
                            t545 = (*out_edx);
                            edx = t545;
E_1002013a: ;
                        }
                    }
                }
E_10020773:
                t728 = xi_ld32(pnx_sp0 + (-280));
                xi_st32(pnx_sp0 + (-500), (uint32_t)(t728));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                t729 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t730 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t729) + (820))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t728));
                t731 = (*out_ecx);
                eax = t730;
                ecx = t731;
E_10020785:
                xi_st32(pnx_sp0 + (-500), (uint32_t)(edi + 0x44u));
                xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
                *out_eax = eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
                t732 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edi + 0x44u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t733 = (*out_ecx);
                d734 = xi_fpop(pnx_st, pnx_top);
                eax = t732;
                ecx = t733;
                esi = edi + 0x44u;
                x0 = d734;
E_10020796:
                if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                {
                    ebp = xi_ld32(pnx_sp0 + (-496));
                    goto L_100207b6;
                }
                ebp = xi_ld32(pnx_sp0 + (-496));
E_100207a9:
                if ((int32_t)(XI_GLOBAL(uint32_t, 0x10456d80u)) <= 0)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10456d80u));
                    goto L_10020a67;
                }
L_100207b6: ;
E_100207b6:
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472))));
                xi_st32(pnx_sp0 + (-500), (uint32_t)(0x41200000u));
                t735 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
                xi_st32(pnx_sp0 + (-504), (uint32_t)(t735));
                t736 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
                xi_st32(pnx_sp0 + (-508), (uint32_t)(t736));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-512), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = t736;
                t737 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-492)));
                t738 = VCalibrate2_fn_10181210(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t737, t736, t735, 0x41200000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472)), ebx, edi, edx, esi, 0u, t736, 0x41200000u, pnx_st, pnx_top, 0u);
                t739 = (*out_edx);
                eax = t738;
                edx = t739;
E_100207d6:
                if ((uint8_t)eax != 1u) goto L_100207fd;
E_100207da:
                d740 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-472)) - (double)(XI_GLOBAL(float, 0x1032a398u)));
                d741 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                if (!(d740 < d741))
                {
                    x0 = d740;
                    goto L_100207fb;
                }
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d740, d741, (*pnx_top), 1u, in_fswx);
                x0 = d740;
E_100207ee:
                xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)x0));
                xi_st32(pnx_sp0 + (-496), (uint32_t)(esi));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t742 = (Camera_SetPosition(edi, esi, eax, edi, edx), 0u);
                t743 = (*out_edx);
                eax = t742;
                edx = t743;
E_100207f9:
L_10020846: ;
E_10020846:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t752 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t753 = (*out_edx);
                eax = t752;
                edx = t753;
E_10020852:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t754 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t755 = (*out_edx);
                eax = t754;
                edx = t755;
E_1002085e:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t756 = YmCameraManager_MakeMatrix(XI_CAST(unsigned char *, edi), ebx, edi, edi, edx, esi, 0u, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t757 = (*out_edx);
                eax = t756;
                edx = t757;
E_10020865:
                xi_st32(pnx_sp0 + (-496), (uint32_t)(eax));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t758 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), eax, (uint32_t *)(uintptr_t)(out_edx));
                eax = t758;
E_10020872:
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))));
                xi_st32(pnx_sp0 + (-308), (uint32_t)(0xbe2e147bu));
                xi_st32(pnx_sp0 + (-304), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(0x3e2e147bu));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252));
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t759 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)), (uint32_t *)(uintptr_t)(out_edx));
                t760 = (*out_edx);
                eax = t759;
                edx = t760;
E_100208c8:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                (Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t761 = (*out_edx);
                edx = t761;
E_100208d4:
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t762 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t763 = (*out_edx);
                eax = t762;
                edx = t763;
E_100208e8:
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296))));
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)(pnx_sp0 + (-296)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_100208fc:
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
                xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296))));
                t764 = (XI_GLOBAL(uint32_t, 0x10631f24u));
                xi_st8(pnx_sp0 + (-473), (uint8_t)(0u));
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t765 = (VCalibrate2_fn_101815b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), edi, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                eax = t765;
                ebx = ebx & 0xffffff00u;
E_10020923:
                if ((uint8_t)eax != 0u)
                {
E_10020927:
                    xi_st8(pnx_sp0 + (-473), (uint8_t)(1u));
                }
E_1002092c:
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296))));
                xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t766 = (VCalibrate2_fn_101815b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), edi, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t767 = (*out_edx);
                eax = t766;
                edx = t767;
E_1002094c:
                if ((uint8_t)eax != 0u)
                {
E_10020950:
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
E_10020952:
                if (xi_ld8(pnx_sp0 + (-473)) != 1u) goto L_100209eb;
E_1002095d:
                if ((uint8_t)ebx != 1u) goto L_10020993;
E_10020962:
                d768 = (double)xi_ldf32(pnx_sp0 + (-440));
                d769 = (double)xi_ldf32(pnx_sp0 + (-388));
                if (d768 != d769)
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d768, d769, (*pnx_top), 0u, in_fswx);
                    goto L_10020993;
                }
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d768, d769, (*pnx_top), 0u, in_fswx);
E_10020971:
                d770 = (double)xi_ldf32(pnx_sp0 + (-436));
                d771 = (double)xi_ldf32(pnx_sp0 + (-384));
                if (d770 != d771)
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d770, d771, (*pnx_top), 0u, in_fswx);
                    goto L_10020993;
                }
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d770, d771, (*pnx_top), 0u, in_fswx);
E_10020980:
                d772 = (double)xi_ldf32(pnx_sp0 + (-432));
                d773 = (double)xi_ldf32(pnx_sp0 + (-380));
                if (d772 == d773)
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d772, d773, (*pnx_top), 0u, in_fswx);
                    goto L_10020a48;
                }
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d772, d773, (*pnx_top), 0u, in_fswx);
L_10020993: ;
E_10020993:
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), (uint32_t)(uintptr_t)(pnx_sp0 + (-440)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t774 = (*out_edx);
                edx = t774;
E_100209bc:
                d775 = xi_fr(pnx_fcw, cow_bits2f(0u) + (double)xi_ldf32(pnx_sp0 + (-440)));
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                d776 = xi_fr(pnx_fcw, d775 + (double)(XI_GLOBAL(float, 0x1032a398u)));
                xi_stf32(pnx_sp0 + (-420), (float)((float)(double)(float)d776));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t777 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t778 = (*out_edx);
                eax = t777;
                edx = t778;
E_100209df:
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t779 = (Camera_SetPosition(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420)), eax, edi, edx), 0u);
                t780 = (*out_edx);
                eax = t779;
                edx = t780;
L_100209eb: ;
E_100209eb:
                if ((uint8_t)ebx == 1u)
                {
E_100209f0:
                    xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388))));
                    xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
                    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                    KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), (uint32_t)(uintptr_t)(pnx_sp0 + (-388)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                    t781 = (*out_edx);
                    edx = t781;
E_10020a19:
                    d782 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a398u)) - (double)xi_ldf32(pnx_sp0 + (-388)));
                    xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                    d783 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(0u) - d782);
                    xi_stf32(pnx_sp0 + (-420), (float)((float)d783));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                    t784 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                    t785 = (*out_edx);
                    eax = t784;
                    edx = t785;
E_10020a3c:
                    xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                    t786 = (Camera_SetPosition(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420)), eax, edi, edx), 0u);
                    t787 = (*out_edx);
                    eax = t786;
                    edx = t787;
                }
L_10020a48: ;
E_10020a48:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t788 = YmCameraManager_MakeMatrix(XI_CAST(unsigned char *, edi), ebx, edi, edi, edx, esi, 0u, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t789 = (*out_edx);
                eax = t788;
                edx = t789;
E_10020a4f:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t790 = (MathVector_Nop(), 0u);
                t791 = (*out_edx);
                eax = t790;
                edx = t791;
E_10020a5b:
                *out_eax = eax;
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252));
                xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
                t792 = (MathVector_Nop(), 0u);
                t793 = (*out_ecx);
                eax = t792;
                ecx = t793;
L_10020a67: ;
E_10020a67:
                if (!((double)(XI_GLOBAL(float, 0x10456d7cu)) <= (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10456d7cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                    ebx = xi_ld32(pnx_sp0 + (-492));
                }
                else
                {
                    ebx = xi_ld32(pnx_sp0 + (-492));
E_10020a7f:
                    xi_st32(pnx_sp0 + (-492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
                    xi_st32(pnx_sp0 + (-496), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
                    t794 = (XI_GLOBAL(uint32_t, 0x10631f24u));
                    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-488)));
                    t795 = (VCalibrate2_fn_101815b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), esi, edi, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t796 = (*out_ecx);
                    eax = t795;
                    ecx = t796;
E_10020a9b:
                    if ((uint8_t)eax != 0u)
                    {
E_10020aa3:
                        xi_st32(pnx_sp0 + (-492), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
                        xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                        xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), XI_CAST(uint32_t *, esi)), 0u);
                        t797 = (*out_ecx);
                        t798 = (*out_edx);
                        ecx = t797;
                        edx = t798;
E_10020ab6:
                        xi_st32(pnx_sp0 + (-504), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-500)));
                        t799 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), esi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t800 = (*out_ecx);
                        t801 = (*out_edx);
                        d802 = xi_fpop(pnx_st, pnx_top);
                        eax = t799;
                        ecx = t800;
                        edx = t801;
                        x0 = d802;
E_10020ac4:
                        xi_stf32(pnx_sp0 + (-472), (float)((float)(double)(float)x0));
                        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                        {
                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            loc_1d8_f = (double)(float)x0;
E_10020ada:
                            d803 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / loc_1d8_f);
                            xi_st32(pnx_sp0 + (-492), (uint32_t)(ecx));
                            xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d803));
                            xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                            *out_eax = eax;
                            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                            xi_st32(pnx_sp0 + (500), xi_ld32(pnx_sp0 + (-488)));
                            t804 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))), cow_f2bits((double)(float)d803)), 0u);
                            t805 = (*out_ecx);
                            eax = t804;
                            ecx = t805;
E_10020af2:
                            d806 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-472)) + (double)(XI_GLOBAL(float, 0x1032a39cu)));
                            xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)d806));
                            xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                            *out_ecx = ecx;
                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                            xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                            (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))), cow_f2bits((double)(float)d806)), 0u);
                            t807 = (*out_ecx);
                            t808 = (*out_edx);
                            ecx = t807;
                            edx = t808;
E_10020b0c: ;
                        }
E_10020b0f:
                        xi_st32(pnx_sp0 + (-492), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                        t809 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))), XI_CAST(uint32_t *, esi)), 0u);
                        t810 = (*out_edx);
                        eax = t809;
                        edx = t810;
E_10020b1a:
                        xi_st32(pnx_sp0 + (-492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440))));
                        *out_eax = eax;
                        xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                        t811 = (Camera_SetPosition(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-440)), eax, edi, edx), 0u);
                        t812 = (*out_ecx);
                        eax = t811;
                        ecx = t812;
                    }
                }
E_10020b29:
                xi_st32(pnx_sp0 + (-492), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
                xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                t813 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), esi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t814 = (*out_edx);
                d815 = xi_fpop(pnx_st, pnx_top);
                eax = t813;
                edx = t814;
                x0 = d815;
E_10020b37:
                if (x0 < (double)(XI_GLOBAL(float, 0x1032a1a8u)))
                {
E_10020b47:
                    xi_st32(pnx_sp0 + (-492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                    t816 = (Camera_SetPosition(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), eax, edi, edx), 0u);
                    t817 = (*out_edx);
                    eax = t816;
                    edx = t817;
E_10020b56:
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                    YmCameraManager_MakeMatrix(XI_CAST(unsigned char *, edi), ebx, edi, edi, edx, esi, 0u, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t818 = (*out_edx);
                    edx = t818;
                }
E_10020b5d:
                if ((int32_t)(XI_GLOBAL(uint32_t, 0x10456d80u)) <= 0)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10456d80u));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10456d80u));
E_10020b66:
                    XI_GLOBAL(uint32_t, 0x10456d80u) = (uint32_t)(eax - 1u);
;
                    eax = eax - 1u;
                }
E_10020b6c:
                d819 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (84)));
                if (!(d819 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d819, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    x0 = d819;
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d819, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    x0 = d819;
E_10020b7f:
                    x0 = -x0;
                }
E_10020b81:
                XI_GLOBAL(float, 0x10456d78u) = (float)x0;
;
                *out_eax = eax;
                xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-488)));
                t820 = (MathVector_Nop(), 0u);
                eax = t820;
                loc_1e4 = xi_ld32(pnx_sp0 + (-484));
                loc_1e8 = xi_ld32(pnx_sp0 + (-488));
            }
        }
    }
L_10020b93: ;
E_10020b93:
    *out_ebx = ebx;
    *out_esi = loc_1e4;
    *out_edi = loc_1e8;
    *out_ebp = ebp;
    return;
L_1001f0cf: ;
E_1001f0cf:
    d76 = (double)xi_ldf32(pnx_sp0 + (-480));
    if (d76 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        loc_1e0 = xi_ld32(pnx_sp0 + (-480));
    }
    else
    {
E_1001f0e0:
        XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0xau);
;
        loc_1e0 = xi_ld32(pnx_sp0 + (-480));
    }
    goto L_1001f0e6;
L_1001f130: ;
E_1001f130:
    d87 = (double)xi_ldf32(pnx_sp0 + (-424));
    if (d87 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d87, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d87;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d87, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d87;
E_1001f141:
        XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0xau);
;
    }
    goto L_1001f147;
L_1001f237: ;
E_1001f237:
    d114 = (double)xi_ldf32(pnx_sp0 + (-480));
    if (d114 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d114, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_1e0 = xi_ld32(pnx_sp0 + (-480));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d114, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1001f248:
        XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0xau);
;
        loc_1e0 = xi_ld32(pnx_sp0 + (-480));
    }
    goto L_1001f24e;
L_1001f3e7: ;
E_1001f3e7:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t170 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (488), xi_ld32(pnx_sp0 + (-496)));
    t171 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t170) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    t172 = (*out_ecx);
    t173 = (*out_edx);
    eax = t171;
    ecx = t172;
    edx = t173;
E_1001f3f3:
    if (eax == 0u)
    {
E_1001f402:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
        t175 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
        t176 = (*out_edx);
        eax = t175;
        edx = t176;
E_1001f407:
        t177 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(t177));
        loc_1e0_f = (double)xi_ldf32(pnx_sp0 + (-480));
        loc_150 = t177;
    }
    else
    {
E_1001f3f7:
        d174 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d174));
        loc_1e0_f = (double)(float)d174;
        loc_150 = xi_ld32(pnx_sp0 + (-336));
    }
E_1001f411:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1896)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1896));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1896));
E_1001f41b:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
        t178 = XiSkeletonActor_get_anim_speed_scale(XI_CAST(unsigned char *, eax + 0x878u), eax, pnx_st, pnx_top, 0u);
        t179 = (*out_edx);
        d180 = xi_fpop(pnx_st, pnx_top);
        eax = t178;
        edx = t179;
        x0 = d180;
E_1001f426:
        d181 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(pnx_sp0 + (-480)));
        xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d181));
        loc_150 = xi_ld32(pnx_sp0 + (-336));
    }
    goto L_1001f42e;
L_1001f54a: ;
E_1001f54a:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t218 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t219 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t218) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 0u);
    t220 = (*out_ecx);
    t221 = (*out_edx);
    eax = t219;
    ecx = t220;
    edx = t221;
E_1001f556:
    if (eax != 0u)
    {
        edi = eax;
E_1001f55c:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t222 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
        t223 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t222) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t224 = (*out_ecx);
        t225 = (*out_edx);
        eax = t223;
        ecx = t224;
        edx = t225;
E_1001f566:
        d226 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) * (double)(XI_GLOBAL(float, 0x10329a08u)))) * (double)(XI_GLOBAL(float, 0x10329a30u))));
        xi_stf32(pnx_sp0 + (-336), (float)((float)(double)(float)d226));
        ebx = (ebx & 0xffffff00u) | 1u;
    }
E_1001f583:
    edi = xi_ld32(pnx_sp0 + (-472));
    goto L_1001f587;
L_1001f7c7: ;
E_1001f7c7:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    camera_manager_get_distance(pnx_st, pnx_top, 0u);
    t287 = (*out_ecx);
    t288 = (*out_edx);
    d289 = xi_fpop(pnx_st, pnx_top);
    ecx = t287;
    edx = t288;
    x0 = d289;
E_1001f7cc:
    d290 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(pnx_sp0 + (-480)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d290));
    xi_st32(pnx_sp0 + (-500), (uint32_t)(cow_f2bits((double)(float)d290)));
    eax = cow_f2bits((double)(float)d290);
    loc_1f4 = cow_f2bits((double)(float)d290);
    goto L_1001f94f;
L_1001f7de: ;
E_1001f7de:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-504), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(0x4fu));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(0x3fu));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-484)));
    t291 = CTkInputCtrl_fn_10123a70(0x3fu, 0x4fu, 4u, ecx, (*out_edx), (*out_edx), 0x4fu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t292 = (*out_ecx);
    t293 = (*out_edx);
    eax = t291;
    ecx = t292;
    edx = t293;
E_1001f7eb:
    if ((uint8_t)eax == 0u) goto L_1001f812;
E_1001f7f2:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-504), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(0x3fu));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (484), xi_ld32(pnx_sp0 + (-484)));
    t294 = CTkInputCtrl_fn_10123a70(0x3fu, 0x50u, 4u, ecx, (*out_edx), (*out_edx), 0x50u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t295 = (*out_ecx);
    t296 = (*out_edx);
    eax = t294;
    ecx = t295;
    edx = t296;
E_1001f7ff:
    if ((uint8_t)eax == 0u) goto L_1001f812;
E_1001f806:
    XI_GLOBAL(uint8_t, 0x10456d84u) = (uint8_t)(1u);
;
    goto L_1001f968;
L_1001f812: ;
E_1001f812:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-504), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(0x4fu));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(0x3fu));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (484), xi_ld32(pnx_sp0 + (-484)));
    t297 = CTkInputCtrl_fn_10123a70(0x3fu, 0x4fu, 4u, ecx, (*out_edx), (*out_edx), 0x4fu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t298 = (*out_ecx);
    t299 = (*out_edx);
    eax = t297;
    ecx = t298;
    edx = t299;
E_1001f81f:
    if ((uint8_t)eax == 0u) goto L_1001f862;
E_1001f826:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (484), xi_ld32(pnx_sp0 + (-496)));
    t300 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
    t301 = (*out_ecx);
    t302 = (*out_edx);
    d303 = xi_fpop(pnx_st, pnx_top);
    eax = t300;
    ecx = t301;
    edx = t302;
    x0 = d303;
E_1001f82b:
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)x0));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t304 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t305 = (*out_ecx);
    t306 = (*out_edx);
    d307 = xi_fpop(pnx_st, pnx_top);
    eax = t304;
    ecx = t305;
    edx = t306;
    x0 = d307;
E_1001f834:
    d308 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3e8u))) + (double)xi_ldf32(pnx_sp0 + (-480)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d308));
    if ((xi_fsw(d308, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d308, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d308, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001f855:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0x44610000u));
    }
L_1001f945: ;
E_1001f945:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t354 = (FontGlyphCache_ClearCounter(), 0u);
    t355 = (*out_edx);
    eax = t354;
    edx = t355;
    loc_1e0_f = (double)xi_ldf32(pnx_sp0 + (-480));
L_1001f94a: ;
E_1001f94a:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(cow_f2bits(loc_1e0_f)));
    ecx = cow_f2bits(loc_1e0_f);
    loc_1f4 = cow_f2bits(loc_1e0_f);
    goto L_1001f94f;
L_1001f862: ;
E_1001f862:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-504), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(0x3fu));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-484)));
    t309 = CTkInputCtrl_fn_10123a70(0x3fu, 0x50u, 4u, ecx, (*out_edx), (*out_edx), 0x50u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t310 = (*out_ecx);
    t311 = (*out_edx);
    eax = t309;
    ecx = t310;
    edx = t311;
E_1001f86f:
    if ((uint8_t)eax == 0u) goto L_1001f8b6;
E_1001f876:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (484), xi_ld32(pnx_sp0 + (-496)));
    t312 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
    t313 = (*out_ecx);
    t314 = (*out_edx);
    d315 = xi_fpop(pnx_st, pnx_top);
    eax = t312;
    ecx = t313;
    edx = t314;
    x0 = d315;
E_1001f87b:
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)x0));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t316 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t317 = (*out_ecx);
    t318 = (*out_edx);
    d319 = xi_fpop(pnx_st, pnx_top);
    eax = t316;
    ecx = t317;
    edx = t318;
    x0 = d319;
E_1001f884:
    d320 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-480)) - xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3e8u))));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d320));
    if (!(d320 < (double)(XI_GLOBAL(float, 0x1032a3d4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d320, (double)(XI_GLOBAL(float, 0x1032a3d4u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d320, (double)(XI_GLOBAL(float, 0x1032a3d4u)), (*pnx_top), 0u, in_fswx);
E_1001f89f:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0x43720000u));
    }
E_1001f8a7:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t321 = (FontGlyphCache_ClearCounter(), 0u);
    t322 = (*out_ecx);
    eax = t321;
    ecx = t322;
E_1001f8ac:
    t323 = xi_ld32(pnx_sp0 + (-480));
    xi_st32(pnx_sp0 + (-500), (uint32_t)(t323));
    edx = t323;
    loc_1f4 = t323;
    goto L_1001f94f;
L_1001f8b6: ;
E_1001f8b6:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t324 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t325 = (*out_ecx);
    t326 = (*out_edx);
    eax = t324;
    ecx = t325;
    edx = t326;
E_1001f8bb:
    if ((uint8_t)eax == 0u) goto L_1001f968;
E_1001f8c3:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t327 = (control_stick_mode_get((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t328 = (*out_ecx);
    t329 = (*out_edx);
    eax = t327;
    ecx = t328;
    edx = t329;
E_1001f8c8:
    if ((int32_t)eax <= 0) goto L_1001f90b;
E_1001f8cc:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t330 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
    t331 = (*out_ecx);
    t332 = (*out_edx);
    d333 = xi_fpop(pnx_st, pnx_top);
    eax = t330;
    ecx = t331;
    edx = t332;
    x0 = d333;
E_1001f8d1:
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)x0));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t334 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t335 = (*out_ecx);
    t336 = (*out_edx);
    d337 = xi_fpop(pnx_st, pnx_top);
    eax = t334;
    ecx = t335;
    edx = t336;
    x0 = d337;
E_1001f8da:
    d338 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3e8u))) + (double)xi_ldf32(pnx_sp0 + (-480)));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d338));
    if ((xi_fsw(d338, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d338, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001f8f7:
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0x44610000u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
        (FontGlyphCache_ClearCounter(), 0u);
        t339 = (*out_ecx);
        t340 = (*out_edx);
        ecx = t339;
        edx = t340;
    }
E_1001f904:
    t341 = xi_ld32(pnx_sp0 + (-480));
    xi_st32(pnx_sp0 + (-500), (uint32_t)(t341));
    eax = t341;
    loc_1f4 = t341;
    goto L_1001f94f;
L_1001f90b: ;
E_1001f90b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t342 = (control_stick_mode_get((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t343 = (*out_ecx);
    t344 = (*out_edx);
    eax = t342;
    ecx = t343;
    edx = t344;
E_1001f910:
    if ((int32_t)eax >= 0) goto L_1001f968;
E_1001f914:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t345 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
    t346 = (*out_ecx);
    t347 = (*out_edx);
    d348 = xi_fpop(pnx_st, pnx_top);
    eax = t345;
    ecx = t346;
    edx = t347;
    x0 = d348;
E_1001f919:
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)x0));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t349 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t350 = (*out_ecx);
    t351 = (*out_edx);
    d352 = xi_fpop(pnx_st, pnx_top);
    eax = t349;
    ecx = t350;
    edx = t351;
    x0 = d352;
E_1001f922:
    d353 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-480)) - xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3e8u))));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)d353));
    if (!(d353 < (double)(XI_GLOBAL(float, 0x1032a3d4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d353, (double)(XI_GLOBAL(float, 0x1032a3d4u)), (*pnx_top), 0u, in_fswx);
        loc_1e0_f = (double)(float)d353;
        goto L_1001f94a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d353, (double)(XI_GLOBAL(float, 0x1032a3d4u)), (*pnx_top), 0u, in_fswx);
E_1001f93d:
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0x43720000u));
    goto L_1001f945;
L_1001fb25: ;
E_1001fb25:
    if ((XI_GLOBAL(uint32_t, 0x10456d8cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456d8cu));
        loc_180 = xi_ld32(pnx_sp0 + (-384));
        goto L_1001fbbc;
    }
    goto L_1001fb32;
L_1001fbaf: ;
E_1001fbaf:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10456d8cu)) > 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456d8cu));
        loc_180 = 0u;
        goto L_1001fcff;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456d8cu));
    loc_180 = 0u;
    goto L_1001fbbc;
L_1001fd2e: ;
E_1001fd2e:
    d454 = (double)xi_ldf32(pnx_sp0 + (-480));
    if ((xi_fsw(d454, (double)(XI_GLOBAL(float, 0x1032a3e8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d454, (double)(XI_GLOBAL(float, 0x1032a3e8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_1001fd79;
    }
E_1001fd41:
    d455 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-480)) - (double)(XI_GLOBAL(float, 0x1032a3e8u)));
    xi_st32(pnx_sp0 + (-500), (uint32_t)(ecx));
    x0 = xi_fr(pnx_fcw, d455 * (double)(XI_GLOBAL(float, 0x1032a3c4u)));
    goto L_1001fd52;
L_1001ff49: ;
E_1001ff49:
    if ((XI_GLOBAL(uint32_t, 0x10456d74u)) != 0u) goto L_1001ff74;
E_1001ff52:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (240)) < 4) goto L_1001ff74;
E_1001ff5b:
    XI_GLOBAL(uint32_t, 0x10456d70u) = (uint32_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0u);
;
    ebx = 0u;
    goto L_1001fffa;
L_1001ff74: ;
E_1001ff74:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t503 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))), XI_CAST(uint32_t *, ebp)), 0u);
    t504 = (*out_edx);
    eax = t503;
    edx = t504;
E_1001ff87:
    xi_st32(pnx_sp0 + (-512), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-508)));
    t505 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-356)), ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t506 = (*out_ecx);
    t507 = (*out_edx);
    d508 = xi_fpop(pnx_st, pnx_top);
    eax = t505;
    ecx = t506;
    edx = t507;
    x0 = d508;
E_1001ff95:
    xi_stf32(pnx_sp0 + (-472), (float)((float)(double)(float)x0));
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_1d8_f = (double)(float)x0;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_1d8_f = (double)(float)x0;
E_1001ffab:
        d509 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / loc_1d8_f);
        xi_st32(pnx_sp0 + (-500), (uint32_t)(ecx));
        xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d509));
        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
        xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-496)));
        (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), cow_f2bits((double)(float)d509)), 0u);
        t510 = (*out_ecx);
        t511 = (*out_edx);
        ecx = t510;
        edx = t511;
E_1001ffc3:
        d512 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-472)) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)d512));
        xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
        t513 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), cow_f2bits((double)(float)d512)), 0u);
        t514 = (*out_edx);
        eax = t513;
        edx = t514;
E_1001ffdd:
        loc_1d8_f = (double)xi_ldf32(pnx_sp0 + (-472));
    }
E_1001ffe0:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t515 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))), XI_CAST(uint32_t *, ebp)), 0u);
    eax = t515;
E_1001ffeb:
    xi_st32(pnx_sp0 + (-500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456));
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    (Camera_SetPosition(edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-456)), eax, edi, edx), 0u);
    t516 = (*out_ecx);
    t517 = (*out_edx);
    ecx = t516;
    edx = t517;
    ebx = 0u;
    goto L_1001fffa;
L_10020352: ;
E_10020352:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x10456dacu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456dacu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100203c5;
    }
    eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456dacu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10020367:
    *out_edx = edx;
    t605 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t606 = CTkInputCtrl_fn_10157640(XI_CAST(struct CTkInputCtrl *, t605), eax, t605, (uint32_t *)(uintptr_t)(out_eax));
    t607 = (*out_ecx);
    t608 = (*out_edx);
    eax = t606;
    ecx = t607;
    edx = t608;
E_10020372:
    if (eax == 0u) goto L_100203c5;
    edi = eax;
E_10020378:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0x10330ebcu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t609 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x10330ebcu, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t610 = (*out_ecx);
    t611 = (*out_edx);
    eax = t609;
    ecx = t610;
    edx = t611;
E_10020384:
    if ((uint8_t)eax == 0u) goto L_100203c5;
E_10020388:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t612 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-496)));
    t613 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t612) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), 1u);
    t614 = (*out_ecx);
    t615 = (*out_edx);
    eax = t613;
    ecx = t614;
    edx = t615;
E_10020394:
    if (eax == 0u) goto L_100203c5;
E_10020398:
    d616 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)));
    d617 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20)));
    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)d616));
    if ((xi_fsw(d617, (double)(float)d616, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d617, (double)(float)d616, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d617;
    }
    else
    {
        eax = xi_fsw(d617, (double)(float)d616, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_1d4_f = (double)(float)d616;
        x0 = d617;
E_100203b5:
        x0 = loc_1d4_f;
    }
E_100203bb:
    x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10456dacu)));
    goto L_100203c1;
L_10020446: ;
E_10020446:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x10456dacu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456dacu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_1cc_f = (double)xi_ldf32(pnx_sp0 + (-460));
        goto L_10020469;
    }
    eax = xi_fsw((double)(XI_GLOBAL(float, 0x10456dacu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1002045b:
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-460)) * (double)(XI_GLOBAL(float, 0x1032a3acu)));
    goto L_10020465;
L_100207fb: ;
E_100207fb:
L_100207fd: ;
E_100207fd:
    xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472))));
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0x41200000u));
    t744 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
    xi_st32(pnx_sp0 + (-504), (uint32_t)(t744));
    t745 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(t745));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-512), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_eax = t745;
    *out_edx = t744;
    xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-492)));
    t746 = VCalibrate2_fn_10181370(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t745, t744, 0x41200000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472)), edx, esi, 0u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), t745, t744, 0x41200000u, pnx_st, pnx_top, 0u);
    t747 = (*out_edx);
    eax = t746;
    edx = t747;
E_1002081d:
    if ((uint8_t)eax == 1u)
    {
E_10020821:
        d748 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-472)) + (double)(XI_GLOBAL(float, 0x1032a398u)));
        d749 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
        if ((xi_fsw(d748, d749, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d748, d749, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d748;
E_10020844: ;
        }
        else
        {
            eax = xi_fsw(d748, d749, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d748;
E_10020837:
            xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)x0));
            xi_st32(pnx_sp0 + (-496), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-492)));
            t750 = (Camera_SetPosition(edi, esi, eax, edi, edx), 0u);
            t751 = (*out_edx);
            eax = t750;
            edx = t751;
E_10020842: ;
        }
    }
    goto L_10020846;
}
