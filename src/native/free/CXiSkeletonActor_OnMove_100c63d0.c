/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c63d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_OnMove_100c63d0.h"
#include "Acter_IsEvent_10087060.h"
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "BlowBackProc_15XiSkeletonActorFv_native_100ca8c0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiActor_CorrectOnZoneMap_100c8280.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "CXiCollisionActor_OnMove_100a4ed0.h"
#include "CXiSkeletonActor_ComputeCameraFade_100cd040.h"
#include "CXiSkeletonActor_PlaceAttachedInRing_100c9c10.h"
#include "CXiSkeletonActor_RunPendingPartStep_100d1070.h"
#include "CXiSkeletonActor_do_GetTargetableElemPos_10028370.h"
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"
#include "Camera_GetFloat2DC_10014d70.h"
#include "Camera_GetFloat2E0_10014d80.h"
#include "Entity_GetIndexedPtr_10097a40.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "KzObject_SetRot_10035170.h"
#include "KzObject_SetScale_10027b30.h"
#include "KzObject_SetVec_1002c2a0.h"
#include "KzObject_fn_1002c270_1002c270.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "PlayFootSteps_15XiSkeletonActorFv_native_100d4bc0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SetZero_10026e00.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetRenderFlags7_Bit21_100846d0.h"
#include "XiActor_XiActor_GetRenderFlags0_Bit5_10084670.h"
#include "XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove_100846f0.h"
#include "XiActor_XiActor_set_draw_distance_10085bf0.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiActor_fn_10085000_10085000.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "XiControlActor_UpdateCamera_100a5e10.h"
#include "XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo_100cb390.h"
#include "XiSkeletonActor_DefaultMove_100c83c0.h"
#include "XiSkeletonActor_FishingProc_100ca310.h"
#include "XiSkeletonActor_XiSkeletonActor_BlinkEyeProc_100cdf90.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend_100cb400.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_secondary_100c9810.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target_100ca730.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_toward_target_100c8ed0.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_while_idle_100caf90.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_while_moving_100caa60.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch_100c9330.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "XiZone_fn_1018b8f0_1018b8f0.h"
#include "YmAttachments_MakeEIDPoint_1003ba20.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "app_get_projection_matrix_10015270.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "project_world_to_screen_100276f0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_10026fa0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

uint32_t CXiSkeletonActor_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[756];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 716;
double d120;
    double d123;
    double d124;
    double d125;
    double d126;
    double d127;
    double d128;
    double d129;
    double d130;
    double d131;
    double d132;
    double d137;
    double d138;
    double d139;
    double d14;
    double d140;
    double d141;
    double d142;
    double d143;
    double d144;
    double d145;
    double d146;
    double d147;
    double d148;
    double d149;
    double d162;
    double d166;
    double d168;
    double d169;
    double d170;
    double d171;
    double d177;
    double d178;
    double d179;
    double d18;
    double d180;
    double d192;
    double d196;
    double d197;
    double d198;
    double d199;
    double d20;
    double d200;
    double d201;
    double d202;
    double d203;
    double d204;
    double d205;
    double d21;
    double d211;
    double d212;
    double d213;
    double d214;
    double d215;
    double d216;
    double d217;
    double d218;
    double d219;
    double d220;
    double d221;
    double d222;
    double d223;
    double d226;
    double d227;
    double d228;
    double d229;
    double d230;
    double d231;
    double d232;
    double d233;
    double d234;
    double d235;
    double d236;
    double d237;
    double d265;
    double d272;
    double d275;
    double d279;
    double d283;
    double d286;
    double d480;
    double d495;
    double d496;
    double d504;
    double d507;
    double d512;
    double d513;
    double d516;
    double d518;
    double d521;
    double d525;
    double d526;
    double d529;
    double d531;
    double d534;
    double d538;
    double d542;
    double d546;
    double d550;
    double d555;
    double d556;
    double d557;
    double d562;
    double d569;
    double d57;
    double d570;
    double d586;
    double d587;
    double d588;
    double d593;
    double d594;
    double d596;
    double d60;
    double d603;
    double d61;
    double d62;
    double d625;
    double d629;
    double d63;
    double d639;
    double d64;
    double d642;
    double d643;
    double d65;
    double d66;
    double d670;
    double d671;
    double d674;
    double d675;
    double d677;
    double d686;
    double d717;
    double d720;
    double d722;
    double d725;
    double d729;
    double d730;
    double d733;
    double d735;
    double d738;
    double d742;
    double d743;
    double d747;
    double d75;
    double d751;
    double d755;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_188;
    uint32_t loc_210;
    uint32_t loc_21c;
    double loc_22c_f;
    double loc_238_f;
    double loc_23c_f;
    double loc_240_f;
    uint32_t loc_244;
    double loc_254_f;
    double loc_258_f;
    double loc_25c_f;
    uint32_t loc_260;
    uint32_t loc_264;
    double loc_264_f;
    uint32_t loc_268;
    double loc_268_f;
    uint32_t loc_26c;
    double loc_26c_f;
    uint32_t loc_270;
    double loc_270_f;
    uint32_t loc_274;
    double loc_274_f;
    uint32_t loc_284;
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
    uint32_t t121;
    uint32_t t122;
    uint32_t t13;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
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
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t167;
    uint32_t t17;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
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
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t2;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t210;
    uint32_t t22;
    uint32_t t224;
    uint32_t t225;
    uint32_t t23;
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
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
    uint32_t t269;
    uint32_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t273;
    uint32_t t274;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t28;
    uint32_t t280;
    uint32_t t281;
    uint32_t t282;
    uint32_t t284;
    uint32_t t285;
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
    uint32_t t497;
    uint32_t t498;
    uint32_t t499;
    uint32_t t5;
    uint32_t t50;
    uint32_t t500;
    uint32_t t501;
    uint32_t t502;
    uint32_t t503;
    uint32_t t505;
    uint32_t t506;
    uint32_t t508;
    uint32_t t509;
    uint32_t t51;
    uint32_t t510;
    uint32_t t511;
    uint32_t t514;
    uint32_t t515;
    uint32_t t517;
    uint32_t t519;
    uint32_t t52;
    uint32_t t520;
    uint32_t t522;
    uint32_t t523;
    uint32_t t524;
    uint32_t t527;
    uint32_t t528;
    uint32_t t53;
    uint32_t t530;
    uint32_t t532;
    uint32_t t533;
    uint32_t t535;
    uint32_t t536;
    uint32_t t537;
    uint32_t t539;
    uint32_t t54;
    uint32_t t540;
    uint32_t t541;
    uint32_t t543;
    uint32_t t544;
    uint32_t t545;
    uint32_t t547;
    uint32_t t548;
    uint32_t t549;
    uint32_t t55;
    uint32_t t551;
    uint32_t t552;
    uint32_t t553;
    uint32_t t554;
    uint32_t t558;
    uint32_t t559;
    uint32_t t56;
    uint32_t t560;
    uint32_t t561;
    uint32_t t563;
    uint32_t t564;
    uint32_t t565;
    uint32_t t566;
    uint32_t t567;
    uint32_t t568;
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
    uint32_t t589;
    uint32_t t59;
    uint32_t t590;
    uint32_t t591;
    uint32_t t592;
    uint32_t t595;
    uint32_t t597;
    uint32_t t598;
    uint32_t t599;
    uint32_t t6;
    uint32_t t600;
    uint32_t t601;
    uint32_t t602;
    uint32_t t604;
    uint32_t t605;
    uint32_t t606;
    uint32_t t607;
    uint32_t t608;
    uint32_t t609;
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
    uint32_t t620;
    uint32_t t621;
    uint32_t t622;
    uint32_t t623;
    uint32_t t624;
    uint32_t t626;
    uint32_t t627;
    uint32_t t628;
    uint32_t t630;
    uint32_t t631;
    uint32_t t632;
    uint32_t t633;
    uint32_t t634;
    uint32_t t635;
    uint32_t t636;
    uint32_t t637;
    uint32_t t638;
    uint32_t t640;
    uint32_t t641;
    uint32_t t644;
    uint32_t t645;
    uint32_t t646;
    uint32_t t647;
    uint32_t t648;
    uint32_t t649;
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
    uint32_t t672;
    uint32_t t673;
    uint32_t t676;
    uint32_t t678;
    uint32_t t679;
    uint32_t t68;
    uint32_t t680;
    uint32_t t681;
    uint32_t t682;
    uint32_t t683;
    uint32_t t684;
    uint32_t t685;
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
    uint32_t t718;
    uint32_t t719;
    uint32_t t72;
    uint32_t t721;
    uint32_t t723;
    uint32_t t724;
    uint32_t t726;
    uint32_t t727;
    uint32_t t728;
    uint32_t t73;
    uint32_t t731;
    uint32_t t732;
    uint32_t t734;
    uint32_t t736;
    uint32_t t737;
    uint32_t t739;
    uint32_t t74;
    uint32_t t740;
    uint32_t t741;
    uint32_t t744;
    uint32_t t745;
    uint32_t t746;
    uint32_t t748;
    uint32_t t749;
    uint32_t t750;
    uint32_t t752;
    uint32_t t753;
    uint32_t t754;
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
    uint32_t t768;
    uint32_t t769;
    uint32_t t8;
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
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    double x5;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c63dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-636)); *out_esi = xi_ld32(pnx_sp0 + (-636)); goto E_100c63df;
    case 0x100c63f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c63f3;
    case 0x100c63f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_100c63f7;
    case 0x100c63ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_100c63ff;
    case 0x100c642eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c642e;
    case 0x100c643au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c643a;
    case 0x100c6441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6441;
    case 0x100c6448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6448;
    case 0x100c644cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c644c;
    case 0x100c645fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c645f;
    case 0x100c6470u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6470;
    case 0x100c6479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6479;
    case 0x100c648eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c648e;
    case 0x100c6493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6493;
    case 0x100c649fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c649f;
    case 0x100c64a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c64a9;
    case 0x100c64b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c64b4;
    case 0x100c64c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c64c1;
    case 0x100c64cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c64cf;
    case 0x100c64d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c64d9;
    case 0x100c64e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c64e5;
    case 0x100c64ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c64ec;
    case 0x100c64fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c64fa;
    case 0x100c6508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6508;
    case 0x100c6512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6512;
    case 0x100c651au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c651a;
    case 0x100c6528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6528;
    case 0x100c6536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6536;
    case 0x100c653du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c653d;
    case 0x100c6545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6545;
    case 0x100c6549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6549;
    case 0x100c6550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6550;
    case 0x100c6558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6558;
    case 0x100c655cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c655c;
    case 0x100c6566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6566;
    case 0x100c6591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6591;
    case 0x100c659bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c659b;
    case 0x100c65a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c65a6;
    case 0x100c65b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c65b7;
    case 0x100c65bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c65bf;
    case 0x100c65d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_26c_f = xi_ldf32(pnx_sp0 + (-620)); loc_268_f = xi_ldf32(pnx_sp0 + (-616)); loc_264_f = xi_ldf32(pnx_sp0 + (-612)); loc_240_f = xi_ldf32(pnx_sp0 + (-576)); loc_23c_f = xi_ldf32(pnx_sp0 + (-572)); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); goto E_100c65d6;
    case 0x100c65eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c65ea;
    case 0x100c665cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_26c_f = xi_ldf32(pnx_sp0 + (-620)); loc_268_f = xi_ldf32(pnx_sp0 + (-616)); loc_264_f = xi_ldf32(pnx_sp0 + (-612)); loc_240_f = xi_ldf32(pnx_sp0 + (-576)); loc_23c_f = xi_ldf32(pnx_sp0 + (-572)); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); goto E_100c665c;
    case 0x100c6666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6666;
    case 0x100c666cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c666c;
    case 0x100c6676u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6676;
    case 0x100c667cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); goto E_100c667c;
    case 0x100c6688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c6688;
    case 0x100c668bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); loc_26c = xi_ld32(pnx_sp0 + (-620)); loc_268 = xi_ld32(pnx_sp0 + (-616)); loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); goto E_100c668b;
    case 0x100c6699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6699;
    case 0x100c66a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c66a1;
    case 0x100c66afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c66af;
    case 0x100c66bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c66bc;
    case 0x100c66cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c66ca;
    case 0x100c66e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c66e3;
    case 0x100c6704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6704;
    case 0x100c6712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6712;
    case 0x100c6714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6714;
    case 0x100c6727u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6727;
    case 0x100c6739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6739;
    case 0x100c6752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6752;
    case 0x100c6754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6754;
    case 0x100c6767u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6767;
    case 0x100c677cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c677c;
    case 0x100c677eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c677e;
    case 0x100c6799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6799;
    case 0x100c67a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c67a7;
    case 0x100c67a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c67a9;
    case 0x100c67bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c67bc;
    case 0x100c67ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c67ce;
    case 0x100c67d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c67d4;
    case 0x100c67dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c67df;
    case 0x100c67e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c67e9;
    case 0x100c67edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c67ed;
    case 0x100c67f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c67f7;
    case 0x100c67fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c67fb;
    case 0x100c6802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6802;
    case 0x100c680au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c680a;
    case 0x100c680eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c680e;
    case 0x100c6815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6815;
    case 0x100c681du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c681d;
    case 0x100c6821u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6821;
    case 0x100c682bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c682b;
    case 0x100c6833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6833;
    case 0x100c6844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6844;
    case 0x100c6854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6854;
    case 0x100c6858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6858;
    case 0x100c6862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6862;
    case 0x100c6866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6866;
    case 0x100c6870u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6870;
    case 0x100c6882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6882;
    case 0x100c6887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6887;
    case 0x100c689eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c689e;
    case 0x100c68a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c68a8;
    case 0x100c68e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c68e1;
    case 0x100c68efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c68ef;
    case 0x100c6900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6900;
    case 0x100c690eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c690e;
    case 0x100c6921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6921;
    case 0x100c692fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c692f;
    case 0x100c6940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6940;
    case 0x100c694eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c694e;
    case 0x100c6961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6961;
    case 0x100c696fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c696f;
    case 0x100c6980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6980;
    case 0x100c698eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c698e;
    case 0x100c6999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c6999;
    case 0x100c69a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c69a4;
    case 0x100c69c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c69c8;
    case 0x100c69ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c69dd;
    case 0x100c69efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c69ef;
    case 0x100c6a02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a02;
    case 0x100c6a14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a14;
    case 0x100c6a29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a29;
    case 0x100c6a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a3b;
    case 0x100c6a4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a4e;
    case 0x100c6a60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a60;
    case 0x100c6a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a75;
    case 0x100c6a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a87;
    case 0x100c6a9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6a9e;
    case 0x100c6ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6ab5;
    case 0x100c6abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6abf;
    case 0x100c6ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6ac7;
    case 0x100c6ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6ad8;
    case 0x100c6ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6ae7;
    case 0x100c6af1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6af1;
    case 0x100c6afeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6afe;
    case 0x100c6b26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6b26;
    case 0x100c6b36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6b36;
    case 0x100c6b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6b47;
    case 0x100c6b57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_100c6b57;
    case 0x100c6b68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_100c6b68;
    case 0x100c6b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6b77;
    case 0x100c6b7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_100c6b7c;
    case 0x100c6b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_210 = xi_ld32(pnx_sp0 + (-528)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6b8e;
    case 0x100c6ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6ba5;
    case 0x100c6bafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6baf;
    case 0x100c6bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6bb4;
    case 0x100c6bb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6bb8;
    case 0x100c6bcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6bcb;
    case 0x100c6be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6be0;
    case 0x100c6be2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6be2;
    case 0x100c6bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6bf1;
    case 0x100c6c06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6c06;
    case 0x100c6c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6c08;
    case 0x100c6c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6c17;
    case 0x100c6c1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c6c1f;
    case 0x100c6c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_22c_f = xi_ldf32(pnx_sp0 + (-556)); goto E_100c6c29;
    case 0x100c6c36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6c36;
    case 0x100c6c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6c3a;
    case 0x100c6c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6c44;
    case 0x100c6c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6c48;
    case 0x100c6c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6c52;
    case 0x100c6c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6c64;
    case 0x100c6c69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c6c69;
    case 0x100c6c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6c80;
    case 0x100c6c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6c8a;
    case 0x100c6cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6cc3;
    case 0x100c6cd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6cd1;
    case 0x100c6ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6ce2;
    case 0x100c6cf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6cf0;
    case 0x100c6d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6d03;
    case 0x100c6d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6d11;
    case 0x100c6d22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6d22;
    case 0x100c6d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6d30;
    case 0x100c6d43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6d43;
    case 0x100c6d51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6d51;
    case 0x100c6d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6d62;
    case 0x100c6d70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_274_f = xi_ldf32(pnx_sp0 + (-628)); loc_25c_f = xi_ldf32(pnx_sp0 + (-604)); loc_258_f = xi_ldf32(pnx_sp0 + (-600)); loc_254_f = xi_ldf32(pnx_sp0 + (-596)); goto E_100c6d70;
    case 0x100c6d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c6d7b;
    case 0x100c6d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c6d86;
    case 0x100c6daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6daa;
    case 0x100c6dc5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6dc5;
    case 0x100c6dcfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6dcf;
    case 0x100c6ddeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6dde;
    case 0x100c6de8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6de8;
    case 0x100c6dfdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6dfd;
    case 0x100c6e0fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e0f;
    case 0x100c6e22u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e22;
    case 0x100c6e34u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e34;
    case 0x100c6e49u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e49;
    case 0x100c6e5bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e5b;
    case 0x100c6e6eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e6e;
    case 0x100c6e80u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e80;
    case 0x100c6e88u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e88;
    case 0x100c6e95u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6e95;
    case 0x100c6e9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c6e9f;
    case 0x100c6eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c6eb3;
    case 0x100c6ebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c6ebd;
    case 0x100c6eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c6ecc;
    case 0x100c6ed6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6ed6;
    case 0x100c6ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6ee8;
    case 0x100c6ef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6ef4;
    case 0x100c6f04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f04;
    case 0x100c6f10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f10;
    case 0x100c6f22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f22;
    case 0x100c6f2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f2e;
    case 0x100c6f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f3e;
    case 0x100c6f4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6f4a;
    case 0x100c6f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c6f5b;
    case 0x100c6f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f66;
    case 0x100c6f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f70;
    case 0x100c6f78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f78;
    case 0x100c6f83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f83;
    case 0x100c6f88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f88;
    case 0x100c6f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6f97;
    case 0x100c6fa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6fa4;
    case 0x100c6fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6fad;
    case 0x100c6fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6fbd;
    case 0x100c6fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6fc9;
    case 0x100c6fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6fd5;
    case 0x100c6fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6fdf;
    case 0x100c6fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c6fef;
    case 0x100c7007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7007;
    case 0x100c7016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7016;
    case 0x100c7023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7023;
    case 0x100c7033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7033;
    case 0x100c7041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7041;
    case 0x100c704au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c704a;
    case 0x100c7054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7054;
    case 0x100c706bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c706b;
    case 0x100c707cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c707c;
    case 0x100c708eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c708e;
    case 0x100c7098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7098;
    case 0x100c70a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c70a6;
    case 0x100c70b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c70b0;
    case 0x100c70c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c70c0;
    case 0x100c70cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c70ca;
    case 0x100c70d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c70d8;
    case 0x100c70e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c70e4;
    case 0x100c70e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c70e6;
    case 0x100c70ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274_f = xi_ldf32(pnx_sp0 + (-628)); goto E_100c70ec;
    case 0x100c70fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c70fb;
    case 0x100c710du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c710d;
    case 0x100c711cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c711c;
    case 0x100c7122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7122;
    case 0x100c7131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7131;
    case 0x100c7134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7134;
    case 0x100c7143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7143;
    case 0x100c7149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7149;
    case 0x100c715au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c715a;
    case 0x100c7167u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7167;
    case 0x100c716fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c716f;
    case 0x100c717fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c717f;
    case 0x100c7189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7189;
    case 0x100c7191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7191;
    case 0x100c719fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c719f;
    case 0x100c71adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71ad;
    case 0x100c71b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71b7;
    case 0x100c71bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71bf;
    case 0x100c71c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71c9;
    case 0x100c71d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71d1;
    case 0x100c71dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71db;
    case 0x100c71e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71e3;
    case 0x100c71edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71ed;
    case 0x100c71f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71f5;
    case 0x100c71ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c71ff;
    case 0x100c7207u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7207;
    case 0x100c7211u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7211;
    case 0x100c7219u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7219;
    case 0x100c7223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7223;
    case 0x100c722bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c722b;
    case 0x100c7235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7235;
    case 0x100c723du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c723d;
    case 0x100c7247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7247;
    case 0x100c724fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c724f;
    case 0x100c725bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c725b;
    case 0x100c7267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7267;
    case 0x100c7273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7273;
    case 0x100c727fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c727f;
    case 0x100c728bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c728b;
    case 0x100c7292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7292;
    case 0x100c729au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c729a;
    case 0x100c72a0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100c72a0;
    case 0x100c72aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c72aa;
    case 0x100c72b1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; goto E_100c72b1;
    case 0x100c72b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c72b6;
    case 0x100c72beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c72be;
    case 0x100c72c4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100c72c4;
    case 0x100c72ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c72ce;
    case 0x100c72d5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; goto E_100c72d5;
    case 0x100c72dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c72da;
    case 0x100c72e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c72e3;
    case 0x100c72eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c72ea;
    case 0x100c72f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c72f3;
    case 0x100c72fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c72fa;
    case 0x100c7303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7303;
    case 0x100c730au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c730a;
    case 0x100c7313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7313;
    case 0x100c731au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c731a;
    case 0x100c7323u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7323;
    case 0x100c732au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c732a;
    case 0x100c7333u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7333;
    case 0x100c733au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c733a;
    case 0x100c7343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7343;
    case 0x100c734au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c734a;
    case 0x100c7353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7353;
    case 0x100c735au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c735a;
    case 0x100c7363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7363;
    case 0x100c736au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c736a;
    case 0x100c7373u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7373;
    case 0x100c737au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c737a;
    case 0x100c737fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c737f;
    case 0x100c7386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7386;
    case 0x100c738bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c738b;
    case 0x100c7392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7392;
    case 0x100c7397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7397;
    case 0x100c739eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c739e;
    case 0x100c73a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73a3;
    case 0x100c73aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73aa;
    case 0x100c73afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73af;
    case 0x100c73b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73b6;
    case 0x100c73bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73bb;
    case 0x100c73c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73c2;
    case 0x100c73c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73c7;
    case 0x100c73ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73ce;
    case 0x100c73d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73d3;
    case 0x100c73dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73da;
    case 0x100c73e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c73e2;
    case 0x100c73eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c73ea;
    case 0x100c73f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c73f1;
    case 0x100c73f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c73f8;
    case 0x100c73ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c73ff;
    case 0x100c7406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7406;
    case 0x100c7410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7410;
    case 0x100c7417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7417;
    case 0x100c741cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c741c;
    case 0x100c7426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7426;
    case 0x100c7430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7430;
    case 0x100c7434u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7434;
    case 0x100c743eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c743e;
    case 0x100c7446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7446;
    case 0x100c7450u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7450;
    case 0x100c745eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c745e;
    case 0x100c746cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c746c;
    case 0x100c747au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c747a;
    case 0x100c7484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7484;
    case 0x100c748cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c748c;
    case 0x100c7496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7496;
    case 0x100c749eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c749e;
    case 0x100c74a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74a8;
    case 0x100c74b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74b0;
    case 0x100c74bcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; goto E_100c74bc;
    case 0x100c74c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74c1;
    case 0x100c74c6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; goto E_100c74c6;
    case 0x100c74ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74ce;
    case 0x100c74d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74d6;
    case 0x100c74e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74e0;
    case 0x100c74e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74e8;
    case 0x100c74f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74f2;
    case 0x100c74fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c74fa;
    case 0x100c7504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7504;
    case 0x100c750cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c750c;
    case 0x100c7516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7516;
    case 0x100c751eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c751e;
    case 0x100c7528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7528;
    case 0x100c752cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c752c;
    case 0x100c7536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7536;
    case 0x100c753au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c753a;
    case 0x100c7544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7544;
    case 0x100c7548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7548;
    case 0x100c754fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c754f;
    case 0x100c7557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7557;
    case 0x100c755du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100c755d;
    case 0x100c7567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7567;
    case 0x100c756bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; goto E_100c756b;
    case 0x100c7570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7570;
    case 0x100c7578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7578;
    case 0x100c757cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c757c;
    case 0x100c7588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7588;
    case 0x100c758cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c758c;
    case 0x100c7593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7593;
    case 0x100c7598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c7598;
    case 0x100c759fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); goto E_100c759f;
    case 0x100c75a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); goto E_100c75a9;
    case 0x100c75b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75b0;
    case 0x100c75b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75b5;
    case 0x100c75c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75c4;
    case 0x100c75cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75cb;
    case 0x100c75d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75d3;
    case 0x100c75d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75d7;
    case 0x100c75deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75de;
    case 0x100c75e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75e6;
    case 0x100c75eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75ea;
    case 0x100c75f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); goto E_100c75f1;
    case 0x100c75f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c75f9;
    case 0x100c7607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7607;
    case 0x100c7618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7618;
    case 0x100c7625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7625;
    case 0x100c7632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7632;
    case 0x100c7636u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7636;
    case 0x100c763du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c763d;
    case 0x100c7644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7644;
    case 0x100c7649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7649;
    case 0x100c764du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c764d;
    case 0x100c7652u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7652;
    case 0x100c7657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7657;
    case 0x100c765fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c765f;
    case 0x100c7663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7663;
    case 0x100c766bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c766b;
    case 0x100c766fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); goto E_100c766f;
    case 0x100c7676u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); goto E_100c7676;
    case 0x100c7680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7680;
    case 0x100c7684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7684;
    case 0x100c768bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c768b;
    case 0x100c7693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7693;
    case 0x100c7697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7697;
    case 0x100c769eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c769e;
    case 0x100c76a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c76a6;
    case 0x100c76aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c76aa;
    case 0x100c76b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c76b4;
    case 0x100c76bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c76bc;
    case 0x100c76c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c76c0;
    case 0x100c76cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c76cf;
    case 0x100c76e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c76e8;
    case 0x100c76f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c76f0;
    case 0x100c76f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c76f6;
    case 0x100c770bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c770b;
    case 0x100c7710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7710;
    case 0x100c7719u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7719;
    case 0x100c772fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_26c = xi_ld32(pnx_sp0 + (-620)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c772f;
    case 0x100c7739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7739;
    case 0x100c7746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7746;
    case 0x100c7759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7759;
    case 0x100c7763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7763;
    case 0x100c7770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7770;
    case 0x100c7778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7778;
    case 0x100c7782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7782;
    case 0x100c7784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7784;
    case 0x100c778cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c778c;
    case 0x100c7796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7796;
    case 0x100c77a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c77a4;
    case 0x100c77b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c77b1;
    case 0x100c77c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c77c4;
    case 0x100c77ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c77ce;
    case 0x100c77dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c77db;
    case 0x100c77e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c77e3;
    case 0x100c77edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c77ed;
    case 0x100c77efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c77ef;
    case 0x100c77f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c77f7;
    case 0x100c7801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7801;
    case 0x100c780fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c780f;
    case 0x100c781cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c781c;
    case 0x100c782fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c782f;
    case 0x100c7839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7839;
    case 0x100c7846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7846;
    case 0x100c784eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c784e;
    case 0x100c7858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7858;
    case 0x100c785au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c785a;
    case 0x100c7862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7862;
    case 0x100c786cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c786c;
    case 0x100c7881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c7881;
    case 0x100c788bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c788b;
    case 0x100c78a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_270_f = xi_ldf32(pnx_sp0 + (-624)); goto E_100c78a7;
    case 0x100c78b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_270_f = xi_ldf32(pnx_sp0 + (-624)); goto E_100c78b5;
    case 0x100c78c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_270_f = xi_ldf32(pnx_sp0 + (-624)); goto E_100c78c6;
    case 0x100c78d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_270_f = xi_ldf32(pnx_sp0 + (-624)); goto E_100c78d4;
    case 0x100c78e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c78e5;
    case 0x100c78efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c78ef;
    case 0x100c78fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c78fc;
    case 0x100c7908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7908;
    case 0x100c790cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c790c;
    case 0x100c7926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7926;
    case 0x100c794fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; goto E_100c794f;
    case 0x100c7963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; goto E_100c7963;
    case 0x100c7974u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; goto E_100c7974;
    case 0x100c7988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; goto E_100c7988;
    case 0x100c7a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7a63;
    case 0x100c7a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7a83;
    case 0x100c7a92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7a92;
    case 0x100c7aa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7aa7;
    case 0x100c7ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ab3;
    case 0x100c7ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ac8;
    case 0x100c7adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274 = xi_ld32(pnx_sp0 + (-628)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7adc;
    case 0x100c7ae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ae9;
    case 0x100c7b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b01;
    case 0x100c7b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b11;
    case 0x100c7b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274 = xi_ld32(pnx_sp0 + (-628)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b18;
    case 0x100c7b21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274 = xi_ld32(pnx_sp0 + (-628)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b21;
    case 0x100c7b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274 = xi_ld32(pnx_sp0 + (-628)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b25;
    case 0x100c7b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274 = xi_ld32(pnx_sp0 + (-628)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b39;
    case 0x100c7b3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_274 = xi_ld32(pnx_sp0 + (-628)); loc_270 = xi_ld32(pnx_sp0 + (-624)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b3d;
    case 0x100c7b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b42;
    case 0x100c7b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b55;
    case 0x100c7b5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b5a;
    case 0x100c7b68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b68;
    case 0x100c7b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b84;
    case 0x100c7b8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b8a;
    case 0x100c7b9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7b9a;
    case 0x100c7ba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ba8;
    case 0x100c7badu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7bad;
    case 0x100c7bb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7bb8;
    case 0x100c7bbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7bbc;
    case 0x100c7bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7bc5;
    case 0x100c7bd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7bd4;
    case 0x100c7bdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7bdf;
    case 0x100c7beeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7bee;
    case 0x100c7c03u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c03;
    case 0x100c7c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c08;
    case 0x100c7c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c14;
    case 0x100c7c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c20;
    case 0x100c7c2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c2c;
    case 0x100c7c41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c41;
    case 0x100c7c5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c5c;
    case 0x100c7c65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c65;
    case 0x100c7c69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c69;
    case 0x100c7c73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c73;
    case 0x100c7c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c8a;
    case 0x100c7c96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c96;
    case 0x100c7c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7c9d;
    case 0x100c7ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ca2;
    case 0x100c7cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7cb6;
    case 0x100c7ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7cca;
    case 0x100c7cd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7cd4;
    case 0x100c7cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7cd8;
    case 0x100c7ce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ce1;
    case 0x100c7ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ce9;
    case 0x100c7d04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d04;
    case 0x100c7d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d10;
    case 0x100c7d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d12;
    case 0x100c7d1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d1c;
    case 0x100c7d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d38;
    case 0x100c7d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7d4c;
    case 0x100c7d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d57;
    case 0x100c7d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d6c;
    case 0x100c7d76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d76;
    case 0x100c7d83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d83;
    case 0x100c7d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7d8b;
    case 0x100c7d92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7d92;
    case 0x100c7dabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7dab;
    case 0x100c7dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7dc0;
    case 0x100c7dc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7dc7;
    case 0x100c7dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7dd5;
    case 0x100c7ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ddf;
    case 0x100c7dedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ded;
    case 0x100c7e06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e06;
    case 0x100c7e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e0d;
    case 0x100c7e11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e11;
    case 0x100c7e21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e21;
    case 0x100c7e2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e2b;
    case 0x100c7e34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e34;
    case 0x100c7e45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e45;
    case 0x100c7e6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e6d;
    case 0x100c7e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e73;
    case 0x100c7e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e8b;
    case 0x100c7e96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7e96;
    case 0x100c7ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ea2;
    case 0x100c7ea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ea7;
    case 0x100c7eafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7eaf;
    case 0x100c7ebfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ebf;
    case 0x100c7ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ec3;
    case 0x100c7ecdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ecd;
    case 0x100c7ed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ed1;
    case 0x100c7edbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7edb;
    case 0x100c7edfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7edf;
    case 0x100c7eefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7eef;
    case 0x100c7ef7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7ef7;
    case 0x100c7f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f01;
    case 0x100c7f09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f09;
    case 0x100c7f18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7f18;
    case 0x100c7f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7f2f;
    case 0x100c7f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c7f37;
    case 0x100c7f42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f42;
    case 0x100c7f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f53;
    case 0x100c7f5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f5a;
    case 0x100c7f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f5f;
    case 0x100c7f63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f63;
    case 0x100c7f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f74;
    case 0x100c7f7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f7b;
    case 0x100c7f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f7f;
    case 0x100c7f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f90;
    case 0x100c7f9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7f9e;
    case 0x100c7facu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7fac;
    case 0x100c7fb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7fb6;
    case 0x100c7fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7fba;
    case 0x100c7fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7fc1;
    case 0x100c7fd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7fd2;
    case 0x100c7fe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7fe0;
    case 0x100c7fffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c7fff;
    case 0x100c8013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8013;
    case 0x100c8021u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8021;
    case 0x100c8040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8040;
    case 0x100c804du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c804d;
    case 0x100c805au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c805a;
    case 0x100c806du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c806d;
    case 0x100c8077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8077;
    case 0x100c8084u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c8084;
    case 0x100c808cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c808c;
    case 0x100c8096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8096;
    case 0x100c8098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c8098;
    case 0x100c80a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c80a0;
    case 0x100c80aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c80aa;
    case 0x100c80bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c80ba;
    case 0x100c80c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c80c7;
    case 0x100c80dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c80da;
    case 0x100c80e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c80e4;
    case 0x100c80f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c80f1;
    case 0x100c80f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c80f9;
    case 0x100c8103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8103;
    case 0x100c8105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c8105;
    case 0x100c810du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c810d;
    case 0x100c8117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8117;
    case 0x100c8127u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8127;
    case 0x100c8134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c8134;
    case 0x100c8147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c8147;
    case 0x100c8151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8151;
    case 0x100c815eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c815e;
    case 0x100c8166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c8166;
    case 0x100c8170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8170;
    case 0x100c8172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c8172;
    case 0x100c817au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c817a;
    case 0x100c8184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8184;
    case 0x100c8194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c8194;
    case 0x100c819du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100c819d;
    case 0x100c81a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c81a4;
    case 0x100c81aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c81aa;
    case 0x100c81c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c81c0;
    case 0x100c81d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c81d2;
    case 0x100c81e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c81e1;
    case 0x100c81ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c81eb;
    case 0x100c81efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c81ef;
    case 0x100c81f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c81f5;
    case 0x100c81f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_284 = xi_ld32(pnx_sp0 + (-644)); goto E_100c81f8;
    case 0x100c8209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8209;
    default: break;
    }
E_100c63d0:
    xi_st32(pnx_sp0 + (-632), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-688), xi_ld32(pnx_sp0 + (-636)));
    t1 = (uint32_t)(uintptr_t)(CXiActor_IsInModelSlotTable((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100c63df:
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t3 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t4 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (328))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t5 = (*out_edx);
    edx = t5;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
    eax = t4;
E_100c63f3:
    if (eax == 0u)
    {
        loc_244 = 0u;
    }
    else
    {
E_100c63f7:
        xi_st32(pnx_sp0 + (-580), (uint32_t)(1u));
        loc_244 = 1u;
    }
E_100c63ff:
    XI_GLOBAL(uint32_t, 0x1048a344u) = (uint32_t)(uintptr_t)(self);
;
    t6 = xi_ld32(self + (1700)) & 0x10u;
    xi_st32(self + (1700), (uint32_t)(t6));
    xi_st8(self + (178), (uint8_t)(xi_ld8(self + (178)) & 0xfeu));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60cu));
    *out_ecx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    (Vec3_SetZero((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x60cu)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_100c642e:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x62cu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x62cu);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-640)));
    t9 = (uint32_t)(uintptr_t)((Vec3_SetZero((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x62cu)), 0u));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100c643a:
    if ((uint8_t)ebx == 0u)
    {
E_100c6441:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-636)));
    t11 = (uint32_t)(uintptr_t)((XiActor_GetRenderFlags7_Bit21((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
E_100c6448:
        if (eax != 0u)
        {
E_100c644c:
            d14 = (double)xi_ldf32(self + (2236));
            if (!(d14 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c645f:
                xi_st32(self + (2236), (uint32_t)(0x42000000u));
                xi_st8(self + (2230), (uint8_t)(1u));
            }
E_100c6470:
            xi_st32(pnx_sp0 + (-640), (uint32_t)(0u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t15 = (uint32_t)(uintptr_t)((XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u), 0u));
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        }
E_100c6479:
        d18 = (double)xi_ldf32(self + (2236));
        if ((xi_fsw(d18, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d18, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        }
        else
        {
            eax = xi_fsw(d18, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100c648e:
            xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
            t19 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            d20 = xi_fpop(pnx_st, pnx_top);
            eax = t19;
            x0 = d20;
E_100c6493:
            d21 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (2236)) - x0);
            xi_stf32(self + (2236), (float)((float)d21));
        }
    }
E_100c649f:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t22 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t23 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_100c64a9:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t26 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), eax, (uint32_t *)(uintptr_t)(out_edx));
    eax = t26;
E_100c64b4:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t27 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t28 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_100c64c1:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t31 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488)), eax, (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_100c64cf:
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-452)));
    t33 = CXiCollisionActor_OnMove(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-636))), eax, ebp, ebx, edi, in_esi, in_fswx, ebx, edi, in_esi, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_100c64d9:
    xi_st8(pnx_sp0 + (-585), (uint8_t)((uint8_t)eax));
    if ((uint8_t)eax != 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_100c81f8;
    }
E_100c64e5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (452), xi_ld32(pnx_sp0 + (-636)));
    t35 = (uint32_t)(uintptr_t)((CXiSkeletonActor_RunPendingPartStep(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_100c64ec:
    if (xi_ld8(self + (259)) != 0u) goto L_100c666c;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (259));
E_100c64fa:
    if (xi_ld8(self + (260)) != 0u) goto L_100c666c;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (260));
E_100c6508:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t37 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t38 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (412))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_100c6512:
    if ((uint8_t)eax != 0u) goto L_100c666c;
E_100c651a:
    if (xi_ld8(self + (258)) != 0u) goto L_100c666c;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (258));
E_100c6528:
    if (xi_ld8(self + (257)) != 0u) goto L_100c666c;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (257));
E_100c6536:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t40 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_100c653d:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t42 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
E_100c6545:
    if ((uint8_t)eax != 0u) goto L_100c655c;
E_100c6549:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t44 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_100c6550:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t46 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), eax));
    eax = t46;
E_100c6558:
    if ((uint8_t)eax == 0u) goto L_100c6591;
L_100c655c: ;
E_100c655c:
    if (xi_ld32(self + (1896)) != 0u)
    {
        eax = xi_ld32(self + (1896));
        goto L_100c6591;
    }
E_100c6566:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-620), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d710u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-616), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d714u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-612), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d718u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-608), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d71cu))));
    edx = (XI_GLOBAL(uint32_t, 0x1035d718u));
    loc_26c = (XI_GLOBAL(uint32_t, 0x1035d710u));
    loc_268 = (XI_GLOBAL(uint32_t, 0x1035d714u));
    loc_264 = (XI_GLOBAL(uint32_t, 0x1035d718u));
    loc_260 = (XI_GLOBAL(uint32_t, 0x1035d71cu));
L_100c668b: ;
E_100c668b:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(in_edi));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t72 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-644)));
    t73 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (792))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
    ebx = ebx & 0xffffff00u;
E_100c6699:
    if (eax != 0u)
    {
        loc_274_f = (double)xi_ldf32(pnx_sp0 + (-628));
    }
    else
    {
E_100c66a1:
        if (xi_ld8(self + (258)) != 0u)
        {
            loc_274_f = (double)xi_ldf32(pnx_sp0 + (-628));
        }
        else
        {
E_100c66af:
            if (xi_ld32(self + (1956)) != 0xffffffffu)
            {
                loc_274_f = (double)xi_ldf32(pnx_sp0 + (-628));
            }
            else
            {
E_100c66bc:
                if (xi_ld32(self + (2156)) == 0u)
                {
                    eax = xi_ld32(self + (2156));
E_100c67df:
                    *out_eax = eax;
                    *out_edx = xi_ld32(self + (0));
                    t89 = xi_ld32(self + (0));
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t90 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t89) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                    t91 = (*out_edx);
                    eax = t90;
                    edx = t91;
E_100c67e9:
                    if ((uint8_t)eax == 0u) goto L_100c6821;
E_100c67ed:
                    *out_eax = xi_ld32(self + (0));
                    *out_edx = edx;
                    t92 = xi_ld32(self + (0));
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t93 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t92) + (832))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                    t94 = (*out_edx);
                    eax = t93;
                    edx = t94;
E_100c67f7:
                    if ((uint8_t)eax == 0u) goto L_100c6821;
E_100c67fb:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t95 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
                    t96 = (*out_edx);
                    eax = t95;
                    edx = t96;
E_100c6802:
                    xi_st32(pnx_sp0 + (-648), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t97 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
                    t98 = (*out_edx);
                    eax = t97;
                    edx = t98;
E_100c680a:
                    if ((uint8_t)eax != 0u) goto L_100c6833;
E_100c680e:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t99 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
                    t100 = (*out_edx);
                    eax = t99;
                    edx = t100;
E_100c6815:
                    xi_st32(pnx_sp0 + (-648), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t101 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), eax));
                    t102 = (*out_edx);
                    eax = t101;
                    edx = t102;
E_100c681d:
                    if ((uint8_t)eax != 0u) goto L_100c6833;
L_100c6821: ;
E_100c6821:
                    *out_eax = eax;
                    *out_edx = xi_ld32(self + (0));
                    t103 = xi_ld32(self + (0));
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t104 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                    t105 = (*out_edx);
                    eax = t104;
                    edx = t105;
E_100c682b:
                    if ((uint8_t)eax != 0u) goto L_100c6ab5;
L_100c6833: ;
E_100c6833:
                    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u));
                    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u);
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t106 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
                    t107 = (*out_ecx);
                    t108 = (*out_edx);
                    eax = t106;
                    ecx = t107;
                    edx = t108;
E_100c6844:
                    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3e000000u));
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
                    t109 = (Acter_IsEvent(eax, (*out_ecx), (*out_edx)), 0u);
                    t110 = (*out_ecx);
                    t111 = (*out_edx);
                    eax = t109;
                    ecx = t110;
                    edx = t111;
E_100c6854:
                    if ((uint8_t)eax != 0u)
                    {
E_100c6858:
                        *out_eax = eax;
                        *out_edx = xi_ld32(self + (0));
                        t112 = xi_ld32(self + (0));
                        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t113 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t112) + (316))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                        t114 = (*out_ecx);
                        t115 = (*out_edx);
                        eax = t113;
                        ecx = t114;
                        edx = t115;
E_100c6862:
                        if (eax != 0u)
                        {
E_100c6866:
                            *out_eax = xi_ld32(self + (0));
                            *out_edx = edx;
                            t116 = xi_ld32(self + (0));
                            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t117 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t116) + (316))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t118 = (*out_ecx);
                            t119 = (*out_edx);
                            eax = t117;
                            ecx = t118;
                            edx = t119;
E_100c6870:
                            xi_st32(pnx_sp0 + (-624), (uint32_t)(eax));
                            d120 = xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(float, 0x10331364u)));
                            xi_stf32(pnx_sp0 + (-624), (float)((float)(double)(float)d120));
                        }
                    }
E_100c6882:
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
                    t121 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                    t122 = (*out_edx);
                    d123 = xi_fpop(pnx_st, pnx_top);
                    eax = t121;
                    edx = t122;
                    x0 = d123;
E_100c6887:
                    xi_stf32(pnx_sp0 + (-628), (float)((float)(double)(float)x0));
                    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        loc_274_f = (double)(float)x0;
                    }
                    else
                    {
                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        loc_274_f = (double)(float)x0;
E_100c689e:
                        ebp = xi_ld32(pnx_sp0 + (-624));
L_100c68a8: ;
E_100c68a8:
                        d124 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-560)) - (double)xi_ldf32(self + (1564)));
                        xi_stf32(pnx_sp0 + (-604), (float)((float)(double)(float)d124));
                        d125 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-556)) - (double)xi_ldf32(self + (1568)));
                        xi_stf32(pnx_sp0 + (-600), (float)((float)(double)(float)d125));
                        d126 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-552)) - (double)xi_ldf32(self + (1572)));
                        xi_stf32(pnx_sp0 + (-596), (float)((float)(double)(float)d126));
                        if ((xi_fsw((double)(float)d124, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw((double)(float)d124, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            loc_25c_f = (double)(float)d124;
                            loc_258_f = (double)(float)d125;
                            loc_254_f = (double)(float)d126;
                        }
                        else
                        {
                            eax = xi_fsw((double)(float)d124, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            loc_25c_f = (double)(float)d124;
                            loc_258_f = (double)(float)d125;
                            loc_254_f = (double)(float)d126;
E_100c68e1:
                            d127 = xi_fr(pnx_fcw, loc_25c_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(pnx_sp0 + (-604), (float)((float)(double)(float)d127));
                            loc_25c_f = (double)(float)d127;
                        }
E_100c68ef:
                        if (!(loc_25c_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_25c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_25c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6900:
                            d128 = xi_fr(pnx_fcw, loc_25c_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(pnx_sp0 + (-604), (float)((float)(double)(float)d128));
                            loc_25c_f = (double)(float)d128;
                        }
E_100c690e:
                        if ((xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6921:
                            d129 = xi_fr(pnx_fcw, loc_258_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(pnx_sp0 + (-600), (float)((float)(double)(float)d129));
                            loc_258_f = (double)(float)d129;
                        }
E_100c692f:
                        if (!(loc_258_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6940:
                            d130 = xi_fr(pnx_fcw, loc_258_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(pnx_sp0 + (-600), (float)((float)(double)(float)d130));
                            loc_258_f = (double)(float)d130;
                        }
E_100c694e:
                        if ((xi_fsw(loc_254_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(loc_254_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(loc_254_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6961:
                            d131 = xi_fr(pnx_fcw, loc_254_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(pnx_sp0 + (-596), (float)((float)(double)(float)d131));
                            loc_254_f = (double)(float)d131;
                        }
E_100c696f:
                        if (!(loc_254_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_254_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_254_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6980:
                            d132 = xi_fr(pnx_fcw, loc_254_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(pnx_sp0 + (-596), (float)((float)(double)(float)d132));
                            loc_254_f = (double)(float)d132;
                        }
E_100c698e:
                        xi_st32(pnx_sp0 + (-648), (uint32_t)(ebp));
                        xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604))));
                        *out_eax = eax;
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604));
                        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
                        t133 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604))), ebp), 0u);
                        t134 = (*out_ecx);
                        eax = t133;
                        ecx = t134;
E_100c6999:
                        xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604))));
                        xi_st32(pnx_sp0 + (-660), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu));
                        *out_eax = eax;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604));
                        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-652)));
    t135 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604)))), 0u));
                        t136 = (*out_edx);
                        eax = t135;
                        edx = t136;
E_100c69a4:
                        d137 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-628)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
                        xi_stf32(pnx_sp0 + (-628), (float)((float)(double)(float)d137));
                        if ((xi_fsw(d137, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                        {
                            eax = xi_fsw(d137, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            loc_274_f = (double)(float)d137;
                            goto L_100c68a8;
                        }
                        eax = xi_fsw(d137, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        loc_274_f = (double)(float)d137;
                    }
E_100c69c8:
                    d138 = (double)xi_ldf32(self + (1564));
                    if ((xi_fsw(d138, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d138, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d138, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c69dd:
                        d139 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1564)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(self + (1564), (float)((float)d139));
                    }
E_100c69ef:
                    d140 = (double)xi_ldf32(self + (1564));
                    if (!(d140 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d140, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d140, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6a02:
                        d141 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1564)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(self + (1564), (float)((float)d141));
                    }
E_100c6a14:
                    d142 = (double)xi_ldf32(self + (1568));
                    if ((xi_fsw(d142, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d142, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d142, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6a29:
                        d143 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1568)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(self + (1568), (float)((float)d143));
                    }
E_100c6a3b:
                    d144 = (double)xi_ldf32(self + (1568));
                    if (!(d144 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d144, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d144, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6a4e:
                        d145 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1568)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(self + (1568), (float)((float)d145));
                    }
E_100c6a60:
                    d146 = (double)xi_ldf32(self + (1572));
                    if ((xi_fsw(d146, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d146, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d146, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6a75:
                        d147 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1572)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(self + (1572), (float)((float)d147));
                    }
E_100c6a87:
                    d148 = (double)xi_ldf32(self + (1572));
                    if (d148 < (double)(XI_GLOBAL(float, 0x10329d28u)))
                    {
E_100c6a9e:
                        d149 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1572)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(self + (1572), (float)((float)d149));
                    }
                }
                else
                {
                    eax = xi_ld32(self + (2156));
E_100c66ca:
                    d75 = (double)xi_ldf32(self + (2160));
                    if ((xi_fsw(d75, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        loc_274_f = (double)xi_ldf32(pnx_sp0 + (-628));
                    }
                    else
                    {
                        eax = xi_fsw(d75, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c66e3:
                        d76 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (2164)) + (double)xi_ldf32(self + (1568)));
                        d77 = (double)(XI_GLOBAL(float, 0x10329d30u));
                        xi_stf32(self + (1568), (float)((float)d76));
                        if ((xi_fsw(d76, d77, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(d76, d77, (*pnx_top), 1u, in_fswx) & 0x4100u;
                            x0 = d76;
E_100c6712: ;
                        }
                        else
                        {
                            eax = xi_fsw(d76, d77, (*pnx_top), 1u, in_fswx) & 0x4100u;
                            x0 = d76;
E_100c6704:
                            d78 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(self + (1568), (float)((float)d78));
                        }
E_100c6714:
                        d79 = (double)xi_ldf32(self + (1568));
                        if (!(d79 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d79, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d79, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6727:
                            d80 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1568)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(self + (1568), (float)((float)d80));
                        }
E_100c6739:
                        d81 = (double)xi_ldf32(self + (2164));
                        if (!(d81 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d81, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                            x0 = (double)xi_ldf32(self + (2164));
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d81, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                            x0 = (double)xi_ldf32(self + (2164));
E_100c6752:
                            x0 = -x0;
                        }
E_100c6754:
                        d82 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (2160)) - x0);
                        if (!(d82 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                        {
                            x0 = d82;
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d82, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                            x0 = d82;
E_100c6767:
                            d83 = (double)xi_ldf32(self + (2164));
                            if ((xi_fsw(d83, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                            {
                                eax = xi_fsw(d83, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                            }
                            else
                            {
                                eax = xi_fsw(d83, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100c677c:
                                x0 = -x0;
                            }
E_100c677e:
                            d84 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(self + (1568)));
                            d85 = (double)(XI_GLOBAL(float, 0x10329d30u));
                            xi_stf32(self + (1568), (float)((float)d84));
                            if ((xi_fsw(d84, d85, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(d84, d85, (*pnx_top), 1u, in_fswx) & 0x4100u;
                                x0 = d84;
E_100c67a7: ;
                            }
                            else
                            {
                                eax = xi_fsw(d84, d85, (*pnx_top), 1u, in_fswx) & 0x4100u;
                                x0 = d84;
E_100c6799:
                                d86 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                                xi_stf32(self + (1568), (float)((float)d86));
                            }
E_100c67a9:
                            d87 = (double)xi_ldf32(self + (1568));
                            if (d87 < (double)(XI_GLOBAL(float, 0x10329d28u)))
                            {
E_100c67bc:
                                d88 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1568)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                                xi_stf32(self + (1568), (float)((float)d88));
                            }
E_100c67ce:
                            x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
                        }
E_100c67d4:
                        xi_stf32(self + (2160), (float)((float)x0));
                        loc_274_f = (double)xi_ldf32(pnx_sp0 + (-628));
                    }
                }
            }
        }
    }
L_100c6f4a: ;
E_100c6f4a:
    if (xi_ld32(self + (1956)) == 0xffffffffu)
    {
        eax = xi_ld32(self + (1956));
    }
    else
    {
        eax = xi_ld32(self + (1956));
E_100c6f5b:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (652), xi_ld32(pnx_sp0 + (-644)));
    t238 = (uint32_t)(uintptr_t)(XiActorHandle_GetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7a8u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t239 = (*out_ecx);
        eax = t238;
        ecx = t239;
E_100c6f66:
        if ((uint32_t)(uintptr_t)(self) == eax) goto L_100c70e6;
        edi = eax;
E_100c6f70:
        if (edi == 0u) goto L_100c70e6;
E_100c6f78:
        if ((int32_t)xi_ld32(self + (1956)) < 48)
        {
            eax = xi_ld32(self + (1956));
            goto L_100c6fad;
        }
        eax = xi_ld32(self + (1956));
E_100c6f83:
        if ((int32_t)eax >= 61) goto L_100c6fad;
E_100c6f88:
        xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-652), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-656), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-660), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-664), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-484)));
        (YmAttachments_MakeEIDPoint(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-576)), eax, edi, (uint32_t)(uintptr_t)(self), 0u, xi_ld32(pnx_sp0 + (-644)), ebx, (*out_ecx), edi, (*out_edx), in_esi, ebp, ebx, edi, (*out_edx), 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t240 = (*out_edx);
        edx = t240;
E_100c6f97:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t241 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (484), xi_ld32(pnx_sp0 + (-644)));
        t242 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t241) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t243 = (*out_edx);
        eax = t242;
        edx = t243;
E_100c6fa4:
        t244 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-572), (uint32_t)(t244));
L_100c6fbd: ;
E_100c6fbd:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t248 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t249 = (*out_edx);
        eax = t248;
        edx = t249;
E_100c6fc9:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t250 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472)))), 0u);
        eax = t250;
E_100c6fd5:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t251 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t252 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t251) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t253 = (*out_edx);
        eax = t252;
        edx = t253;
E_100c6fdf:
        t254 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-648), (uint32_t)(t254));
        *out_eax = t254;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t255 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472))), t254, t254, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t255;
E_100c6fef:
        xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7b4u));
        xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472))), (uint32_t)(uintptr_t)(pnx_sp0 + (-544)), (uint32_t)(uintptr_t)(self + 0x7b4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t256 = (*out_edx);
        edx = t256;
E_100c7007:
        xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
        xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t257 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544)))), 0u);
        eax = t257;
E_100c7016:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t258 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t259 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t258) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t260 = (*out_edx);
        eax = t259;
        edx = t260;
E_100c7023:
        xi_st32(pnx_sp0 + (-648), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
        xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))), XI_CAST(uint32_t *, eax)), 0u);
        t261 = (*out_edx);
        edx = t261;
E_100c7033:
        if ((int32_t)xi_ld32(self + (1956)) < 48)
        {
            eax = xi_ld32(self + (1956));
            goto L_100c704a;
        }
        eax = xi_ld32(self + (1956));
E_100c7041:
        if ((int32_t)eax < 61) goto L_100c70d8;
L_100c704a: ;
E_100c704a:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t262 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t263 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t262) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t264 = (*out_edx);
        eax = t263;
        edx = t264;
E_100c7054:
        d265 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) + (double)(XI_GLOBAL(float, 0x1032df98u)));
        xi_stf32(pnx_sp0 + (-624), (float)((float)(double)(float)d265));
        *out_eax = xi_ld32(self + (0));
        t266 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t267 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t266) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        eax = t267;
E_100c706b:
        t268 = xi_ld32(pnx_sp0 + (-624));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t268));
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t269 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t270 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t269) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t271 = (*out_edx);
        eax = t270;
        edx = t271;
E_100c707c:
        d272 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
        if ((xi_fsw(d272, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d272, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
E_100c708e:
            *out_eax = xi_ld32(self + (0));
            t273 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t274 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t273) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            eax = t274;
E_100c7098:
            d275 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d275));
            eax = eax + 4u;
        }
E_100c70a6:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t276 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t277 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t276) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t278 = (*out_edx);
        eax = t277;
        edx = t278;
E_100c70b0:
        d279 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
        if (!(d279 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d279, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
E_100c70c0:
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t280 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t281 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t280) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t282 = (*out_edx);
            eax = t281;
            edx = t282;
E_100c70ca:
            d283 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d283));
            eax = eax + 4u;
        }
L_100c70d8: ;
E_100c70d8:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t284 = (MathVector_Nop(), 0u);
        eax = t284;
E_100c70e4: ;
    }
L_100c70ec: ;
E_100c70ec:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t285 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620)), pnx_st, pnx_top, 0u);
    d286 = xi_fpop(pnx_st, pnx_top);
    eax = t285;
    x0 = d286;
E_100c70fb:
    if (!(xi_fr(pnx_fcw, sqrt(x0)) < (double)(XI_GLOBAL(float, 0x10329a18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
E_100c710d:
        xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620));
        *out_edx = xi_ld32(self + (0));
        t287 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-648)));
    t288 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t287) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t289 = (*out_ecx);
        t290 = (*out_edx);
        eax = t288;
        ecx = t289;
        edx = t290;
E_100c711c:
        xi_st32(pnx_sp0 + (-652), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (648), xi_ld32(pnx_sp0 + (-644)));
        (vec3_add_inplace(XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620)))), 0u);
        t291 = (*out_ecx);
        t292 = (*out_edx);
        ecx = t291;
        edx = t292;
E_100c7122:
        xi_st32(pnx_sp0 + (-656), (uint32_t)(0x1048a37cu));
        xi_st32(pnx_sp0 + (-660), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-652)));
        t293 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))), 0x1048a37cu, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t293;
E_100c7131: ;
    }
E_100c7134:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t294 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (652), xi_ld32(pnx_sp0 + (-644)));
    t295 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t294) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620)))));
    t296 = (*out_ecx);
    t297 = (*out_edx);
    eax = t295;
    ecx = t296;
    edx = t297;
E_100c7143:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-640)));
    (vec3_add_inplace(XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-644)))), 0u);
    t298 = (*out_edx);
    edx = t298;
E_100c7149:
    if (xi_ld32(self + (180)) == 0u) goto L_100c7607;
    eax = xi_ld32(self + (180));
E_100c715a:
    xi_st32(pnx_sp0 + (-620), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t299 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t300 = (*out_edx);
    eax = t299;
    edx = t300;
E_100c7167:
    if ((uint8_t)eax == 0u) goto L_100c7607;
E_100c716f:
    if (xi_ld32(self + (128)) != 0u)
    {
        eax = xi_ld32(self + (128));
        goto L_100c7450;
    }
E_100c717f:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t301 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t302 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t301) + (308))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t303 = (*out_edx);
    eax = t302;
    edx = t303;
E_100c7189:
    if ((uint8_t)eax != 0u) goto L_100c7406;
E_100c7191:
    if (xi_ld8(self + (258)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (258));
        goto L_100c7410;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (258));
E_100c719f:
    if (xi_ld8(self + (257)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (257));
        goto L_100c7406;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (257));
E_100c71ad:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t304 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t305 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t304) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t306 = (*out_edx);
    eax = t305;
    edx = t306;
E_100c71b7:
    if (eax != 0u) goto L_100c7406;
E_100c71bf:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t307 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t308 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t307) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t309 = (*out_edx);
    eax = t308;
    edx = t309;
E_100c71c9:
    if (eax != 0u) goto L_100c7406;
E_100c71d1:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t310 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t311 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t310) + (864))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t312 = (*out_edx);
    eax = t311;
    edx = t312;
E_100c71db:
    if (eax != 0u) goto L_100c7406;
E_100c71e3:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t313 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t314 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t313) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t315 = (*out_edx);
    eax = t314;
    edx = t315;
E_100c71ed:
    if (eax != 0u) goto L_100c7406;
E_100c71f5:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t316 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t317 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t316) + (888))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t318 = (*out_edx);
    eax = t317;
    edx = t318;
E_100c71ff:
    if (eax != 0u) goto L_100c7406;
E_100c7207:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t319 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t320 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t319) + (900))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t321 = (*out_edx);
    eax = t320;
    edx = t321;
E_100c7211:
    if (eax != 0u) goto L_100c7406;
E_100c7219:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t322 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t323 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t322) + (916))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t324 = (*out_edx);
    eax = t323;
    edx = t324;
E_100c7223:
    if (eax != 0u) goto L_100c7406;
E_100c722b:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t325 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t326 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t325) + (932))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t327 = (*out_edx);
    eax = t326;
    edx = t327;
E_100c7235:
    if (eax != 0u) goto L_100c7406;
E_100c723d:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t328 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t329 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t328) + (340))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t330 = (*out_edx);
    eax = t329;
    edx = t330;
E_100c7247:
    if (eax != 0u) goto L_100c7406;
E_100c724f:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    *out_ebx = 0xffffffffu;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t331 = (uint32_t)(uintptr_t)((XiSkeletonActor_DefaultMove(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), ebx, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t332 = (*out_edx);
    eax = t331;
    edx = t332;
E_100c725b:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t333 = (uint32_t)(uintptr_t)(XiSkeletonActor_XiSkeletonActor_update_turn_secondary((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t333;
E_100c7267:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    (CXiSkeletonActor_PlaceAttachedInRing((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))), in_df, eax, ebp, ebx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-616)), 0u, 0u, ebp, ebx, edi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t334 = (*out_edx);
    edx = t334;
E_100c7273:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t335 = (uint32_t)(uintptr_t)(XiSkeletonActor_FishingProc((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))), in_df, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), ebp, ebx, edi, edx, 0u, 0u, ebp, ebx, edi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t336 = (*out_edx);
    eax = t335;
    edx = t336;
E_100c727f:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t337 = (uint32_t)(uintptr_t)(XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), ebp, ebx, edi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t338 = (*out_edx);
    eax = t337;
    edx = t338;
E_100c728b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t339 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t340 = (*out_edx);
    eax = t339;
    edx = t340;
E_100c7292:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t341 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
    t342 = (*out_edx);
    eax = t341;
    edx = t342;
E_100c729a:
    if ((uint8_t)eax == 0u) goto L_100c72b1;
E_100c72a0:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t343 = (uint32_t)(uintptr_t)(XiSkeletonActor_XiSkeletonActor_update_turn_toward_target((uint32_t)(uintptr_t)(self), XI_CAST(struct XiSkeletonActor *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))), in_df, ebp, ebx, edi, edx, 0u, 0u, ebp, ebx, edi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t344 = (*out_edx);
    eax = t343;
    edx = t344;
E_100c72aa:
    edi = eax;
L_100c759f: ;
E_100c759f:
    if (xi_ld8(self + (2228)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (2228));
        goto L_100c75f1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (2228));
E_100c75a9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t451 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t452 = (*out_edx);
    eax = t451;
    edx = t452;
E_100c75b0:
    if (eax > 0x53u) goto L_100c75c4;
E_100c75b5:
    t453 = xi_ld32(XI_PTR(unsigned char *, 0x100c8224u + xi_ld8(XI_PTR(unsigned char *, 0x100c822cu + eax)) * 4u));
    switch (t453 - XI_RD)
    {
    case 0x100c75c4u: goto L_100c75c4;
    case 0x100c75eau: goto L_100c75ea;
    default: XI_TRAP(0x100c75bdu, "switch");
    }
    return 0;
L_100c6591: ;
E_100c6591:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t47 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-636)));
    t48 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_100c659b:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t51 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))), eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t51;
E_100c65a6:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-644)));
    t52 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_100c65b7:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-636)));
    t55 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t56 = (*out_edx);
    d57 = xi_fpop(pnx_st, pnx_top);
    eax = t55;
    edx = t56;
    x0 = d57;
E_100c65bf:
    xi_stf32(pnx_sp0 + (-628), (float)((float)(double)(float)x0));
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        loc_274_f = (double)(float)x0;
        loc_26c_f = (double)xi_ldf32(pnx_sp0 + (-620));
        loc_268_f = (double)xi_ldf32(pnx_sp0 + (-616));
        loc_264_f = (double)xi_ldf32(pnx_sp0 + (-612));
        loc_240_f = (double)xi_ldf32(pnx_sp0 + (-576));
        loc_23c_f = (double)xi_ldf32(pnx_sp0 + (-572));
        loc_238_f = (double)xi_ldf32(pnx_sp0 + (-568));
        goto L_100c665c;
    }
    loc_274_f = (double)(float)x0;
    loc_26c_f = (double)xi_ldf32(pnx_sp0 + (-620));
    loc_268_f = (double)xi_ldf32(pnx_sp0 + (-616));
    loc_264_f = (double)xi_ldf32(pnx_sp0 + (-612));
    loc_240_f = (double)xi_ldf32(pnx_sp0 + (-576));
    loc_23c_f = (double)xi_ldf32(pnx_sp0 + (-572));
    loc_238_f = (double)xi_ldf32(pnx_sp0 + (-568));
L_100c65d6: ;
E_100c65d6:
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))));
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t58 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)))), 0u);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_100c65ea:
    d60 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-620)) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
    xi_stf32(pnx_sp0 + (-620), (float)((float)(double)(float)d60));
    d61 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-616)) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
    xi_stf32(pnx_sp0 + (-616), (float)((float)(double)(float)d61));
    d62 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-612)) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
    xi_stf32(pnx_sp0 + (-612), (float)((float)(double)(float)d62));
    d63 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-576)) + (double)(float)d60);
    xi_stf32(pnx_sp0 + (-576), (float)((float)(double)(float)d63));
    d64 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-572)) + (double)(float)d61);
    xi_stf32(pnx_sp0 + (-572), (float)((float)(double)(float)d64));
    d65 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-568)) + (double)(float)d62);
    xi_stf32(pnx_sp0 + (-568), (float)((float)(double)(float)d65));
    d66 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-628)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(pnx_sp0 + (-628), (float)((float)(double)(float)d66));
    if ((xi_fsw(d66, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_274_f = (double)(float)d66;
        loc_26c_f = (double)(float)d60;
        loc_268_f = (double)(float)d61;
        loc_264_f = (double)(float)d62;
        loc_240_f = (double)(float)d63;
        loc_23c_f = (double)(float)d64;
        loc_238_f = (double)(float)d65;
        goto L_100c65d6;
    }
    loc_274_f = (double)(float)d66;
    loc_26c_f = (double)(float)d60;
    loc_268_f = (double)(float)d61;
    loc_264_f = (double)(float)d62;
    loc_240_f = (double)(float)d63;
    loc_23c_f = (double)(float)d64;
    loc_238_f = (double)(float)d65;
L_100c665c: ;
E_100c665c:
    *out_eax = xi_ld32(self + (0));
    t67 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t68 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t68;
E_100c6666:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
L_100c667c: ;
E_100c667c:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))), XI_CAST(uint32_t *, ecx), XI_CAST(uint32_t *, eax)), 0u);
    t71 = (*out_edx);
    edx = t71;
E_100c6688:
    loc_26c = xi_ld32(pnx_sp0 + (-620));
    loc_268 = xi_ld32(pnx_sp0 + (-616));
    loc_264 = xi_ld32(pnx_sp0 + (-612));
    loc_260 = xi_ld32(pnx_sp0 + (-608));
    goto L_100c668b;
L_100c666c: ;
E_100c666c:
    *out_eax = xi_ld32(self + (0));
    t69 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t70 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t69) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t70;
E_100c6676:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u);
    goto L_100c667c;
L_100c6ab5: ;
E_100c6ab5:
    *out_eax = xi_ld32(self + (0));
    t150 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-644)));
    t151 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t150) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t152 = (*out_ecx);
    eax = t151;
    ecx = t152;
E_100c6abf:
    if ((uint8_t)eax == 0u)
    {
        loc_21c = xi_ld32(pnx_sp0 + (-540));
        loc_210 = xi_ld32(pnx_sp0 + (-528));
        goto L_100c6b57;
    }
E_100c6ac7:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5b4u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))), (uint32_t)(uintptr_t)(self + 0x5b4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t153 = (*out_edx);
    edx = t153;
E_100c6ad8:
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
    xi_st32(pnx_sp0 + (-660), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-652)));
    t154 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t155 = (*out_ecx);
    eax = t154;
    ecx = t155;
E_100c6ae7:
    xi_st32(pnx_sp0 + (-664), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
    xi_st32(pnx_sp0 + (652), xi_ld32(pnx_sp0 + (-660)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-544)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
    t156 = (*out_ecx);
    t157 = (*out_edx);
    ecx = t156;
    edx = t157;
E_100c6af1:
    xi_st32(pnx_sp0 + (-668), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532))));
    xi_st32(pnx_sp0 + (660), xi_ld32(pnx_sp0 + (-664)));
    t158 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532)), 0u, pnx_st, pnx_top, 0u), 0u);
    eax = t158;
E_100c6afe:
    xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532))));
    xi_st32(pnx_sp0 + (-676), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
    xi_st32(pnx_sp0 + (664), xi_ld32(pnx_sp0 + (-668)));
    t159 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532)), pnx_st, pnx_top, 0u);
    t160 = (*out_ecx);
    t161 = (*out_edx);
    d162 = xi_fpop(pnx_st, pnx_top);
    eax = t159;
    ecx = t160;
    edx = t161;
    x0 = d162;
E_100c6b26:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_21c = 0u;
        loc_210 = 0u;
        goto L_100c6b57;
    }
E_100c6b36:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-644)));
    t163 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t164 = (*out_ecx);
    t165 = (*out_edx);
    eax = t163;
    ecx = t164;
    edx = t165;
E_100c6b47:
    x1 = (double)xi_ldf32(pnx_sp0 + (-544));
    x0 = (double)xi_ldf32(pnx_sp0 + (-536));
L_100c6c1f: ;
E_100c6c1f:
    d180 = (double)(float)-xi_fr(pnx_fcw, atan2(x0, x1));
    xi_stf32(pnx_sp0 + (-556), (float)((float)d180));
    ebx = (ebx & 0xffffff00u) | 1u;
    loc_22c_f = d180;
L_100c6c29: ;
E_100c6c29:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3e000000u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t181 = (Acter_IsEvent(eax, (*out_ecx), (*out_edx)), 0u);
    t182 = (*out_ecx);
    t183 = (*out_edx);
    eax = t181;
    ecx = t182;
    edx = t183;
E_100c6c36:
    if ((uint8_t)eax != 0u)
    {
E_100c6c3a:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t184 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t185 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t184) + (316))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t186 = (*out_ecx);
        t187 = (*out_edx);
        eax = t185;
        ecx = t186;
        edx = t187;
E_100c6c44:
        if (eax != 0u)
        {
E_100c6c48:
            *out_eax = eax;
            *out_edx = xi_ld32(self + (0));
            t188 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t189 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t188) + (316))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t190 = (*out_ecx);
            t191 = (*out_edx);
            eax = t189;
            ecx = t190;
            edx = t191;
E_100c6c52:
            xi_st32(pnx_sp0 + (-624), (uint32_t)(eax));
            d192 = xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(float, 0x10331364u)));
            xi_stf32(pnx_sp0 + (-624), (float)((float)(double)(float)d192));
        }
    }
E_100c6c64:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t193 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t194 = (*out_ecx);
    t195 = (*out_edx);
    d196 = xi_fpop(pnx_st, pnx_top);
    eax = t193;
    ecx = t194;
    edx = t195;
    x0 = d196;
E_100c6c69:
    xi_stf32(pnx_sp0 + (-628), (float)((float)(double)(float)x0));
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_274_f = (double)(float)x0;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_274_f = (double)(float)x0;
E_100c6c80:
        ebp = xi_ld32(pnx_sp0 + (-624));
L_100c6c8a: ;
E_100c6c8a:
        d197 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-560)) - (double)xi_ldf32(self + (1564)));
        xi_stf32(pnx_sp0 + (-604), (float)((float)(double)(float)d197));
        d198 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-556)) - (double)xi_ldf32(self + (1568)));
        xi_stf32(pnx_sp0 + (-600), (float)((float)(double)(float)d198));
        d199 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-552)) - (double)xi_ldf32(self + (1572)));
        xi_stf32(pnx_sp0 + (-596), (float)((float)(double)(float)d199));
        if ((xi_fsw((double)(float)d197, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)(float)d197, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_25c_f = (double)(float)d197;
            loc_258_f = (double)(float)d198;
            loc_254_f = (double)(float)d199;
        }
        else
        {
            eax = xi_fsw((double)(float)d197, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_25c_f = (double)(float)d197;
            loc_258_f = (double)(float)d198;
            loc_254_f = (double)(float)d199;
E_100c6cc3:
            d200 = xi_fr(pnx_fcw, loc_25c_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(pnx_sp0 + (-604), (float)((float)(double)(float)d200));
            loc_25c_f = (double)(float)d200;
        }
E_100c6cd1:
        if (!(loc_25c_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_25c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_25c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6ce2:
            d201 = xi_fr(pnx_fcw, loc_25c_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(pnx_sp0 + (-604), (float)((float)(double)(float)d201));
            loc_25c_f = (double)(float)d201;
        }
E_100c6cf0:
        if ((xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6d03:
            d202 = xi_fr(pnx_fcw, loc_258_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(pnx_sp0 + (-600), (float)((float)(double)(float)d202));
            loc_258_f = (double)(float)d202;
        }
E_100c6d11:
        if (!(loc_258_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_258_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6d22:
            d203 = xi_fr(pnx_fcw, loc_258_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(pnx_sp0 + (-600), (float)((float)(double)(float)d203));
            loc_258_f = (double)(float)d203;
        }
E_100c6d30:
        if ((xi_fsw(loc_254_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_254_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(loc_254_f, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6d43:
            d204 = xi_fr(pnx_fcw, loc_254_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(pnx_sp0 + (-596), (float)((float)(double)(float)d204));
            loc_254_f = (double)(float)d204;
        }
E_100c6d51:
        if (loc_254_f < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
E_100c6d62:
            d205 = xi_fr(pnx_fcw, loc_254_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(pnx_sp0 + (-596), (float)((float)(double)(float)d205));
            loc_254_f = (double)(float)d205;
        }
E_100c6d70:
        xi_st32(pnx_sp0 + (-648), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t206 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604))), ebp), 0u);
        t207 = (*out_edx);
        eax = t206;
        edx = t207;
E_100c6d7b:
        xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604))));
        xi_st32(pnx_sp0 + (-660), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-652)));
    t208 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604)))), 0u));
        t209 = (*out_ecx);
        t210 = (*out_edx);
        eax = t208;
        ecx = t209;
        edx = t210;
E_100c6d86:
        d211 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-628)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
        xi_stf32(pnx_sp0 + (-628), (float)((float)(double)(float)d211));
        if ((xi_fsw(d211, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d211, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_274_f = (double)(float)d211;
            goto L_100c6c8a;
        }
        eax = xi_fsw(d211, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_274_f = (double)(float)d211;
    }
E_100c6daa:
    d212 = (double)xi_ldf32(self + (1564));
    if ((xi_fsw(d212, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d212, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d212, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6dc5:
        d213 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1564)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1564), (float)((float)d213));
    }
E_100c6dcf:
    d214 = (double)xi_ldf32(self + (1564));
    if (!(d214 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d214, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d214, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6dde:
        d215 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1564)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1564), (float)((float)d215));
    }
E_100c6de8:
    d216 = (double)xi_ldf32(self + (1568));
    if ((xi_fsw(d216, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d216, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d216, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6dfd:
        d217 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1568)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1568), (float)((float)d217));
    }
E_100c6e0f:
    d218 = (double)xi_ldf32(self + (1568));
    if (!(d218 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d218, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d218, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6e22:
        d219 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1568)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1568), (float)((float)d219));
    }
E_100c6e34:
    d220 = (double)xi_ldf32(self + (1572));
    if ((xi_fsw(d220, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d220, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d220, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6e49:
        d221 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1572)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1572), (float)((float)d221));
    }
E_100c6e5b:
    d222 = (double)xi_ldf32(self + (1572));
    if (!(d222 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d222, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d222, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6e6e:
        d223 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1572)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1572), (float)((float)d223));
    }
E_100c6e80:
    if ((uint8_t)ebx != 0u)
    {
E_100c6e88:
        if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
E_100c6e95:
            xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu));
            xi_st32(pnx_sp0 + (-652), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (652), xi_ld32(pnx_sp0 + (-644)));
    t224 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu), (uint32_t *)(uintptr_t)(out_edx)));
            t225 = (*out_edx);
            eax = t224;
            edx = t225;
E_100c6e9f:
            d226 = (double)xi_ldf32(self + (68));
            if ((xi_fsw(d226, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d226, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d226, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6eb3:
                d227 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(self + (68), (float)((float)d227));
            }
E_100c6ebd:
            d228 = (double)xi_ldf32(self + (68));
            if (!(d228 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d228, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d228, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6ecc:
                d229 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(self + (68), (float)((float)d229));
            }
E_100c6ed6:
            d230 = (double)xi_ldf32(self + (72));
            if ((xi_fsw(d230, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d230, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d230, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6ee8:
                d231 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(self + (72), (float)((float)d231));
            }
E_100c6ef4:
            d232 = (double)xi_ldf32(self + (72));
            if (!(d232 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d232, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d232, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c6f04:
                d233 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(self + (72), (float)((float)d233));
            }
E_100c6f10:
            d234 = (double)xi_ldf32(self + (76));
            if ((xi_fsw(d234, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d234, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d234, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6f22:
                d235 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(self + (76), (float)((float)d235));
            }
E_100c6f2e:
            d236 = (double)xi_ldf32(self + (76));
            if (!(d236 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                loc_274_f = (double)xi_ldf32(pnx_sp0 + (-628));
            }
            else
            {
E_100c6f3e:
                d237 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(self + (76), (float)((float)d237));
                loc_274_f = (double)xi_ldf32(pnx_sp0 + (-628));
            }
        }
    }
    goto L_100c6f4a;
L_100c6b57: ;
E_100c6b57:
    d166 = (double)xi_ldf32(pnx_sp0 + (-616));
    if (!(d166 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d166, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c6b7c:
        d169 = (double)xi_ldf32(pnx_sp0 + (-612));
        d170 = (double)xi_ldf32(pnx_sp0 + (-620));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d169 * d169) + xi_fr(pnx_fcw, d170 * d170));
    }
    else
    {
E_100c6b68:
        xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
        xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t167 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620)), pnx_st, pnx_top, 0u);
        d168 = xi_fpop(pnx_st, pnx_top);
        eax = t167;
        x0 = d168;
E_100c6b77:
        loc_21c = xi_ld32(pnx_sp0 + (-540));
        loc_210 = xi_ld32(pnx_sp0 + (-528));
    }
E_100c6b8e:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))));
    d171 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
    xi_stf32(pnx_sp0 + (-624), (float)((float)d171));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t172 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t173 = (*out_edx);
    eax = t172;
    edx = t173;
E_100c6ba5:
    if (xi_ld32(self + (112)) == 0u)
    {
        ecx = xi_ld32(self + (112));
        goto L_100c6bb8;
    }
    ecx = xi_ld32(self + (112));
E_100c6baf:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t174 = Entity_GetIndexedPtr(XI_CAST(unsigned char *, ecx));
    t175 = (*out_ecx);
    t176 = (*out_edx);
    eax = t174;
    ecx = t175;
    edx = t176;
E_100c6bb4:
    if (eax != 0u)
    {
        loc_22c_f = (double)xi_ldf32(pnx_sp0 + (-556));
        goto L_100c6c29;
    }
L_100c6bb8: ;
E_100c6bb8:
    d177 = (double)xi_ldf32(pnx_sp0 + (-624));
    if ((xi_fsw(d177, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d177, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        loc_22c_f = (double)xi_ldf32(pnx_sp0 + (-556));
        goto L_100c6c29;
    }
    eax = xi_fsw(d177, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100c6bcb:
    d178 = (double)xi_ldf32(pnx_sp0 + (-612));
    if (!(d178 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d178, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-612));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d178, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-612));
E_100c6be0:
        x0 = -x0;
    }
E_100c6be2:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100c6c17;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c6bf1:
    d179 = (double)xi_ldf32(pnx_sp0 + (-620));
    if (!(d179 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d179, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-620));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d179, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-620));
E_100c6c06:
        x0 = -x0;
    }
E_100c6c08:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_22c_f = (double)xi_ldf32(pnx_sp0 + (-556));
        goto L_100c6c29;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_100c6c17: ;
E_100c6c17:
    x1 = (double)xi_ldf32(pnx_sp0 + (-620));
    x0 = (double)xi_ldf32(pnx_sp0 + (-612));
    goto L_100c6c1f;
L_100c6fad: ;
E_100c6fad:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t245 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t246 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t245) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    t247 = (*out_edx);
    eax = t246;
    edx = t247;
    goto L_100c6fbd;
L_100c70e6: ;
E_100c70e6:
    xi_st32(self + (1956), (uint32_t)(0xffffffffu));
    goto L_100c70ec;
L_100c72b1: ;
E_100c72b1:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-640)));
    t345 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t346 = (*out_edx);
    eax = t345;
    edx = t346;
E_100c72b6:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t347 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), eax));
    t348 = (*out_edx);
    eax = t347;
    edx = t348;
E_100c72be:
    if ((uint8_t)eax == 0u) goto L_100c72d5;
E_100c72c4:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t349 = (uint32_t)(uintptr_t)(XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), ebp, ebx, edi, edx, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t350 = (*out_edx);
    eax = t349;
    edx = t350;
E_100c72ce:
    edi = eax;
    goto L_100c759f;
L_100c72d5: ;
E_100c72d5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t405 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t406 = (*out_edx);
    eax = t405;
    edx = t406;
E_100c72da:
    if (eax == 6u) goto L_100c73f8;
E_100c72e3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t407 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t408 = (*out_edx);
    eax = t407;
    edx = t408;
E_100c72ea:
    if (eax == 0x26u) goto L_100c73f8;
E_100c72f3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t409 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t410 = (*out_edx);
    eax = t409;
    edx = t410;
E_100c72fa:
    if (eax == 0x27u) goto L_100c73f8;
E_100c7303:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t411 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t412 = (*out_edx);
    eax = t411;
    edx = t412;
E_100c730a:
    if (eax == 0x28u) goto L_100c73f8;
E_100c7313:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t413 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t414 = (*out_edx);
    eax = t413;
    edx = t414;
E_100c731a:
    if (eax == 0x29u) goto L_100c73f8;
E_100c7323:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t415 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t416 = (*out_edx);
    eax = t415;
    edx = t416;
E_100c732a:
    if (eax == 0x2au) goto L_100c73f8;
E_100c7333:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t417 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t418 = (*out_edx);
    eax = t417;
    edx = t418;
E_100c733a:
    if (eax == 0x2bu) goto L_100c73f8;
E_100c7343:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t419 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t420 = (*out_edx);
    eax = t419;
    edx = t420;
E_100c734a:
    if (eax == 0x32u) goto L_100c73f8;
E_100c7353:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t421 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t422 = (*out_edx);
    eax = t421;
    edx = t422;
E_100c735a:
    if (eax == 0x38u) goto L_100c73f8;
E_100c7363:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t423 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t424 = (*out_edx);
    eax = t423;
    edx = t424;
E_100c736a:
    if (eax == 0x39u) goto L_100c73f8;
E_100c7373:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t425 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t426 = (*out_edx);
    eax = t425;
    edx = t426;
E_100c737a:
    if (eax == 0x3au) goto L_100c73f8;
E_100c737f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t427 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t428 = (*out_edx);
    eax = t427;
    edx = t428;
E_100c7386:
    if (eax == 0x3bu) goto L_100c73f8;
E_100c738b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t429 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t430 = (*out_edx);
    eax = t429;
    edx = t430;
E_100c7392:
    if (eax == 0x3cu) goto L_100c73f8;
E_100c7397:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t431 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t432 = (*out_edx);
    eax = t431;
    edx = t432;
E_100c739e:
    if (eax == 0x3du) goto L_100c73f8;
E_100c73a3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t433 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t434 = (*out_edx);
    eax = t433;
    edx = t434;
E_100c73aa:
    if (eax == 0x3eu) goto L_100c73f8;
E_100c73af:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t435 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t436 = (*out_edx);
    eax = t435;
    edx = t436;
E_100c73b6:
    if (eax == 0x33u) goto L_100c73f8;
E_100c73bb:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t437 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t438 = (*out_edx);
    eax = t437;
    edx = t438;
E_100c73c2:
    if (eax == 0x34u) goto L_100c73f8;
E_100c73c7:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t439 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t440 = (*out_edx);
    eax = t439;
    edx = t440;
E_100c73ce:
    if (eax == 0x35u) goto L_100c73f8;
E_100c73d3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t441 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t442 = (*out_edx);
    eax = t441;
    edx = t442;
E_100c73da:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t443 = (uint32_t)(uintptr_t)(XiActor_fn_10084330((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
    t444 = (*out_edx);
    eax = t443;
    edx = t444;
E_100c73e2:
    if ((uint8_t)eax == 0u)
    {
        edi = 0u;
    }
    else
    {
E_100c73ea:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t445 = (uint32_t)(uintptr_t)(XiSkeletonActor_XiSkeletonActor_update_turn_while_idle((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t446 = (*out_edx);
        eax = t445;
        edx = t446;
E_100c73f1:
        edi = eax;
    }
    goto L_100c759f;
L_100c73f8: ;
E_100c73f8:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t447 = (uint32_t)(uintptr_t)(XiSkeletonActor_XiSkeletonActor_update_turn_while_moving(0u, (struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, ebp, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t448 = (*out_edx);
    eax = t447;
    edx = t448;
E_100c73ff:
    edi = eax;
    goto L_100c759f;
L_100c7406: ;
E_100c7406:
    if (xi_ld8(self + (258)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (258));
        goto L_100c741c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (258));
L_100c7410: ;
E_100c7410:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t351 = (uint32_t)(uintptr_t)((BlowBackProc_15XiSkeletonActorFv_native((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, ebx, edi, edx, 0u, 0u, in_of, 0u, in_sf, in_zf, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t352 = (*out_edx);
    eax = t351;
    edx = t352;
E_100c7417:
    edi = 0u;
    goto L_100c759f;
L_100c741c: ;
E_100c741c:
    if (xi_ld8(self + (257)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (257));
        goto L_100c7446;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (257));
E_100c7426:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t353 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t354 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t353) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t355 = (*out_edx);
    eax = t354;
    edx = t355;
E_100c7430:
    if (eax != 0u) goto L_100c7446;
E_100c7434:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t356 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t357 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t356) + (916))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t358 = (*out_edx);
    eax = t357;
    edx = t358;
E_100c743e:
    if (eax == 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
L_100c7446: ;
E_100c7446:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
L_100c7598: ;
E_100c7598:
    *out_ebx = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t449 = (uint32_t)(uintptr_t)((XiSkeletonActor_DefaultMove(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), ebx, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t450 = (*out_edx);
    eax = t449;
    edx = t450;
    edi = 0u;
    goto L_100c759f;
L_100c7450: ;
E_100c7450:
    if (xi_ld8(self + (259)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (259));
        goto L_100c7593;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (259));
E_100c745e:
    if (xi_ld8(self + (260)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (260));
        goto L_100c7593;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (260));
E_100c746c:
    if (xi_ld8(self + (257)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (257));
        goto L_100c7593;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (257));
E_100c747a:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t359 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t360 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t359) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t361 = (*out_edx);
    eax = t360;
    edx = t361;
E_100c7484:
    if (eax != 0u) goto L_100c7593;
E_100c748c:
    *out_eax = xi_ld32(self + (0));
    t362 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t363 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t362) + (916))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t363;
E_100c7496:
    if (eax != 0u) goto L_100c7593;
E_100c749e:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t364 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t365 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t364) + (932))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t366 = (*out_edx);
    eax = t365;
    edx = t366;
E_100c74a8:
    if (eax != 0u) goto L_100c7593;
E_100c74b0:
    if (xi_ld8(self + (258)) == 0u) goto L_100c74c6;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (258));
E_100c74bc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t367 = (uint32_t)(uintptr_t)((BlowBackProc_15XiSkeletonActorFv_native((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, in_sf, in_zf, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t368 = (*out_edx);
    eax = t367;
    edx = t368;
E_100c74c1:
    edi = 0u;
    goto L_100c759f;
L_100c74c6: ;
E_100c74c6:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t369 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t370 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t369) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t371 = (*out_edx);
    eax = t370;
    edx = t371;
E_100c74ce:
    if (eax != 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c74d6:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t372 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t373 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t372) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t374 = (*out_edx);
    eax = t373;
    edx = t374;
E_100c74e0:
    if (eax != 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c74e8:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t375 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t376 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t375) + (864))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
E_100c74f2:
    if (eax != 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c74fa:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t378 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t379 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t378) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t380 = (*out_edx);
    eax = t379;
    edx = t380;
E_100c7504:
    if (eax != 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c750c:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t381 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t382 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t381) + (888))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t383 = (*out_edx);
    eax = t382;
    edx = t383;
E_100c7516:
    if (eax != 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c751e:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t384 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t385 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t384) + (900))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t386 = (*out_edx);
    eax = t385;
    edx = t386;
E_100c7528:
    if (eax != 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c752c:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t387 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t388 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t387) + (916))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t389 = (*out_edx);
    eax = t388;
    edx = t389;
E_100c7536:
    if (eax != 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c753a:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t390 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t391 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t390) + (932))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t392 = (*out_edx);
    eax = t391;
    edx = t392;
E_100c7544:
    if (eax != 0u)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c7548:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t393 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t394 = (*out_edx);
    eax = t393;
    edx = t394;
E_100c754f:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t395 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
    t396 = (*out_edx);
    eax = t395;
    edx = t396;
E_100c7557:
    if ((uint8_t)eax == 0u) goto L_100c756b;
E_100c755d:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t397 = (uint32_t)(uintptr_t)(XiSkeletonActor_XiSkeletonActor_update_turn_toward_target((uint32_t)(uintptr_t)(self), XI_CAST(struct XiSkeletonActor *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))), in_df, ebp, ebx, edi, edx, 0u, 0u, ebp, ebx, edi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t398 = (*out_edx);
    eax = t397;
    edx = t398;
E_100c7567:
    edi = eax;
    goto L_100c759f;
L_100c756b: ;
E_100c756b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t399 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t400 = (*out_edx);
    eax = t399;
    edx = t400;
E_100c7570:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t401 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), eax));
    t402 = (*out_edx);
    eax = t401;
    edx = t402;
E_100c7578:
    if ((uint8_t)eax == 0u) goto L_100c758c;
E_100c757c:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t403 = (uint32_t)(uintptr_t)(XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), ebp, ebx, edi, edx, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t404 = (*out_edx);
    eax = t403;
    edx = t404;
E_100c7588:
    edi = eax;
    goto L_100c759f;
L_100c758c: ;
E_100c758c:
    goto L_100c72d5;
L_100c7593: ;
E_100c7593:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616));
    goto L_100c7598;
L_100c75c4: ;
E_100c75c4:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t454 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t455 = (*out_edx);
    eax = t454;
    edx = t455;
E_100c75cb:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t456 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
    t457 = (*out_edx);
    eax = t456;
    edx = t457;
E_100c75d3:
    if ((uint8_t)eax != 0u) goto L_100c75ea;
E_100c75d7:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t458 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t459 = (*out_edx);
    eax = t458;
    edx = t459;
E_100c75de:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t460 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), eax));
    t461 = (*out_edx);
    eax = t460;
    edx = t461;
E_100c75e6:
    if ((uint8_t)eax == 0u) goto L_100c75f1;
L_100c75ea: ;
E_100c75ea:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t462 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_BlinkEyeProc(0u, (struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (*out_edx), in_esi, in_fswx, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t463 = (*out_edx);
    eax = t462;
    edx = t463;
L_100c75f1: ;
E_100c75f1:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t464 = (uint32_t)(uintptr_t)((XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    eax = t464;
E_100c75f9:
    t465 = xi_ld32(self + (1944));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(t465));
    *out_edx = t465;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    (XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)(self), t465, edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t466 = (*out_edx);
    edx = t466;
L_100c7607: ;
E_100c7607:
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6a8u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x6a8u), (uint32_t)(uintptr_t)(pnx_sp0 + (-616)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t467 = (*out_edx);
    edx = t467;
E_100c7618:
    if (xi_ld32(self + (180)) == 0u)
    {
        eax = xi_ld32(self + (180));
    }
    else
    {
        eax = xi_ld32(self + (180));
E_100c7625:
        xi_st32(pnx_sp0 + (-620), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
        t468 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t469 = (*out_edx);
        eax = t468;
        edx = t469;
E_100c7632:
        if ((uint8_t)eax != 0u)
        {
E_100c7636:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t470 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t471 = (*out_edx);
            eax = t470;
            edx = t471;
E_100c763d:
            if (eax == 0x1cu) goto L_100c766f;
            edi = eax;
E_100c7644:
            if (edi == 0x1fu) goto L_100c766f;
E_100c7649:
            if (edi == 0u) goto L_100c766f;
E_100c764d:
            if (edi == 1u) goto L_100c766f;
E_100c7652:
            if (edi == 4u) goto L_100c766f;
E_100c7657:
            xi_st32(pnx_sp0 + (-644), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t472 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, edi));
            t473 = (*out_edx);
            eax = t472;
            edx = t473;
E_100c765f:
            if ((uint8_t)eax != 0u) goto L_100c766f;
E_100c7663:
            xi_st32(pnx_sp0 + (-644), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t474 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, (uint32_t)(uintptr_t)(self), edi));
            t475 = (*out_edx);
            eax = t474;
            edx = t475;
E_100c766b:
            if ((uint8_t)eax == 0u) goto L_100c7676;
L_100c766f: ;
E_100c766f:
            *out_ebx = 0xffffffffu;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t476 = (uint32_t)(uintptr_t)((PlayFootSteps_15XiSkeletonActorFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, ebp, ebx, edi, edx, in_esi, in_fswx, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            eax = t476;
        }
    }
L_100c7676: ;
E_100c7676:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t477 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t478 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t477) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t479 = (*out_edx);
    d480 = xi_fpop(pnx_st, pnx_top);
    eax = t478;
    edx = t479;
    x0 = d480;
E_100c7680:
    if ((uint8_t)eax == 1u)
    {
E_100c7684:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t481 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t482 = (*out_edx);
        eax = t481;
        edx = t482;
E_100c768b:
        xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t483 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
        t484 = (*out_edx);
        eax = t483;
        edx = t484;
E_100c7693:
        if ((uint8_t)eax != 0u) goto L_100c76aa;
E_100c7697:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t485 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t486 = (*out_edx);
        eax = t485;
        edx = t486;
E_100c769e:
        xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t487 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), eax));
        t488 = (*out_edx);
        eax = t487;
        edx = t488;
E_100c76a6:
        if ((uint8_t)eax == 0u) goto L_100c76c0;
L_100c76aa: ;
E_100c76aa:
        if (xi_ld32(self + (1896)) == 0u) goto L_100c76f6;
        ecx = xi_ld32(self + (1896));
E_100c76b4:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t489 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
        t490 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t489) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t491 = (*out_edx);
        eax = t490;
        edx = t491;
E_100c76bc:
        if ((uint8_t)eax == 0u) goto L_100c76f6;
L_100c76c0: ;
E_100c76c0:
        t492 = xi_ld32(self + (1436));
        xi_st32(pnx_sp0 + (-620), (uint32_t)(t492));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
        t493 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        t494 = (*out_edx);
        d495 = xi_fpop(pnx_st, pnx_top);
        eax = t493;
        edx = t494;
        x1 = d495;
E_100c76cf:
        d496 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x1032b088u))) + (double)xi_ldf32(pnx_sp0 + (-620)));
        if ((xi_fsw(d496, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d496, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 2u, in_fswx) & 0x4100u;
            x1 = d496;
        }
        else
        {
            eax = xi_fsw(d496, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 2u, in_fswx) & 0x4100u;
            x1 = d496;
E_100c76e8:
            x1 = (double)(XI_GLOBAL(float, 0x1032961cu));
        }
E_100c76f0:
        xi_stf32(self + (1436), (float)((float)x1));
    }
L_100c76f6: ;
E_100c76f6:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x104574b8u));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x100u));
    *out_eax = eax;
    *out_edx = edx;
    t497 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t498 = (KO_MapLocation_fn_1000bd50(t497, 0x100u, 0x104574b8u, t497, edx), 0u);
    t499 = (*out_ecx);
    t500 = (*out_edx);
    eax = t498;
    ecx = t499;
    edx = t500;
E_100c770b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t501 = Camera_GetFloat2DC(pnx_st, pnx_top, 0u);
    t502 = (*out_ecx);
    t503 = (*out_edx);
    d504 = xi_fpop(pnx_st, pnx_top);
    eax = t501;
    ecx = t502;
    edx = t503;
    x1 = d504;
E_100c7710:
    xi_stf32(pnx_sp0 + (-580), (float)((float)(double)(float)x1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t505 = Camera_GetFloat2E0(pnx_st, pnx_top, 0u);
    t506 = (*out_edx);
    d507 = xi_fpop(pnx_st, pnx_top);
    eax = t505;
    edx = t506;
    x1 = d507;
E_100c7719:
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t508 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-380)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t508;
E_100c772f:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t509 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t510 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t509) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t511 = (*out_edx);
    d512 = xi_fpop(pnx_st, pnx_top);
    eax = t510;
    edx = t511;
    x1 = d512;
E_100c7739:
    if (!(x1 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
E_100c778c:
        *out_eax = xi_ld32(self + (0));
        t519 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t520 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t519) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        d521 = xi_fpop(pnx_st, pnx_top);
        eax = t520;
        x1 = d521;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c7746:
        d513 = (double)xi_ldf32(self + (1888));
        if (!(d513 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d513, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c7784:
            x1 = (double)xi_ldf32(self + (1888));
        }
        else
        {
E_100c7759:
            *out_eax = xi_ld32(self + (0));
            t514 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t515 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t514) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            d516 = xi_fpop(pnx_st, pnx_top);
            eax = t515;
            x1 = d516;
E_100c7763:
            if (!(x1 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c7778:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t517 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                d518 = xi_fpop(pnx_st, pnx_top);
                eax = t517;
                x1 = d518;
E_100c7782: ;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c7770:
                x1 = (double)xi_ldf32(self + (1876));
            }
        }
    }
E_100c7796:
    xi_stf32(pnx_sp0 + (-540), (float)((float)(double)(float)x1));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t522 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t523 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t522) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t524 = (*out_edx);
    d525 = xi_fpop(pnx_st, pnx_top);
    eax = t523;
    edx = t524;
    x1 = d525;
E_100c77a4:
    if (!(x1 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
E_100c77f7:
        *out_eax = xi_ld32(self + (0));
        t532 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t533 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t532) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        d534 = xi_fpop(pnx_st, pnx_top);
        eax = t533;
        x1 = d534;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c77b1:
        d526 = (double)xi_ldf32(self + (1884));
        if (!(d526 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d526, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c77ef:
            x1 = (double)xi_ldf32(self + (1884));
        }
        else
        {
E_100c77c4:
            *out_eax = xi_ld32(self + (0));
            t527 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t528 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t527) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            d529 = xi_fpop(pnx_st, pnx_top);
            eax = t528;
            x1 = d529;
E_100c77ce:
            if (!(x1 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c77e3:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t530 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                d531 = xi_fpop(pnx_st, pnx_top);
                eax = t530;
                x1 = d531;
E_100c77ed: ;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c77db:
                x1 = (double)xi_ldf32(self + (1876));
            }
        }
    }
E_100c7801:
    xi_stf32(pnx_sp0 + (-536), (float)((float)(double)(float)x1));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t535 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t536 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t535) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t537 = (*out_edx);
    eax = t536;
    edx = t537;
E_100c780f:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
E_100c7862:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t547 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t548 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t547) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t549 = (*out_edx);
        d550 = xi_fpop(pnx_st, pnx_top);
        eax = t548;
        edx = t549;
        x0 = d550;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c781c:
        d538 = (double)xi_ldf32(self + (1880));
        if (!(d538 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d538, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c785a:
            x0 = (double)xi_ldf32(self + (1880));
        }
        else
        {
E_100c782f:
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t539 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t540 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t539) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t541 = (*out_edx);
            d542 = xi_fpop(pnx_st, pnx_top);
            eax = t540;
            edx = t541;
            x0 = d542;
E_100c7839:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c784e:
                *out_eax = eax;
                *out_edx = xi_ld32(self + (0));
                t543 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t544 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t543) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t545 = (*out_edx);
                d546 = xi_fpop(pnx_st, pnx_top);
                eax = t544;
                edx = t545;
                x0 = d546;
E_100c7858: ;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c7846:
                x0 = (double)xi_ldf32(self + (1876));
            }
        }
    }
E_100c786c:
    xi_stf32(pnx_sp0 + (-532), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t551 = (KzObject_SetScale(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-380))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540)))), 0u);
    eax = t551;
E_100c7881:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t552 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t553 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t552) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t554 = (*out_edx);
    eax = t553;
    edx = t554;
E_100c788b:
    d555 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) + (double)(XI_GLOBAL(float, 0x10331360u)));
    xi_stf32(pnx_sp0 + (-624), (float)((float)(double)(float)d555));
    if ((xi_fsw(d555, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d555, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_270_f = (double)(float)d555;
    }
    else
    {
        eax = xi_fsw(d555, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_270_f = (double)(float)d555;
E_100c78a7:
        d556 = xi_fr(pnx_fcw, loc_270_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-624), (float)((float)(double)(float)d556));
        loc_270_f = (double)(float)d556;
    }
E_100c78b5:
    if (loc_270_f < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_100c78c6:
        d557 = xi_fr(pnx_fcw, loc_270_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-624), (float)((float)(double)(float)d557));
        loc_270_f = (double)(float)d557;
    }
E_100c78d4:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(cow_f2bits(loc_270_f)));
    *out_eax = cow_f2bits(loc_270_f);
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t558 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-380))), cow_f2bits(loc_270_f), cow_f2bits(loc_270_f), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t558;
E_100c78e5:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t559 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    t560 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t559) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t561 = (*out_edx);
    d562 = xi_fpop(pnx_st, pnx_top);
    eax = t560;
    edx = t561;
    x0 = d562;
E_100c78ef:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-640)));
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-380))), XI_CAST(uint32_t *, eax));
    t563 = (*out_edx);
    edx = t563;
E_100c78fc:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t564 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-644)));
    t565 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t564) + (968))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t566 = (*out_edx);
    eax = t565;
    edx = t566;
E_100c7908:
    if (eax != 0u) goto L_100c7926;
E_100c790c:
    t567 = xi_ld8(self + (178));
    xi_st8(self + (176), (uint8_t)(1u));
    xi_st8(self + (178), (uint8_t)((uint8_t)(t567 | 1u)));
    eax = ((eax | t567) & 0xffffff00u) | (uint8_t)(t567 | 1u);
    ebx = 0xffffffffu;
    loc_284 = 0u;
L_100c7c14: ;
E_100c7c14:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t611 = (MathVector_Nop(), 0u);
    t612 = (*out_edx);
    eax = t611;
    edx = t612;
E_100c7c20:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t613 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t614 = (*out_edx);
    eax = t613;
    edx = t614;
E_100c7c2c:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472))));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-472)), 0u), 0u);
E_100c7c41:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu);
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t615 = (uint32_t)(uintptr_t)((KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t616 = (*out_edx);
    eax = t615;
    edx = t616;
E_100c7c5c:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472));
L_100c7c9d: ;
E_100c7c9d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t622 = (MathVector_Nop(), 0u);
    t623 = (*out_ecx);
    t624 = (*out_edx);
    eax = t622;
    ecx = t623;
    edx = t624;
E_100c7ca2:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(ecx));
    d625 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-496));
    xi_stf32(pnx_sp0 + (-648), (float)((float)d625));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t626 = (uint32_t)(uintptr_t)((XiActor_fn_10085000((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), cow_f2bits(d625)), 0u));
    t627 = (*out_ecx);
    t628 = (*out_edx);
    eax = t626;
    ecx = t627;
    edx = t628;
E_100c7cb6:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(ecx));
    d629 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-496));
    xi_stf32(pnx_sp0 + (-648), (float)((float)d629));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t630 = (uint32_t)(uintptr_t)((XiActor_XiActor_set_draw_distance((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), cow_f2bits(d629)), 0u));
    eax = t630;
E_100c7cca:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t631 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t632 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t631) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t633 = (*out_ecx);
    t634 = (*out_edx);
    eax = t632;
    ecx = t633;
    edx = t634;
E_100c7cd4:
    if ((uint8_t)eax == 0u) goto L_100c7ce1;
E_100c7cd8:
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        goto L_100c7ce9;
    }
L_100c7ce1: ;
E_100c7ce1:
    if (xi_ld32(pnx_sp0 + (-580)) == 0u) goto L_100c7d12;
    eax = xi_ld32(pnx_sp0 + (-580));
L_100c7ce9: ;
E_100c7ce9:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x3dcccccdu));
    t635 = xi_ld8(self + (178));
    xi_st8(self + (178), (uint8_t)(t635 & 0xfeu));
    *out_eax = eax;
    *out_edx = (edx & 0xffffff00u) | (t635 & 0xfeu);
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t636 = (uint32_t)(uintptr_t)((XiActor_fn_10085000((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x3dcccccdu), 0u));
    t637 = (*out_edx);
    eax = t636;
    edx = t637;
E_100c7d04:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x3dcccccdu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    (XiActor_XiActor_set_draw_distance((uint32_t *)(uintptr_t)(uintptr_t)(self), 0x3dcccccdu), 0u);
    t638 = (*out_edx);
    edx = t638;
E_100c7d10:
L_100c7d6c: ;
E_100c7d6c:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t645 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t646 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t645) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t647 = (*out_ecx);
    t648 = (*out_edx);
    eax = t646;
    ecx = t647;
    edx = t648;
E_100c7d76:
    if ((uint8_t)eax == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        goto L_100c7ea7;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
E_100c7d83:
    if ((uint8_t)eax != 0u) goto L_100c7f09;
L_100c7d8b: ;
E_100c7d8b:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t672 = (uint32_t)(uintptr_t)(CXiSkeletonActor_ComputeCameraFade(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edi, edx, in_esi, in_fswx, ebx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t673 = (*out_edx);
    d674 = xi_fpop(pnx_st, pnx_top);
    eax = t672;
    edx = t673;
    x1 = d674;
E_100c7d92:
    xi_stf32(self + (1636), (float)((float)x1));
    d675 = (double)xi_ldf32(self + (1436));
    if (d675 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d675, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100c7dab:
        t676 = xi_ld8(self + (178));
        xi_st8(self + (176), (uint8_t)(1u));
        xi_st8(self + (178), (uint8_t)((uint8_t)(t676 | 1u)));
    }
L_100c7dc0: ;
E_100c7dc0:
    if (xi_ld32(self + (112)) == 0u)
    {
        eax = xi_ld32(self + (112));
    }
    else
    {
        eax = xi_ld32(self + (112));
E_100c7dc7:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0x1au & 1u)
        {
E_100c7dd5:
            xi_st32(self + (1636), (uint32_t)(0x3f800000u));
        }
    }
E_100c7ddf:
    if (xi_ld16(self + (178)) != 0u) goto L_100c7f42;
E_100c7ded:
    d677 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1436)) * (double)xi_ldf32(self + (1636)));
    if (d677 < (double)(XI_GLOBAL(float, 0x1032961cu)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d677, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
        goto L_100c7e34;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d677, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
E_100c7e06:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t678 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t679 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t678) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t680 = (*out_edx);
    eax = t679;
    edx = t680;
E_100c7e0d:
    if ((uint8_t)eax != 0u) goto L_100c7e34;
E_100c7e11:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-584))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t681 = (uint32_t)(uintptr_t)((Actor_SelectNearestLights_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x710u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-584)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-584)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t682 = (*out_edx);
    eax = t681;
    edx = t682;
E_100c7e21:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_100c7f42;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100c7e2b:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100c7f42;
L_100c7e34: ;
E_100c7e34:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t683 = (uint32_t)(uintptr_t)((project_world_to_screen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), ecx, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t684 = (*out_ecx);
    t685 = (*out_edx);
    eax = t683;
    ecx = t684;
    edx = t685;
E_100c7e45:
    d686 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-536)) * (double)(XI_GLOBAL(float, 0x1032a698u))) + (double)xi_ldf32(self + (2284)));
    xi_stf32(self + (2248), (float)((float)d686));
    if (d686 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_100c7e6d:
        xi_st32(self + (2248), (uint32_t)(0u));
    }
E_100c7e73:
    t687 = xi_ld32(self + (2248));
    xi_st32(self + (2260), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t687));
    xi_st32(self + (2256), (uint32_t)(0x100cbd90u));
    *out_eax = t687;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-640)));
    t688 = pnx_gcall(0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t687), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-644))));
    t689 = (*out_edx);
    eax = t688;
    edx = t689;
E_100c7e8b:
    if ((uint8_t)eax == 0u) goto L_100c7f42;
E_100c7e96:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c8u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (640), xi_ld32(pnx_sp0 + (-644)));
    t690 = (uint32_t)(uintptr_t)((CXiSkeletonActor_do_IsFloatClassAccepted(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bc94u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c8u), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t691 = (*out_edx);
    eax = t690;
    edx = t691;
E_100c7ea2:
L_100c7f53: ;
E_100c7f53:
    if (xi_ld32(self + (112)) != 0u)
    {
        ecx = xi_ld32(self + (112));
E_100c7f5a:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t692 = (XiAtelBuff_fn_1008e130(XI_CAST(uint32_t *, ecx), eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t693 = (*out_edx);
        eax = t692;
        edx = t693;
E_100c7f5f:
        if ((uint8_t)eax == 0u) goto L_100c7f74;
E_100c7f63:
        if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (112))) + (300)) >> 0x1eu & 1u)) goto L_100c7f90;
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (112))) + (300)) >> 0x1eu;
L_100c7f74: ;
E_100c7f74:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t694 = (uint32_t)(uintptr_t)((XiActor_XiActor_GetRenderFlags0_Bit5((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t695 = (*out_edx);
        eax = t694;
        edx = t695;
E_100c7f7b:
        if ((uint8_t)eax != 0u) goto L_100c7f90;
E_100c7f7f:
        if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (112))) + (300)) >> 0x16u & 1u))
        {
            eax = xi_ld32(self + (112));
            goto L_100c7f9e;
        }
        eax = xi_ld32(self + (112));
L_100c7f90: ;
E_100c7f90:
        xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-652), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t696 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t697 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t696) + (796))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0u));
        t698 = (*out_edx);
        eax = t697;
        edx = t698;
    }
L_100c7f9e: ;
E_100c7f9e:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)(self));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    (KzObject_SetVec((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x674u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t699 = (*out_edx);
    edx = t699;
E_100c7fac:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t700 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t701 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t700) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t702 = (*out_edx);
    eax = t701;
    edx = t702;
E_100c7fb6:
    if ((uint8_t)eax != 0u)
    {
E_100c7fba:
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        CXiActor_CorrectOnZoneMap(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), edi, edx, in_esi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
E_100c7fc1:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60cu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60cu);
    *out_edx = xi_ld32(self + (0));
    t703 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-648)));
    t704 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t703) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t705 = (*out_ecx);
    t706 = (*out_edx);
    eax = t704;
    ecx = t705;
    edx = t706;
E_100c7fd2:
    xi_st32(pnx_sp0 + (-652), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (648), xi_ld32(pnx_sp0 + (-644)));
    t707 = (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-648)))), 0u);
    eax = t707;
E_100c7fe0:
    xi_st32(pnx_sp0 + (-660), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(0x3f800000u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u);
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-656)));
    fn_10026e90((uint32_t)(uintptr_t)(self + 0x678u), (uint32_t)(uintptr_t)(pnx_sp0 + (-520)), (uint32_t *)(uintptr_t)(out_edx));
    t708 = (*out_edx);
    edx = t708;
E_100c7fff:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x62cu));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t709 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (656), xi_ld32(pnx_sp0 + (-648)));
    t710 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t709) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t711 = (*out_edx);
    eax = t710;
    edx = t711;
E_100c8013:
    xi_st32(pnx_sp0 + (-652), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488));
    xi_st32(pnx_sp0 + (648), xi_ld32(pnx_sp0 + (-644)));
    (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488))), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-648)))), 0u);
    t712 = (*out_ecx);
    ecx = t712;
E_100c8021:
    xi_st32(pnx_sp0 + (-660), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488))));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x688u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x688u);
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-656)));
    t713 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x688u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488)), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t713;
E_100c8040:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t714 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (656), xi_ld32(pnx_sp0 + (-644)));
    t715 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t714) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t716 = (*out_edx);
    eax = t715;
    edx = t716;
E_100c804d:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
E_100c80a0:
        *out_eax = xi_ld32(self + (0));
        t723 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t724 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t723) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        d725 = xi_fpop(pnx_st, pnx_top);
        eax = t724;
        x0 = d725;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c805a:
        d717 = (double)xi_ldf32(self + (1880));
        if (!(d717 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d717, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c8098:
            x0 = (double)xi_ldf32(self + (1880));
        }
        else
        {
E_100c806d:
            *out_eax = xi_ld32(self + (0));
            t718 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t719 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t718) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            d720 = xi_fpop(pnx_st, pnx_top);
            eax = t719;
            x0 = d720;
E_100c8077:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c808c:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t721 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                d722 = xi_fpop(pnx_st, pnx_top);
                eax = t721;
                x0 = d722;
E_100c8096: ;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c8084:
                x0 = (double)xi_ldf32(self + (1876));
            }
        }
    }
E_100c80aa:
    t726 = xi_ld32(self + (0));
    xi_stf32(self + (1688), (float)((float)x0));
    *out_eax = eax;
    *out_edx = t726;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t727 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t726) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t728 = (*out_edx);
    d729 = xi_fpop(pnx_st, pnx_top);
    eax = t727;
    edx = t728;
    x0 = d729;
E_100c80ba:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
E_100c810d:
        *out_eax = xi_ld32(self + (0));
        t736 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t737 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t736) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        d738 = xi_fpop(pnx_st, pnx_top);
        eax = t737;
        x0 = d738;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c80c7:
        d730 = (double)xi_ldf32(self + (1884));
        if (!(d730 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d730, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c8105:
            x0 = (double)xi_ldf32(self + (1884));
        }
        else
        {
E_100c80da:
            *out_eax = xi_ld32(self + (0));
            t731 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t732 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t731) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            d733 = xi_fpop(pnx_st, pnx_top);
            eax = t732;
            x0 = d733;
E_100c80e4:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c80f9:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t734 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                d735 = xi_fpop(pnx_st, pnx_top);
                eax = t734;
                x0 = d735;
E_100c8103: ;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c80f1:
                x0 = (double)xi_ldf32(self + (1876));
            }
        }
    }
E_100c8117:
    t739 = xi_ld32(self + (0));
    xi_stf32(self + (1696), (float)((float)x0));
    *out_eax = eax;
    *out_edx = t739;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t740 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t739) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t741 = (*out_edx);
    d742 = xi_fpop(pnx_st, pnx_top);
    eax = t740;
    edx = t741;
    x0 = d742;
E_100c8127:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
E_100c817a:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t752 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t753 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t752) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t754 = (*out_edx);
        d755 = xi_fpop(pnx_st, pnx_top);
        eax = t753;
        edx = t754;
        x0 = d755;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c8134:
        d743 = (double)xi_ldf32(self + (1888));
        if (!(d743 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d743, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c8172:
            x0 = (double)xi_ldf32(self + (1888));
        }
        else
        {
E_100c8147:
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t744 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t745 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t744) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t746 = (*out_edx);
            d747 = xi_fpop(pnx_st, pnx_top);
            eax = t745;
            edx = t746;
            x0 = d747;
E_100c8151:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c8166:
                *out_eax = eax;
                *out_edx = xi_ld32(self + (0));
                t748 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t749 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t748) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t750 = (*out_edx);
                d751 = xi_fpop(pnx_st, pnx_top);
                eax = t749;
                edx = t750;
                x0 = d751;
E_100c8170: ;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100c815e:
                x0 = (double)xi_ldf32(self + (1876));
            }
        }
    }
E_100c8184:
    t756 = xi_ld16(self + (178));
    xi_stf32(self + (1692), (float)((float)x0));
    if ((uint16_t)t756 != 0u)
    {
E_100c8194:
        xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t757 = (uint32_t)(uintptr_t)((KzObject_fn_1002c270((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), 0u, ebp, ebx, edi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t758 = (*out_edx);
        eax = t757;
        edx = t758;
E_100c819d:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t759 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        eax = t759;
E_100c81a4:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100c81aa:
            xi_st32(pnx_sp0 + (-648), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9d8u));
            xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
            xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t760 = (uint32_t)(uintptr_t)((vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9d8u)), 0u));
            t761 = (*out_edx);
            eax = t760;
            edx = t761;
E_100c81c0:
            xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
            t762 = (KzObject_SetRot(XI_CAST(uint32_t *, edi + 8u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-620))), 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            eax = t762;
        }
    }
E_100c81d2:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
        ebp = xi_ld32(pnx_sp0 + (-640));
        edi = xi_ld32(pnx_sp0 + (-644));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
        ebp = xi_ld32(pnx_sp0 + (-640));
        edi = xi_ld32(pnx_sp0 + (-644));
E_100c81e1:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t763 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-636)));
    t764 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t763) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t765 = (*out_ecx);
        t766 = (*out_edx);
        eax = t764;
        ecx = t765;
        edx = t766;
E_100c81eb:
        if ((uint8_t)eax != 0u)
        {
E_100c81ef:
            xi_st32(pnx_sp0 + (-640), (uint32_t)(uintptr_t)(self));
            *out_ebx = ebx;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t767 = (uint32_t)(uintptr_t)((XiControlActor_UpdateCamera(0u, (uint32_t)(uintptr_t)(self), ebp, ebx, edi, edx, in_esi, in_fswx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            eax = t767;
E_100c81f5: ;
        }
    }
L_100c81f8: ;
E_100c81f8:
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9d8u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t768 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9d8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t768;
E_100c8209:
    t769 = xi_ld8(pnx_sp0 + (-585));
    xi_st32(self + (2532), (uint32_t)(0x3f800000u));
    *out_ebx = xi_ld32(pnx_sp0 + (-632));
    *out_esi = xi_ld32(pnx_sp0 + (-636));
    *out_edi = edi;
    *out_ebp = ebp;
    return (eax & 0xffffff00u) | t769;
L_100c7926: ;
E_100c7926:
    t568 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    d569 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(t568));
    if (d569 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        loc_188 = t568;
        x5 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
        x4 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0));
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d569, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 6u, in_fswx);
    }
    else
    {
        loc_188 = t568;
        x5 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
        x4 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0));
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d569, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 6u, in_fswx);
E_100c794f:
        x2 = xi_fr(pnx_fcw, x2 + (double)(XI_GLOBAL(float, 0x1032961cu)));
        x1 = xi_fr(pnx_fcw, x1 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
E_100c7963:
    d570 = xi_fr(pnx_fcw, x3 - x4);
    if (d570 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_100c7974:
        x4 = xi_fr(pnx_fcw, x4 + (double)(XI_GLOBAL(float, 0x1032961cu)));
        x3 = xi_fr(pnx_fcw, x3 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
E_100c7988:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x3f800000u));
    xi_stf32(self + (2328), (float)((float)x3));
    xi_st32(self + (2384), (uint32_t)(loc_188));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x447a0000u));
    xi_stf32(self + (2332), (float)((float)x2));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0x447a0000u));
    xi_stf32(self + (2336), (float)((float)x5));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(0x447a0000u));
    xi_stf32(self + (2344), (float)((float)x4));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f8u));
    xi_st32(self + (2368), (uint32_t)(loc_188));
    xi_stf32(self + (2348), (float)((float)x2));
    xi_st32(self + (2432), (uint32_t)(loc_188));
    xi_st32(self + (2448), (uint32_t)(loc_188));
    xi_stf32(self + (2352), (float)((float)x5));
    xi_stf32(self + (2360), (float)((float)-x3));
    xi_stf32(self + (2364), (float)((float)x2));
    xi_stf32(self + (2376), (float)((float)-x4));
    xi_stf32(self + (2380), (float)((float)x2));
    xi_stf32(self + (2392), (float)((float)-x3));
    xi_stf32(self + (2396), (float)((float)x1));
    xi_stf32(self + (2400), (float)((float)x5));
    xi_stf32(self + (2408), (float)((float)-x4));
    xi_stf32(self + (2412), (float)((float)x1));
    xi_stf32(self + (2416), (float)((float)x5));
    xi_stf32(self + (2424), (float)((float)x3));
    xi_stf32(self + (2428), (float)((float)x1));
    xi_stf32(self + (2440), (float)((float)x4));
    xi_stf32(self + (2444), (float)((float)x1));
    *out_ecx = loc_188;
    *out_edx = loc_188;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-644)));
    (XiSkeletonActor_fn_10026e30((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x8f8u), 0x447a0000u, 0x447a0000u, 0x447a0000u, 0x3f800000u), 0u);
    t571 = (*out_ecx);
    t572 = (*out_edx);
    ecx = t571;
    edx = t572;
E_100c7a63:
    xi_st32(pnx_sp0 + (-668), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(0xc47a0000u));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(0xc47a0000u));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(0xc47a0000u));
    xi_st32(pnx_sp0 + (-684), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x908u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x908u);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-664)));
    t573 = (uint32_t)(uintptr_t)((XiSkeletonActor_fn_10026e30((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x908u), 0xc47a0000u, 0xc47a0000u, 0xc47a0000u, 0x3f800000u), 0u));
    t574 = (*out_edx);
    eax = t573;
    edx = t574;
E_100c7a83:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (664), xi_ld32(pnx_sp0 + (-644)));
    t575 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t576 = (*out_edx);
    eax = t575;
    edx = t576;
E_100c7a92:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472))));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t577 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472)), 0u), 0u);
    t578 = (*out_edx);
    eax = t577;
    edx = t578;
E_100c7aa7:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t579 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t579;
E_100c7ab3:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(3u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t580 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), 0u), 0u);
    t581 = (*out_edx);
    eax = t580;
    edx = t581;
E_100c7ac8:
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x3f800000u));
    ebx = 8u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x918u);
    loc_274 = 0x3f800000u;
L_100c7adc: ;
E_100c7adc:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))), edi, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t582 = (*out_edx);
    edx = t582;
E_100c7ae9:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(ebp - 8u));
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(0x3f800000u));
    *out_eax = ebp - 8u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t583 = (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472))), ebp - 8u, edi, pnx_st, pnx_top, 0u), 0u);
    t584 = (*out_ecx);
    t585 = (*out_edx);
    eax = t583;
    ecx = t584;
    edx = t585;
E_100c7b01:
    d586 = (double)xi_ldf32(pnx_sp0 + (-628));
    if ((xi_fsw(d586, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d586, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_274 = xi_ld32(pnx_sp0 + (-628));
    }
    else
    {
        eax = xi_fsw(d586, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100c7b11:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-628), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        loc_274 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    }
E_100c7b18:
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        ebp = ebp + 0x10u;
        edi = edi + 0x10u;
        goto L_100c7adc;
    }
    ebx = ebx - 1u;
E_100c7b21:
    ebx = ebx & 0xffffff00u;
    ebp = 0u;
L_100c7b25: ;
E_100c7b25:
    d587 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    d588 = (double)xi_ldf32(pnx_sp0 + (-584));
    if ((xi_fsw(d587, d588, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d587, d588, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_270 = xi_ld32(pnx_sp0 + (-624));
    }
    else
    {
        eax = xi_fsw(d587, d588, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100c7b39:
        t589 = xi_ld32(pnx_sp0 + (-624)) + 1u;
        xi_st32(pnx_sp0 + (-624), (uint32_t)(t589));
        loc_270 = t589;
    }
E_100c7b3d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t590 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t591 = (*out_ecx);
    t592 = (*out_edx);
    eax = t590;
    ecx = t591;
    edx = t592;
E_100c7b42:
    d593 = -(double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
    d594 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    if (!(d593 < d594))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d593, d594, (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d593, d594, (*pnx_top), 1u, in_fswx);
E_100c7b55:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
        t595 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
        eax = t595;
E_100c7b5a:
        d596 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
        xi_stf32(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))), (float)((float)-d596));
        ebx = (ebx & 0xffffff00u) | 1u;
    }
E_100c7b68:
    t597 = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t597));
    t598 = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t598));
    *out_eax = eax;
    *out_edx = t597;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t599 = (CXiSkeletonActor_do_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), t598, t597, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t600 = (*out_ecx);
    t601 = (*out_edx);
    eax = t599;
    ecx = t600;
    edx = t601;
    edi = t598;
E_100c7b84:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t602 = (Gfx_NdcToScreen(edi, pnx_st, pnx_top, 0u), 0u);
    eax = t602;
E_100c7b8a:
    ecx = edi;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x908u);
    edi = 4u;
L_100c7b9a: ;
E_100c7b9a:
    d603 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-16));
    if ((xi_fsw(d603, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d603, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
E_100c7ba8:
        t604 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(XI_PTR(unsigned char *, edx) + (-16), (uint32_t)(t604));
        eax = t604;
    }
E_100c7bad:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) < (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)), (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 1u, in_fswx);
    }
    else
    {
E_100c7bb8:
        t605 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t605));
        eax = t605;
    }
E_100c7bbc:
    if (edi != 1u)
    {
        ecx = ecx + 4u;
        edx = edx + 4u;
        edi = edi - 1u;
        goto L_100c7b9a;
    }
    ecx = ecx + 4u;
    edx = edx + 4u;
E_100c7bc5:
    if ((int32_t)(ebp + 0x10u) < 128)
    {
        ebp = ebp + 0x10u;
        loc_274 = xi_ld32(pnx_sp0 + (-628));
        goto L_100c7b25;
    }
E_100c7bd4:
    if (xi_ld32(pnx_sp0 + (-624)) != 8u) goto L_100c7c65;
E_100c7bdf:
    if (xi_ld32(pnx_sp0 + (-580)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-580));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-580));
E_100c7bee:
        t606 = xi_ld8(self + (178));
        xi_st8(self + (176), (uint8_t)(1u));
        xi_st8(self + (178), (uint8_t)((uint8_t)(t606 | 1u)));
        eax = ((eax | t606) & 0xffffff00u) | (uint8_t)(t606 | 1u);
    }
E_100c7c03:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t607 = (MathVector_Nop(), 0u);
    t608 = (*out_edx);
    eax = t607;
    edx = t608;
E_100c7c08:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t609 = (MathVector_Nop(), 0u);
    t610 = (*out_edx);
    eax = t609;
    edx = t610;
    loc_284 = xi_ld32(pnx_sp0 + (-644));
    goto L_100c7c14;
L_100c7c65: ;
E_100c7c65:
    if ((uint8_t)ebx != 0u)
    {
E_100c7c69:
        xi_st32(self + (2304), (uint32_t)(0x3c23d70au));
    }
E_100c7c73:
    t617 = xi_ld32(pnx_sp0 + (-628));
    xi_st32(pnx_sp0 + (-496), (uint32_t)(t617));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t618 = (MathVector_Nop(), 0u);
    t619 = (*out_edx);
    eax = t618;
    edx = t619;
E_100c7c8a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t620 = (MathVector_Nop(), 0u);
    t621 = (*out_edx);
    eax = t620;
    edx = t621;
E_100c7c96:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384));
    goto L_100c7c9d;
L_100c7d12: ;
E_100c7d12:
    if (xi_ld16(self + (178)) == 0u)
    {
E_100c7d1c:
        xi_st8(self + (178), (uint8_t)(xi_ld8(self + (178)) & 0xfeu));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (28)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (28));
            ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
E_100c7d38:
            d639 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-496));
            xi_stf32(pnx_sp0 + (-584), (float)((float)d639));
            xi_st32(pnx_sp0 + (-648), (uint32_t)(1u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
            t640 = XiZone_fn_1018b8f0(XI_CAST(struct XiZone *, ecx), 1u, 0u, 0u, edx, 1u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t641 = (*out_edx);
            d642 = xi_fpop(pnx_st, pnx_top);
            eax = t640;
            edx = t641;
            x1 = d642;
E_100c7d4c:
            d643 = (double)xi_ldf32(pnx_sp0 + (-584));
            if (x1 < d643)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, d643, (*pnx_top), 1u, in_fswx);
E_100c7d57:
                t644 = xi_ld8(self + (178));
                xi_st8(self + (176), (uint8_t)(1u));
                xi_st8(self + (178), (uint8_t)((uint8_t)(t644 | 1u)));
            }
        }
    }
    goto L_100c7d6c;
L_100c7ea7: ;
E_100c7ea7:
    if ((uint8_t)eax == 0u) goto L_100c7d8b;
E_100c7eaf:
    *out_eax = eax;
    *out_edx = edx;
    t649 = xi_ld32(self + (1896));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t650 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t651 = (*out_edx);
    eax = t650;
    edx = t651;
    edi = t649;
E_100c7ebf:
    if (eax != edi) goto L_100c7edf;
E_100c7ec3:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t652 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t653 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t652) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t654 = (*out_ecx);
    t655 = (*out_edx);
    eax = t653;
    ecx = t654;
    edx = t655;
E_100c7ecd:
    if (eax != 0u) goto L_100c7f09;
E_100c7ed1:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t656 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t657 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t656) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t658 = (*out_ecx);
    t659 = (*out_edx);
    eax = t657;
    ecx = t658;
    edx = t659;
E_100c7edb:
    if (eax != 0u) goto L_100c7f09;
L_100c7edf: ;
E_100c7edf:
    *out_eax = eax;
    *out_edx = edx;
    t660 = xi_ld32(self + (1896));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t661 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t662 = (*out_edx);
    eax = t661;
    edx = t662;
    edi = t660;
E_100c7eef:
    if (eax != edi) goto L_100c7d8b;
E_100c7ef7:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t663 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t664 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t663) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t665 = (*out_ecx);
    t666 = (*out_edx);
    eax = t664;
    ecx = t665;
    edx = t666;
E_100c7f01:
    if (eax == 0u) goto L_100c7d8b;
L_100c7f09: ;
E_100c7f09:
    t667 = xi_ld32(self + (1436));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t667));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-644)));
    t668 = CTkInputCtrl_fn_10014cf0(t667, 0u, pnx_st, pnx_top, 0u);
    t669 = (*out_edx);
    d670 = xi_fpop(pnx_st, pnx_top);
    eax = t668;
    edx = t669;
    x1 = d670;
E_100c7f18:
    d671 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-584)) - xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x1032a9f0u))));
    if (!(d671 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        x1 = d671;
    }
    else
    {
        x1 = d671;
E_100c7f2f:
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_100c7f37:
    xi_stf32(self + (1436), (float)((float)x1));
    goto L_100c7dc0;
L_100c7f42: ;
E_100c7f42:
    xi_st32(self + (2260), (uint32_t)(0u));
    xi_st8(self + (2280), (uint8_t)(1u));
    goto L_100c7f53;
    return eax;
}
