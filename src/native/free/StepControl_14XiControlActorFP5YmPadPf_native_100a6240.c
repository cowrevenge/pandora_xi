/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a6240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StepControl_14XiControlActorFP5YmPadPf_native_100a6240.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "CXiControlActor_GetSpeed_100aaef0.h"
#include "Entity_GetIndexedPtr_10097a40.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "StepControl_14XiControlActorFP5YmPadPf_inner_step_100a77a0.h"
#include "StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_100964f0.h"
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiAtelBuff_IsCompassAct_10098210.h"
#include "XiControlActor_ChangeVectorLengthByDirection_100a8000.h"
#include "XiControlActor_CheckContactActor_100a8770.h"
#include "XiControlActor_CircleMove_100a7b80.h"
#include "XiControlActor_FreeMove_100a79a0.h"
#include "XiControlActor_GetMoveVecDirId_100a80d0.h"
#include "XiControlActor_NormalizeInput_100a78d0.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "YmCameraManager_Follow_1001ee60.h"
#include "YmCameraManager_SetEye_P7XiActor_10021110.h"
#include "YmCameraManager_fn_1001e2c0_1001e2c0.h"
#include "YmCameraManager_fn_1001e2d0_1001e2d0.h"
#include "YmCameraManager_fn_1001e2f0_1001e2f0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "control_stick_vector_get_1025e090.h"
#include "control_stick_vector_set_1025e0b0.h"
#include "input_camera_axis_negative_1025e190.h"
#include "input_camera_axis_positive_1025e120.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

void StepControl_14XiControlActorFP5YmPadPf_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[324];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 284;
double d113;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d12;
    double d126;
    double d127;
    double d128;
    double d129;
    double d130;
    double d131;
    double d132;
    double d133;
    double d156;
    double d16;
    double d160;
    double d164;
    double d165;
    double d166;
    double d167;
    double d17;
    double d175;
    double d179;
    double d18;
    double d180;
    double d183;
    double d19;
    double d194;
    double d195;
    double d20;
    double d21;
    double d210;
    double d218;
    double d22;
    double d225;
    double d237;
    double d238;
    double d241;
    double d264;
    double d270;
    double d271;
    double d289;
    double d290;
    double d305;
    double d306;
    double d307;
    double d308;
    double d309;
    double d32;
    double d33;
    double d335;
    double d336;
    double d337;
    double d34;
    double d343;
    double d344;
    double d345;
    double d346;
    double d348;
    double d358;
    double d36;
    double d364;
    double d369;
    double d374;
    double d389;
    double d393;
    double d394;
    double d41;
    double d412;
    double d420;
    double d427;
    double d438;
    double d439;
    double d452;
    double d453;
    double d46;
    double d460;
    double d463;
    double d464;
    double d482;
    double d489;
    double d490;
    double d491;
    double d492;
    double d5;
    double d504;
    double d505;
    double d506;
    double d509;
    double d512;
    double d513;
    double d516;
    double d517;
    double d518;
    double d524;
    double d525;
    double d532;
    double d533;
    double d541;
    double d546;
    double d547;
    double d548;
    double d60;
    double d61;
    double d65;
    double d66;
    double d67;
    double d68;
    double d80;
    double d83;
    double d88;
    double d9;
    double d91;
    double d92;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_98;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    double loc_a8_f;
    uint32_t loc_ac;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    double loc_c0_f;
    uint32_t loc_c8;
    double loc_c8_f;
    uint32_t loc_cc;
    double loc_cc_f;
    uint32_t loc_d0;
    double loc_d0_f;
    uint32_t loc_d4;
    uint32_t loc_d8;
    uint32_t loc_dc;
    double loc_dc_f;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_e8;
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
    uint32_t t119;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t13;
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
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t168;
    uint32_t t169;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t181;
    uint32_t t182;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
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
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t219;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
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
    uint32_t t239;
    uint32_t t24;
    uint32_t t240;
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
    uint32_t t265;
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
    uint32_t t269;
    uint32_t t27;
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
    uint32_t t30;
    uint32_t t300;
    uint32_t t301;
    uint32_t t302;
    uint32_t t303;
    uint32_t t304;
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
    uint32_t t330;
    uint32_t t331;
    uint32_t t332;
    uint32_t t333;
    uint32_t t334;
    uint32_t t338;
    uint32_t t339;
    uint32_t t340;
    uint32_t t341;
    uint32_t t342;
    uint32_t t347;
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
    uint32_t t359;
    uint32_t t360;
    uint32_t t361;
    uint32_t t362;
    uint32_t t363;
    uint32_t t365;
    uint32_t t366;
    uint32_t t367;
    uint32_t t368;
    uint32_t t37;
    uint32_t t370;
    uint32_t t371;
    uint32_t t372;
    uint32_t t373;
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
    uint32_t t39;
    uint32_t t390;
    uint32_t t391;
    uint32_t t392;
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
    uint32_t t410;
    uint32_t t411;
    uint32_t t413;
    uint32_t t414;
    uint32_t t415;
    uint32_t t416;
    uint32_t t417;
    uint32_t t418;
    uint32_t t419;
    uint32_t t42;
    uint32_t t421;
    uint32_t t422;
    uint32_t t423;
    uint32_t t424;
    uint32_t t425;
    uint32_t t426;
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
    uint32_t t454;
    uint32_t t455;
    uint32_t t456;
    uint32_t t457;
    uint32_t t458;
    uint32_t t459;
    uint32_t t461;
    uint32_t t462;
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
    uint32_t t483;
    uint32_t t484;
    uint32_t t485;
    uint32_t t486;
    uint32_t t487;
    uint32_t t488;
    uint32_t t49;
    uint32_t t493;
    uint32_t t494;
    uint32_t t495;
    uint32_t t496;
    uint32_t t497;
    uint32_t t498;
    uint32_t t499;
    uint32_t t50;
    uint32_t t500;
    uint32_t t501;
    uint32_t t502;
    uint32_t t503;
    uint32_t t507;
    uint32_t t508;
    uint32_t t51;
    uint32_t t510;
    uint32_t t511;
    uint32_t t514;
    uint32_t t515;
    uint32_t t519;
    uint32_t t52;
    uint32_t t520;
    uint32_t t521;
    uint32_t t522;
    uint32_t t523;
    uint32_t t526;
    uint32_t t527;
    uint32_t t528;
    uint32_t t529;
    uint32_t t53;
    uint32_t t530;
    uint32_t t531;
    uint32_t t534;
    uint32_t t535;
    uint32_t t536;
    uint32_t t537;
    uint32_t t538;
    uint32_t t539;
    uint32_t t54;
    uint32_t t540;
    uint32_t t542;
    uint32_t t543;
    uint32_t t544;
    uint32_t t545;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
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
    uint32_t t81;
    uint32_t t82;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t89;
    uint32_t t90;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a6258u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-232)); in_esi = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-224)); *out_ebp = xi_ld32(pnx_sp0 + (-224)); *out_edi = xi_ld32(pnx_sp0 + (-232)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_100a6258;
    case 0x100a625du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a625d;
    case 0x100a6267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6267;
    case 0x100a6271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6271;
    case 0x100a6284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6284;
    case 0x100a6298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6298;
    case 0x100a62b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a62b6;
    case 0x100a62c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a62c1;
    case 0x100a62e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a62e6;
    case 0x100a630cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100a630c;
    case 0x100a6338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100a6338;
    case 0x100a6349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100a6349;
    case 0x100a635eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100a635e;
    case 0x100a637cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100a637c;
    case 0x100a6386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6386;
    case 0x100a6396u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6396;
    case 0x100a63a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a63a7;
    case 0x100a63b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a63b8;
    case 0x100a63d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_100a63d9;
    case 0x100a63e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_100a63e7;
    case 0x100a63f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_100a63f8;
    case 0x100a6406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_100a6406;
    case 0x100a6410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6410;
    case 0x100a642cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a642c;
    case 0x100a6432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6432;
    case 0x100a643fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a643f;
    case 0x100a6445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6445;
    case 0x100a6475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); goto E_100a6475;
    case 0x100a64b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a64b9;
    case 0x100a64c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a64c4;
    case 0x100a64ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a64cc;
    case 0x100a64d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a64d0;
    case 0x100a64d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a64d7;
    case 0x100a64dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a64df;
    case 0x100a64e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a64e3;
    case 0x100a64edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a64ed;
    case 0x100a64f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a64f1;
    case 0x100a64f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a64f5;
    case 0x100a6504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6504;
    case 0x100a650cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a650c;
    case 0x100a651fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); goto E_100a651f;
    case 0x100a652eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a652e;
    case 0x100a6546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); goto E_100a6546;
    case 0x100a6557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); goto E_100a6557;
    case 0x100a656du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a656d;
    case 0x100a6570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); goto E_100a6570;
    case 0x100a65a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_100a65a5;
    case 0x100a65aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_100a65aa;
    case 0x100a65afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a65af;
    case 0x100a65b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a65b3;
    case 0x100a65cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_100a65cb;
    case 0x100a65d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a65d6;
    case 0x100a65fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a65fb;
    case 0x100a65ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_100a65ff;
    case 0x100a6608u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6608;
    case 0x100a6615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6615;
    case 0x100a661eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a661e;
    case 0x100a6635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6635;
    case 0x100a6639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6639;
    case 0x100a6649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6649;
    case 0x100a665fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a665f;
    case 0x100a6663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6663;
    case 0x100a6679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6679;
    case 0x100a668fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a668f;
    case 0x100a669cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a669c;
    case 0x100a66a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66a9;
    case 0x100a66bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66ba;
    case 0x100a66cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66cb;
    case 0x100a66d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66d1;
    case 0x100a66d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66d8;
    case 0x100a66ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66dd;
    case 0x100a66e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66e5;
    case 0x100a66efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66ef;
    case 0x100a66f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a66f7;
    case 0x100a6707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6707;
    case 0x100a6712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6712;
    case 0x100a671fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a671f;
    case 0x100a672cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a672c;
    case 0x100a6739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6739;
    case 0x100a6746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6746;
    case 0x100a6750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6750;
    case 0x100a6780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); goto E_100a6780;
    case 0x100a678au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); goto E_100a678a;
    case 0x100a678fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a678f;
    case 0x100a6796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6796;
    case 0x100a67a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a67a8;
    case 0x100a67d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a67d4;
    case 0x100a67dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a67dc;
    case 0x100a6812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6812;
    case 0x100a6817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6817;
    case 0x100a681cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a681c;
    case 0x100a6823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6823;
    case 0x100a6835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6835;
    case 0x100a683fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a683f;
    case 0x100a6849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6849;
    case 0x100a6855u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6855;
    case 0x100a6865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6865;
    case 0x100a6877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6877;
    case 0x100a6880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6880;
    case 0x100a6899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6899;
    case 0x100a68a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a68a3;
    case 0x100a68abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a68ab;
    case 0x100a68b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a68b5;
    case 0x100a68bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a68bd;
    case 0x100a68d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a68d2;
    case 0x100a68d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a68d7;
    case 0x100a68e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a68e0;
    case 0x100a68eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a68ee;
    case 0x100a68fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a68fb;
    case 0x100a6908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6908;
    case 0x100a691du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a691d;
    case 0x100a692au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a692a;
    case 0x100a6953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6953;
    case 0x100a6959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6959;
    case 0x100a6966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6966;
    case 0x100a696cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a696c;
    case 0x100a699du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a699d;
    case 0x100a69a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a69a5;
    case 0x100a69afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a69af;
    case 0x100a69b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a69b7;
    case 0x100a69c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a69c8;
    case 0x100a69d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a69d4;
    case 0x100a69dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a69dc;
    case 0x100a69feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a69fe;
    case 0x100a6a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a1f;
    case 0x100a6a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6a24;
    case 0x100a6a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6a35;
    case 0x100a6a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a42;
    case 0x100a6a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a4b;
    case 0x100a6a50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a50;
    case 0x100a6a55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a55;
    case 0x100a6a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a59;
    case 0x100a6a62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a62;
    case 0x100a6a68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a68;
    case 0x100a6a6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6a6d;
    case 0x100a6a6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6a6f;
    case 0x100a6aa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6aa3;
    case 0x100a6aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6aab;
    case 0x100a6ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ab5;
    case 0x100a6ac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ac0;
    case 0x100a6accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6acc;
    case 0x100a6adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6adb;
    case 0x100a6ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ae4;
    case 0x100a6aebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6aeb;
    case 0x100a6af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6af3;
    case 0x100a6afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6afd;
    case 0x100a6b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b07;
    case 0x100a6b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b13;
    case 0x100a6b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b25;
    case 0x100a6b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b2f;
    case 0x100a6b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b3b;
    case 0x100a6b4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b4f;
    case 0x100a6b59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b59;
    case 0x100a6b65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b65;
    case 0x100a6b7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b7e;
    case 0x100a6b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b92;
    case 0x100a6b97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6b97;
    case 0x100a6ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ba2;
    case 0x100a6bafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_100a6baf;
    case 0x100a6bc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_100a6bc0;
    case 0x100a6bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_100a6bd1;
    case 0x100a6be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6be0;
    case 0x100a6bf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6bf4;
    case 0x100a6bfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6bfd;
    case 0x100a6c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c05;
    case 0x100a6c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_100a6c10;
    case 0x100a6c1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c1c;
    case 0x100a6c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c21;
    case 0x100a6c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c25;
    case 0x100a6c2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c2e;
    case 0x100a6c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c31;
    case 0x100a6c38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c38;
    case 0x100a6c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c3e;
    case 0x100a6c43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c43;
    case 0x100a6c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c48;
    case 0x100a6c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c4d;
    case 0x100a6c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c52;
    case 0x100a6c5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c5a;
    case 0x100a6c5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c5e;
    case 0x100a6c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c66;
    case 0x100a6c6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c6e;
    case 0x100a6c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c78;
    case 0x100a6c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c80;
    case 0x100a6c8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c8c;
    case 0x100a6c99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6c99;
    case 0x100a6cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6cac;
    case 0x100a6cbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6cbf;
    case 0x100a6cd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6cd0;
    case 0x100a6cd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6cd9;
    case 0x100a6ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ce2;
    case 0x100a6cf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6cf9;
    case 0x100a6d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d07;
    case 0x100a6d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d10;
    case 0x100a6d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d12;
    case 0x100a6d1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d1e;
    case 0x100a6d27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d27;
    case 0x100a6d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d3a;
    case 0x100a6d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d4d;
    case 0x100a6d5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d5c;
    case 0x100a6d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d65;
    case 0x100a6d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d6f;
    case 0x100a6d77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d77;
    case 0x100a6d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a6d86;
    case 0x100a6d96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6d96;
    case 0x100a6da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6da3;
    case 0x100a6db3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6db3;
    case 0x100a6dbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6dbd;
    case 0x100a6dcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6dcf;
    case 0x100a6ddau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6dda;
    case 0x100a6de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6de4;
    case 0x100a6dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6dfa;
    case 0x100a6e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_100a6e02;
    case 0x100a6e28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6e28;
    case 0x100a6e39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6e39;
    case 0x100a6e48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6e48;
    case 0x100a6e4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); goto E_100a6e4b;
    case 0x100a6e57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6e57;
    case 0x100a6e61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6e61;
    case 0x100a6e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6e69;
    case 0x100a6e72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6e72;
    case 0x100a6ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ea2;
    case 0x100a6eb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6eb2;
    case 0x100a6ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ec0;
    case 0x100a6ecau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6eca;
    case 0x100a6ed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ed5;
    case 0x100a6ee9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6ee9;
    case 0x100a6efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6efb;
    case 0x100a6f04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f04;
    case 0x100a6f13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f13;
    case 0x100a6f22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f22;
    case 0x100a6f26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f26;
    case 0x100a6f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f49;
    case 0x100a6f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f53;
    case 0x100a6f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f5b;
    case 0x100a6f65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f65;
    case 0x100a6f6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f6d;
    case 0x100a6f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f82;
    case 0x100a6f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6f97;
    case 0x100a6fa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6fa8;
    case 0x100a6fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6fbd;
    case 0x100a6fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6fd7;
    case 0x100a6fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6fdf;
    case 0x100a6fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6fe6;
    case 0x100a6fffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a6fff;
    case 0x100a7008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7008;
    case 0x100a701fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a701f;
    case 0x100a702du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a702d;
    case 0x100a7066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a7066;
    case 0x100a7072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7072;
    case 0x100a70aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a70ae;
    case 0x100a70b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a70b9;
    case 0x100a70c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a70c4;
    case 0x100a70c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a70c8;
    case 0x100a70d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a70d5;
    case 0x100a70e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a70e5;
    case 0x100a70ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a70ec;
    case 0x100a70f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a70f5;
    case 0x100a7107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7107;
    case 0x100a7114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7114;
    case 0x100a7124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7124;
    case 0x100a7126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7126;
    case 0x100a7128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7128;
    case 0x100a7134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7134;
    case 0x100a7145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7145;
    case 0x100a7156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7156;
    case 0x100a715cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a715c;
    case 0x100a7163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7163;
    case 0x100a7179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7179;
    case 0x100a7183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7183;
    case 0x100a718bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a718b;
    case 0x100a7195u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7195;
    case 0x100a71a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71a0;
    case 0x100a71acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71ac;
    case 0x100a71bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71bb;
    case 0x100a71c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71c4;
    case 0x100a71cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71cb;
    case 0x100a71d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71d3;
    case 0x100a71ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71dd;
    case 0x100a71e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71e7;
    case 0x100a71f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a71f3;
    case 0x100a7205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7205;
    case 0x100a720fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a720f;
    case 0x100a721bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a721b;
    case 0x100a722fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a722f;
    case 0x100a7239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7239;
    case 0x100a7245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7245;
    case 0x100a725eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a725e;
    case 0x100a7272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7272;
    case 0x100a7277u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7277;
    case 0x100a7282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7282;
    case 0x100a728fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a728f;
    case 0x100a7299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7299;
    case 0x100a729du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a729d;
    case 0x100a72afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a72af;
    case 0x100a72c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a72c0;
    case 0x100a72d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a72d1;
    case 0x100a72e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a72e2;
    case 0x100a72f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a72f5;
    case 0x100a7308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a7308;
    case 0x100a7311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a7311;
    case 0x100a7319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a7319;
    case 0x100a7324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a7324;
    case 0x100a732bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a732b;
    case 0x100a7331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7331;
    case 0x100a7336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7336;
    case 0x100a733bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a733b;
    case 0x100a7340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7340;
    case 0x100a7345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7345;
    case 0x100a734du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a734d;
    case 0x100a7351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7351;
    case 0x100a7359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7359;
    case 0x100a7361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7361;
    case 0x100a736bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a736b;
    case 0x100a7373u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7373;
    case 0x100a737du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a737d;
    case 0x100a7381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7381;
    case 0x100a739eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a739e;
    case 0x100a73a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a73a4;
    case 0x100a73b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a73b1;
    case 0x100a73b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a73b7;
    case 0x100a73ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a73dd;
    case 0x100a73f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a73f0;
    case 0x100a7403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7403;
    case 0x100a7439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7439;
    case 0x100a743du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a743d;
    case 0x100a744au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a744a;
    case 0x100a745du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a745d;
    case 0x100a7474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7474;
    case 0x100a747fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a747f;
    case 0x100a74a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a74a2;
    case 0x100a74aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a74ae;
    case 0x100a74b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a74b8;
    case 0x100a74c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a74c5;
    case 0x100a74d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a74d3;
    case 0x100a74ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a74dd;
    case 0x100a74ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a74ec;
    case 0x100a74fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a74fb;
    case 0x100a750bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a750b;
    case 0x100a7513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7513;
    case 0x100a7522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7522;
    case 0x100a752eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a752e;
    case 0x100a7530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7530;
    case 0x100a7582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); goto E_100a7582;
    case 0x100a758cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a758c;
    case 0x100a7594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7594;
    case 0x100a759eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a759e;
    case 0x100a75aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a75aa;
    case 0x100a75b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a75b5;
    case 0x100a75c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a75c0;
    case 0x100a75e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a75e3;
    case 0x100a75f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a75f7;
    case 0x100a7607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7607;
    case 0x100a7618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7618;
    case 0x100a763fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100a763f;
    case 0x100a764cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100a764c;
    case 0x100a765du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100a765d;
    case 0x100a7666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7666;
    case 0x100a766fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a766f;
    case 0x100a7686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7686;
    case 0x100a7694u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7694;
    case 0x100a769du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a769d;
    case 0x100a769fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a769f;
    case 0x100a76d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100a76d5;
    case 0x100a76deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100a76de;
    case 0x100a76f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100a76f1;
    case 0x100a7704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100a7704;
    case 0x100a7713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7713;
    case 0x100a7716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100a7716;
    case 0x100a7720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7720;
    case 0x100a7724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7724;
    case 0x100a7735u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7735;
    case 0x100a7744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7744;
    case 0x100a7747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_100a7747;
    case 0x100a7756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a7756;
    case 0x100a7765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a7765;
    case 0x100a7769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a7769;
    case 0x100a778cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100a778c;
    default: break;
    }
E_100a6240:
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(in_edi));
    if (xi_ld32(self + (112)) == 0u)
    {
        loc_e0 = in_ebp;
        loc_e4 = in_esi;
        loc_e8 = in_edi;
        goto L_100a6475;
    }
    ecx = xi_ld32(self + (112));
E_100a6258:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-256), xi_ld32(pnx_sp0 + (-232)));
    t1 = Entity_GetIndexedPtr(XI_CAST(unsigned char *, ecx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100a625d:
    if (eax == 0u)
    {
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        goto L_100a6475;
    }
    edi = eax;
E_100a6267:
    *out_eax = xi_ld32(self + (0));
    t3 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t4 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t4;
E_100a6271:
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d5));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t6 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_100a6284:
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d9));
    *out_eax = xi_ld32(self + (0));
    t10 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t11 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t11;
E_100a6298:
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d12));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t13 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), 0x3e800000u), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_100a62b6:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t15 = (uint32_t)(uintptr_t)(CXiControlActor_GetSpeed((uint32_t)(uintptr_t)(self), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)));
    d16 = xi_fpop(pnx_st, pnx_top);
    eax = t15;
    x0 = d16;
E_100a62c1:
    d17 = (double)xi_ldf32(pnx_sp0 + (-140));
    d18 = (double)xi_ldf32(pnx_sp0 + (-148));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * d17) + xi_fr(pnx_fcw, d18 * d18)))) - x0);
    if (!(d19 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
    }
    else
    {
E_100a62e6:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-188), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbc8u))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-184), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbccu))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-180), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbd0u))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-176), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbd4u))));
        loc_bc = (XI_GLOBAL(uint32_t, 0x1035bbc8u));
        loc_b8 = (XI_GLOBAL(uint32_t, 0x1035bbccu));
        loc_b4 = (XI_GLOBAL(uint32_t, 0x1035bbd0u));
    }
E_100a630c:
    d20 = xi_fr(pnx_fcw, cow_bits2f(loc_bc) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d20));
    d21 = xi_fr(pnx_fcw, cow_bits2f(loc_b8) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)d21));
    d22 = xi_fr(pnx_fcw, cow_bits2f(loc_b4) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)d22));
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) != 0u)
    {
        eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        goto L_100a637c;
    }
    eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
E_100a6338:
    if (cow_bits2f(loc_b4) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_b4), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a635e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_b4), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6349:
    if (cow_bits2f(loc_bc) == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_bc), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a778c;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_bc), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100a635e: ;
E_100a635e:
    t23 = xi_ld32(pnx_sp0 + (-232));
    xi_stf32(self + (232), (float)((float)-xi_fr(pnx_fcw, atan2(cow_bits2f(loc_b4), cow_bits2f(loc_bc)))));
    *out_esi = xi_ld32(pnx_sp0 + (-228));
    *out_edi = t23;
    *out_ebp = xi_ld32(pnx_sp0 + (-224));
    return;
L_100a637c: ;
E_100a637c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t24 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t24;
E_100a6386:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-172), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t26 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t26;
E_100a6396:
    t27 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t27));
    *out_eax = t27;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t28 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t28;
E_100a63a7:
    t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t29));
    *out_eax = t29;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t30 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t30;
E_100a63b8:
    t31 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (24)) - (double)xi_ldf32(pnx_sp0 + (-168)));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t31));
    xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d32));
    if ((xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_a0 = t31;
        loc_a8_f = (double)(float)d32;
    }
    else
    {
        eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_a0 = t31;
        loc_a8_f = (double)(float)d32;
E_100a63d9:
        d33 = xi_fr(pnx_fcw, loc_a8_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d33));
        loc_a8_f = (double)(float)d33;
    }
E_100a63e7:
    if (!(loc_a8_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_a8_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_a8_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100a63f8:
        d34 = xi_fr(pnx_fcw, loc_a8_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d34));
        loc_a8_f = (double)(float)d34;
    }
E_100a6406:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t35 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t35;
E_100a6410:
    d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-168)) * (double)(XI_GLOBAL(float, 0x10329ce4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    if ((xi_fsw(d36, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d36, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d36;
    }
    else
    {
        eax = xi_fsw(d36, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d36;
E_100a642c:
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
    }
E_100a6432:
    if (x0 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_100a643f:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
    }
E_100a6445:
    t37 = xi_ld32(pnx_sp0 + (-172));
    t38 = xi_ld32(pnx_sp0 + (-164));
    t39 = xi_ld32(pnx_sp0 + (-160));
    xi_st32(self + (228), (uint32_t)(t37));
    xi_stf32(self + (232), (float)((float)x0));
    xi_st32(self + (236), (uint32_t)(t38));
    xi_st32(self + (240), (uint32_t)(t39));
    *out_esi = xi_ld32(pnx_sp0 + (-228));
    *out_edi = xi_ld32(pnx_sp0 + (-232));
    *out_ebp = xi_ld32(pnx_sp0 + (-224));
    return;
L_100a6475: ;
E_100a6475:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (44));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t40));
    d41 = xi_fr(pnx_fcw, cow_bits2f(t40) * (double)(XI_GLOBAL(float, 0x1032a9f4u)));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d41));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    *out_edx = xi_ld32(self + (0));
    t42 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    t43 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t44 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (416))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t45 = (*out_edx);
    d46 = xi_fpop(pnx_st, pnx_top);
    eax = t44;
    edx = t45;
    x0 = d46;
E_100a64b9:
    xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t47 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_100a64c4:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t49 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_100a64cc:
    if ((uint8_t)eax != 0u) goto L_100a64e3;
E_100a64d0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t51 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_100a64d7:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t53 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), eax));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
E_100a64df:
    if ((uint8_t)eax == 0u) goto L_100a64f1;
L_100a64e3: ;
E_100a64e3:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t56 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t57 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (416))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    d60 = xi_fpop(pnx_st, pnx_top);
    eax = t57;
    ecx = t58;
    edx = t59;
    x0 = d60;
E_100a64ed:
    x0 = xi_fr(pnx_fcw, x0 + x0);
L_100a64f5: ;
E_100a64f5:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329fd8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329fd8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329fd8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100a6504:
        x0 = (double)(XI_GLOBAL(float, 0x10329fd8u));
    }
E_100a650c:
    d61 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032b160u)));
    xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)d61));
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
    {
        loc_c0_f = (double)(float)d61;
        loc_dc_f = (double)xi_ldf32(pnx_sp0 + (-220));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
        loc_c0_f = (double)(float)d61;
E_100a651f:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10487f64u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10487f64u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t62 = sceVu0InnerProduct(0x10487f64u, 0x10487f64u, pnx_st, pnx_top, 0u);
        t63 = (*out_ecx);
        t64 = (*out_edx);
        d65 = xi_fpop(pnx_st, pnx_top);
        eax = t62;
        ecx = t63;
        edx = t64;
        x0 = d65;
E_100a652e:
        d66 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
        xi_stf32(pnx_sp0 + (-220), (float)((float)d66));
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            loc_c0_f = (double)xi_ldf32(pnx_sp0 + (-192));
            loc_dc_f = d66;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_dc_f = d66;
E_100a6546:
            d67 = (double)xi_ldf32(pnx_sp0 + (-192));
            if ((xi_fsw(loc_dc_f, d67, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                loc_c0_f = (double)xi_ldf32(pnx_sp0 + (-192));
            }
            else
            {
                eax = xi_fsw(loc_dc_f, d67, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100a6557:
                d68 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) / loc_dc_f);
                xi_st32(pnx_sp0 + (-236), (uint32_t)(ecx));
                xi_stf32(pnx_sp0 + (-236), (float)((float)(double)(float)d68));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10487f64u));
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                (vec3_scale_inplace(XI_CAST(uint32_t *, 0x10487f64u), cow_f2bits((double)(float)d68)), 0u);
E_100a656d:
                loc_c0_f = (double)xi_ldf32(pnx_sp0 + (-192));
                loc_dc_f = (double)xi_ldf32(pnx_sp0 + (-220));
            }
        }
    }
E_100a6570:
    t69 = xi_ld32(self + (232));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t69));
    t70 = xi_ld32(self + (236));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t70));
    t71 = xi_ld32(self + (228));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t71));
    t72 = xi_ld32(self + (240));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t72));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)) == 0u)
    {
        eax = (t70 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
        loc_a8 = t69;
        loc_a4 = t70;
        loc_ac = t71;
        loc_a0 = t72;
        goto L_100a65cb;
    }
    eax = (t70 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
    ecx = t72;
    edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
    loc_a8 = t69;
    loc_a4 = t70;
    loc_ac = t71;
    loc_a0 = t72;
E_100a65a5:
    if (xi_ld32(self + (112)) == 0u) goto L_100a65cb;
E_100a65aa:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t73 = StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable(eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_100a65af:
    if ((uint8_t)eax != 0u)
    {
        loc_c0_f = (double)xi_ldf32(pnx_sp0 + (-192));
        loc_dc_f = (double)xi_ldf32(pnx_sp0 + (-220));
        loc_a8 = xi_ld32(pnx_sp0 + (-168));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_ac = xi_ld32(pnx_sp0 + (-172));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        goto L_100a65cb;
    }
E_100a65b3:
    xi_st32(self + (1432), (uint32_t)(0u));
    xi_st32(self + (1428), (uint32_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-228));
    *out_edi = xi_ld32(pnx_sp0 + (-232));
    *out_ebp = xi_ld32(pnx_sp0 + (-224));
    return;
L_100a64f1: ;
E_100a64f1:
    x0 = (double)xi_ldf32(pnx_sp0 + (-192));
    goto L_100a64f5;
L_100a65cb: ;
E_100a65cb:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t75 = (TargetMenu_IsCommand76Or77Active(eax, (XI_GLOBAL(uint32_t, 0x1057876cu)), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t76 = (*out_edx);
    eax = t75;
    edx = t76;
E_100a65d6:
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    if ((uint8_t)eax == 0u)
    {
        ecx = ((XI_GLOBAL(uint32_t, 0x1057876cu)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (34));
        goto L_100a65ff;
    }
    ecx = ((XI_GLOBAL(uint32_t, 0x1057876cu)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (34));
E_100a65fb:
    if ((uint8_t)ecx != 0u)
    {
        loc_d8 = 0u;
        loc_98 = 0u;
        goto L_100a661e;
    }
L_100a65ff: ;
E_100a65ff:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-224)));
    t77 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    d80 = xi_fpop(pnx_st, pnx_top);
    eax = t77;
    ecx = t78;
    edx = t79;
    x0 = d80;
E_100a6608:
    xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0x3fu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-232)));
    pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 5u, 0x3fu, 4u);
    t81 = (*out_ecx);
    t82 = (*out_edx);
    d83 = xi_fpop(pnx_st, pnx_top);
    ecx = t81;
    edx = t82;
    x0 = d83;
E_100a6615:
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)-x0));
    loc_d8 = xi_ld32(pnx_sp0 + (-216));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
L_100a661e: ;
E_100a661e:
    t84 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st32(XI_PTR(unsigned char *, t84) + (168), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t84) + (172), (uint8_t)(0u));
    *out_eax = t84;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t85 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t85;
E_100a6635:
    if ((uint8_t)eax != 0u)
    {
E_100a6639:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (88)) >> 2u & 1u)
        {
E_100a6649:
            xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
            xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
            xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-220))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-220));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            t86 = StepControl_14XiControlActorFP5YmPadPf_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-220)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            eax = t86;
E_100a665f:
            if ((uint8_t)eax != 0u)
            {
E_100a6663:
                t87 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                d88 = (double)xi_ldf32(pnx_sp0 + (-220));
                xi_stf32(XI_PTR(unsigned char *, t87) + (168), (float)((float)d88));
                xi_st8(XI_PTR(unsigned char *, t87) + (172), (uint8_t)(1u));
            }
        }
    }
E_100a6679:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t89 = (uint32_t)(uintptr_t)((XiControlActor_NormalizeInput((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_100a668f:
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) != 0u) goto L_100a70ae;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
E_100a669c:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
E_100a66a9:
        d91 = (double)xi_ldf32(pnx_sp0 + (-216));
        if (d91 != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d91, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_100a66cb;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d91, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a66ba:
        d92 = (double)xi_ldf32(pnx_sp0 + (-212));
        if (d92 == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d92, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_100a66d8;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d92, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100a66cb: ;
E_100a66cb:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(uintptr_t)(self));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-236)));
        t93 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
        t94 = (*out_edx);
        eax = t93;
        edx = t94;
E_100a66d1:
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-232)));
        t95 = (YmCameraManager_Follow(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-236)), eax, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t96 = (*out_ecx);
        t97 = (*out_edx);
        eax = t95;
        ecx = t96;
        edx = t97;
    }
L_100a66d8: ;
E_100a66d8:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t98 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t99 = (*out_edx);
    eax = t98;
    edx = t99;
E_100a66dd:
    if ((uint8_t)eax != 0u)
    {
E_100a66e5:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t100 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t101 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t100) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t102 = (*out_ecx);
        t103 = (*out_edx);
        eax = t101;
        ecx = t102;
        edx = t103;
E_100a66ef:
        if ((uint8_t)eax == 0u)
        {
E_100a6880:
            XI_GLOBAL(uint8_t, 0x10487f88u) = (uint8_t)(0u);
;
            XI_GLOBAL(uint8_t, 0x10487f89u) = (uint8_t)(1u);
;
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
            *out_edx = xi_ld32(self + (0));
            t147 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t147) + (836))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
            t148 = (*out_edx);
            edx = t148;
        }
        else
        {
E_100a66f7:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(0x9cu));
            xi_st32(pnx_sp0 + (-248), (uint32_t)(0x3fu));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-220)));
            t104 = CTkInputCtrl_fn_10123a70(0x3fu, 0x9cu, 4u, ecx, (*out_edx), (*out_edx), 0x9cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t105 = (*out_edx);
            eax = t104;
            edx = t105;
E_100a6707:
            if ((uint8_t)eax == 0u)
            {
E_100a6865:
                XI_GLOBAL(uint8_t, 0x10487f88u) = (uint8_t)(0u);
;
                xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-232)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (836))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
                t146 = (*out_edx);
                edx = t146;
E_100a6877:
                XI_GLOBAL(uint8_t, 0x10487f89u) = (uint8_t)(0u);
;
            }
            else
            {
E_100a6712:
                xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
                *out_eax = eax;
                t106 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                t107 = (CTkMouse_SetDrawStatus(0u, XI_CAST(unsigned char *, t106), 1u, eax, in_ebx, t106, edx, in_esi, in_ebx, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t108 = (*out_ecx);
                t109 = (*out_edx);
                eax = t107;
                ecx = t108;
                edx = t109;
E_100a671f:
                if ((XI_GLOBAL(uint8_t, 0x10487f88u)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f88u));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f88u));
E_100a672c:
                    if ((XI_GLOBAL(uint8_t, 0x10487f89u)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f89u));
                        goto L_100a6817;
                    }
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f89u));
E_100a6739:
                    if ((XI_GLOBAL(uint8_t, 0x1035bbd8u)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1035bbd8u));
                        goto L_100a6817;
                    }
E_100a6746:
                    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t110 = (control_stick_vector_set((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t111 = (*out_ecx);
                    t112 = (*out_edx);
                    eax = t110;
                    ecx = t111;
                    edx = t112;
E_100a6750:
                    d113 = (double)xi_ldf32(pnx_sp0 + (-180));
                    d114 = (double)xi_ldf32(pnx_sp0 + (-184));
                    d115 = (double)xi_ldf32(pnx_sp0 + (-188));
                    d116 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d113 * d113) + xi_fr(pnx_fcw, d114 * d114)) + xi_fr(pnx_fcw, d115 * d115));
                    xi_stf32(pnx_sp0 + (-220), (float)((float)d116));
                    d117 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d113 * d113) + xi_fr(pnx_fcw, d114 * d114)) + xi_fr(pnx_fcw, d115 * d115));
                    if (d117 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d117, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                        loc_dc_f = d116;
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d117, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                        loc_dc_f = d116;
E_100a6780:
                        d118 = (double)(float)xi_fr(pnx_fcw, sqrt(loc_dc_f));
                        xi_stf32(pnx_sp0 + (-220), (float)((float)d118));
                        loc_dc_f = d118;
                    }
E_100a678a:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t119 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t120 = (*out_ecx);
                    t121 = (*out_edx);
                    eax = t119;
                    ecx = t120;
                    edx = t121;
E_100a678f:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t122 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t123 = (*out_edx);
                    edx = t123;
                    edi = eax;
                    eax = t122;
E_100a6796:
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(edi + 0x50u));
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(eax + 0x44u));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
                    *out_eax = eax + 0x44u;
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t124 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), XI_CAST(uint32_t *, eax + 0x44u), XI_CAST(uint32_t *, edi + 0x50u)), 0u);
                    t125 = (*out_ecx);
                    eax = t124;
                    ecx = t125;
E_100a67a8:
                    d126 = (double)xi_ldf32(pnx_sp0 + (-140));
                    d127 = (double)xi_ldf32(pnx_sp0 + (-144));
                    d128 = (double)xi_ldf32(pnx_sp0 + (-148));
                    d129 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d126 * d126) + xi_fr(pnx_fcw, d127 * d127)) + xi_fr(pnx_fcw, d128 * d128));
                    if (d129 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d129, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                        x0 = d129;
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d129, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                        x0 = d129;
E_100a67d4:
                        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x0)));
                    }
E_100a67dc:
                    d130 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * x0);
                    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
                    d131 = xi_fr(pnx_fcw, d130 * (double)xi_ldf32(pnx_sp0 + (-220)));
                    xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d131));
                    d132 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-144)) * x0) * (double)xi_ldf32(pnx_sp0 + (-220)));
                    xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d132));
                    d133 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) * x0) * (double)xi_ldf32(pnx_sp0 + (-220)));
                    xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d133));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t134 = (control_stick_vector_get((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    eax = t134;
E_100a6812: ;
                }
L_100a6849: ;
E_100a6849:
                xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
                *out_edx = xi_ld32(self + (0));
                t144 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t144) + (836))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
                t145 = (*out_edx);
                edx = t145;
E_100a6855:
                XI_GLOBAL(uint8_t, 0x10487f88u) = (uint8_t)(1u);
;
                XI_GLOBAL(uint8_t, 0x10487f89u) = (uint8_t)(0u);
;
            }
        }
E_100a6899:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t149 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t150 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t149) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t151 = (*out_edx);
        eax = t150;
        edx = t151;
E_100a68a3:
        if ((uint8_t)eax != 0u)
        {
E_100a68ab:
            *out_eax = eax;
            *out_edx = xi_ld32(self + (0));
            t152 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t153 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t152) + (832))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t154 = (*out_ecx);
            t155 = (*out_edx);
            eax = t153;
            ecx = t154;
            edx = t155;
E_100a68b5:
            if ((uint8_t)eax == 0u)
            {
E_100a68bd:
                d156 = (double)xi_ldf32(pnx_sp0 + (-216));
                if (d156 != (double)(XI_GLOBAL(float, 0x103295d8u)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d156, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d156, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a68d2:
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t157 = input_camera_axis_negative(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), in_fswx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t158 = (*out_ecx);
                    t159 = (*out_edx);
                    d160 = xi_fpop(pnx_st, pnx_top);
                    eax = t157;
                    ecx = t158;
                    edx = t159;
                    x0 = d160;
E_100a68d7:
                    xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)x0));
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t161 = input_camera_axis_positive(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), in_fswx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t162 = (*out_ecx);
                    t163 = (*out_edx);
                    d164 = xi_fpop(pnx_st, pnx_top);
                    eax = t161;
                    ecx = t162;
                    edx = t163;
                    x0 = d164;
E_100a68e0:
                    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
                    {
                        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
                        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-220)) - x0);
                        goto L_100a6908;
                    }
                    ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
                    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-220)) - x0);
E_100a68ee:
                    if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                        goto L_100a6908;
                    }
E_100a68fb:
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f800000u));
                    loc_d4 = 0x3f800000u;
L_100a69c8: ;
E_100a69c8:
                    xi_st32(pnx_sp0 + (-220), (uint32_t)(loc_d4));
                    if ((uint8_t)ecx != 0u)
                    {
                        edx = loc_d4;
                        loc_dc = loc_d4;
                    }
                    else
                    {
                        edx = loc_d4;
                        loc_dc = loc_d4;
E_100a69d4:
                        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
                    }
E_100a69dc:
                    xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)x0));
                    xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)x0));
                    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
                    xi_st32(pnx_sp0 + (-184), (uint32_t)(loc_d4));
                    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t176 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), loc_d4, 0u, pnx_st, pnx_top, 0u), 0u);
                    t177 = (*out_ecx);
                    t178 = (*out_edx);
                    eax = t176;
                    ecx = t177;
                    edx = t178;
E_100a69fe:
                    d179 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-188)) * (double)xi_ldf32(pnx_sp0 + (-220)));
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
                    xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)d179));
                    d180 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) * (double)xi_ldf32(pnx_sp0 + (-220)));
                    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d180));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-236)));
                    t181 = (YmCameraManager_fn_1001e2f0(0u, 1u, 0u, eax), 0u);
                    t182 = (*out_edx);
                    eax = t181;
                    edx = t182;
E_100a6a1f: ;
                }
            }
        }
    }
L_100a6a6f: ;
E_100a6a6f:
    d194 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-212)) * (double)xi_ldf32(pnx_sp0 + (-192)));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)-d194));
    d195 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-216)) * (double)xi_ldf32(pnx_sp0 + (-192)));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d195));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-232)));
    t196 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t197 = (*out_ecx);
    t198 = (*out_edx);
    eax = t196;
    ecx = t197;
    edx = t198;
E_100a6aa3:
    if (eax == 0u)
    {
        loc_cc = 0u;
    }
    else
    {
E_100a6aab:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t199 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t200 = (*out_edx);
        eax = t199;
        edx = t200;
E_100a6ab5:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) == 0u) goto L_100a6b97;
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
E_100a6ac0:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (160)) == 0u) goto L_100a6b97;
E_100a6acc:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (368)) == 2u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (368));
            goto L_100a6b97;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (368));
E_100a6adb:
        if (eax == 3u) goto L_100a6b97;
E_100a6ae4:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t201 = XiAtelBuff_IsCompassAct(XI_CAST(unsigned char *, ecx), 1u, eax, ecx, edx, edx);
        t202 = (*out_edx);
        eax = t201;
        edx = t202;
E_100a6aeb:
        if ((uint8_t)eax == 0u) goto L_100a6b97;
E_100a6af3:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t203 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t203;
E_100a6afd:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t204 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t205 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t204) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t206 = (*out_edx);
        eax = t205;
        edx = t206;
E_100a6b07:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t207 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t208 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t207) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t209 = (*out_edx);
        edx = t209;
        edi = eax;
        eax = t208;
E_100a6b13:
        d210 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d210));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t211 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t211;
E_100a6b25:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t212 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t213 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t212) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t214 = (*out_edx);
        eax = t213;
        edx = t214;
E_100a6b2f:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t215 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t216 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t215) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t217 = (*out_edx);
        edx = t217;
        edi = eax;
        eax = t216;
E_100a6b3b:
        d218 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
        xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d218));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t219 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t219;
E_100a6b4f:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t220 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t221 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t220) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t222 = (*out_edx);
        eax = t221;
        edx = t222;
E_100a6b59:
        *out_eax = xi_ld32(self + (0));
        t223 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t224 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t223) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        edi = eax;
        eax = t224;
E_100a6b65:
        d225 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d225));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-228)));
        vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-188)), (uint32_t)(uintptr_t)(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-232)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
        t226 = (*out_edx);
        edx = t226;
E_100a6b7e:
        t227 = xi_ld32(pnx_sp0 + (-192));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t227));
        xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_st32(pnx_sp0 + (-252), (uint32_t)(0x10487f64u));
        *out_eax = t227;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-240)));
        t228 = (vec3_scale_to(XI_CAST(uint32_t *, 0x10487f64u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), t227), 0u);
        t229 = (*out_ecx);
        t230 = (*out_edx);
        eax = t228;
        ecx = t229;
        edx = t230;
E_100a6b92:
        loc_cc = xi_ld32(pnx_sp0 + (-204));
    }
L_100a6baf: ;
E_100a6baf:
    d237 = (double)xi_ldf32(pnx_sp0 + (-208));
    if (d237 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d237, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a6c10;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d237, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6bc0:
    d238 = (double)xi_ldf32(pnx_sp0 + (-200));
    if (d238 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d238, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a6c10;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d238, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6bd1:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10487f64u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10487f64u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-232)));
    t239 = sceVu0InnerProduct(0x10487f64u, 0x10487f64u, pnx_st, pnx_top, 0u);
    t240 = (*out_edx);
    d241 = xi_fpop(pnx_st, pnx_top);
    eax = t239;
    edx = t240;
    x0 = d241;
E_100a6be0:
    if ((xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_100a6c10;
    }
    eax = xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100a6bf4:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_100a6bfd:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        (XiControlActor_SetAutoRunning(0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t242 = (*out_edx);
        edx = t242;
    }
E_100a6c05:
    xi_st32(self + (1432), (uint32_t)(0u));
L_100a6e57: ;
E_100a6e57:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t313 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t314 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t313) + (832))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t315 = (*out_edx);
    eax = t314;
    edx = t315;
E_100a6e61:
    if ((uint8_t)eax != 0u)
    {
E_100a6e69:
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
E_100a6e72:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-188), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbdcu))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-184), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbe0u))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-176), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbe8u))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-180), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbe4u))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1035bbe4u));
        t316 = (XI_GLOBAL(uint32_t, 0x1035bbe4u));
        t317 = (XI_GLOBAL(uint32_t, 0x1035bbdcu));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t318 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))), 0u);
        eax = t318;
E_100a6ea2:
        t319 = xi_ld32(self + (232));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(t319));
        *out_edx = t319;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), t319, t319, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t320 = (*out_edx);
        edx = t320;
E_100a6eb2:
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t321 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t321;
E_100a6ec0:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t322 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t323 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t322) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t324 = (*out_ecx);
        t325 = (*out_edx);
        eax = t323;
        ecx = t324;
        edx = t325;
E_100a6eca:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t326 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), XI_CAST(uint32_t *, eax)), 0u);
        eax = t326;
E_100a6ed5:
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t327 = (uint32_t)(uintptr_t)(XiControlActor_GetMoveVecDirId((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), in_ebx, edi, edx, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t328 = (*out_edx);
        eax = t327;
        edx = t328;
E_100a6ee9:
        xi_st32(self + (1432), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t329 = (uint32_t)(uintptr_t)((XiControlActor_ChangeVectorLengthByDirection((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t330 = (*out_edx);
        eax = t329;
        edx = t330;
E_100a6efb:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t331 = (MathVector_Nop(), 0u);
        eax = t331;
    }
E_100a6f04:
    t332 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t332));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), t332), 0u);
    t333 = (*out_edx);
    edx = t333;
E_100a6f13:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t334 = (uint32_t)(uintptr_t)(XiControlActor_CheckContactActor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), in_ebp, edi, (*out_edx), in_esi, in_fswx, in_ebp, edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t334;
E_100a6f22:
    if ((uint8_t)eax == 0u)
    {
E_100a6f26:
        d335 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-208)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d335));
        d336 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-204)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)d336));
        d337 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)d337));
        eax = arg1;
    }
E_100a6f49:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t338 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t339 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t338) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t340 = (*out_edx);
    eax = t339;
    edx = t340;
E_100a6f53:
    if ((uint8_t)eax == 0u) goto L_100a778c;
E_100a6f5b:
    *out_eax = xi_ld32(self + (0));
    t341 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t342 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t341) + (832))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t342;
E_100a6f65:
    if ((uint8_t)eax != 0u) goto L_100a778c;
E_100a6f6d:
    d343 = (double)xi_ldf32(pnx_sp0 + (-200));
    if (d343 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_100a7072;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d343, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6f82:
    d344 = (double)xi_ldf32(pnx_sp0 + (-208));
    if (d344 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_100a7072;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d344, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6f97:
    d345 = (double)xi_ldf32(pnx_sp0 + (-216));
    if (d345 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d345, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a6fbd;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d345, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6fa8:
    d346 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (d346 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d346, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a778c;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d346, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100a6fbd: ;
E_100a6fbd:
    t347 = xi_ld32(pnx_sp0 + (-216));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t347));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t347));
    d348 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-212));
    xi_stf32(pnx_sp0 + (-244), (float)((float)d348));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    *out_eax = eax;
    *out_ecx = t347;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t349 = (Vec3_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), cow_f2bits(d348), 0u, t347), 0u);
    t350 = (*out_ecx);
    t351 = (*out_edx);
    eax = t349;
    ecx = t350;
    edx = t351;
E_100a6fd7:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t352 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t353 = (*out_ecx);
    t354 = (*out_edx);
    eax = t352;
    ecx = t353;
    edx = t354;
E_100a6fdf:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t355 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t356 = (*out_edx);
    edx = t356;
    edi = eax;
    eax = t355;
E_100a6fe6:
    t357 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t357));
    d358 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, eax) + (44));
    xi_stf32(pnx_sp0 + (-132), (float)((float)d358));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t359 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t360 = (*out_edx);
    eax = t359;
    edx = t360;
E_100a6fff:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t361 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))), 0u);
    t362 = (*out_ecx);
    t363 = (*out_edx);
    eax = t361;
    ecx = t362;
    edx = t363;
E_100a7008:
    d364 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-132)), (double)xi_ldf32(pnx_sp0 + (-156))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-236), (float)((float)(double)(float)d364));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t365 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), cow_f2bits((double)(float)d364), cow_f2bits((double)(float)d364), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t365;
E_100a701f:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(pnx_sp0 + (-188)), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_100a702d:
    t366 = xi_ld32(pnx_sp0 + (-164));
    t367 = xi_ld32(pnx_sp0 + (-172));
    t368 = xi_ld32(pnx_sp0 + (-160));
    d369 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-180)), (double)xi_ldf32(pnx_sp0 + (-188))));
    xi_st32(self + (236), (uint32_t)(t366));
    xi_st32(self + (228), (uint32_t)(t367));
    xi_st32(self + (240), (uint32_t)(t368));
    xi_stf32(self + (232), (float)((float)-d369));
    *out_eax = t367;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t370 = (MathVector_Nop(), 0u);
    eax = t370;
E_100a7066:
    *out_esi = xi_ld32(pnx_sp0 + (-228));
    *out_edi = xi_ld32(pnx_sp0 + (-232));
    *out_ebp = xi_ld32(pnx_sp0 + (-224));
    return;
L_100a6817: ;
E_100a6817:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t135 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t136 = (*out_ecx);
    t137 = (*out_edx);
    eax = t135;
    ecx = t136;
    edx = t137;
E_100a681c:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t138 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t139 = (*out_ecx);
    t140 = (*out_edx);
    ecx = t139;
    edx = t140;
    edi = eax;
    eax = t138;
E_100a6823:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(edi + 0x50u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(eax + 0x44u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t141 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), XI_CAST(uint32_t *, eax + 0x44u), XI_CAST(uint32_t *, edi + 0x50u)), 0u);
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
E_100a6835:
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-244)));
    t143 = (control_stick_vector_get((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t143;
E_100a683f:
    XI_GLOBAL(uint8_t, 0x1035bbd8u) = (uint8_t)(0u);
;
    goto L_100a6849;
L_100a6908: ;
E_100a6908:
    d165 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (d165 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d165, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        goto L_100a69b7;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d165, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100a691d:
    if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100a69a5:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-232)));
        t173 = (YmCameraManager_fn_1001e2f0(0u, 0u, 0u, eax), 0u);
        t174 = (*out_edx);
        eax = t173;
        edx = t174;
E_100a69af: ;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100a692a:
        d166 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)(XI_GLOBAL(float, 0x1032d430u))) * x0);
        xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)d166));
        d167 = xi_fr(pnx_fcw, (double)(float)d166 + (double)xi_ldf32(pnx_sp0 + (-168)));
        if ((xi_fsw(d167, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d167, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            loc_dc_f = (double)(float)d166;
            x0 = d167;
        }
        else
        {
            eax = xi_fsw(d167, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            loc_dc_f = (double)(float)d166;
            x0 = d167;
E_100a6953:
            x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        }
E_100a6959:
        if (x0 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
E_100a6966:
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        }
E_100a696c:
        t168 = xi_ld32(pnx_sp0 + (-172));
        t169 = xi_ld32(pnx_sp0 + (-164));
        t170 = xi_ld32(pnx_sp0 + (-160));
        xi_st32(self + (228), (uint32_t)(t168));
        xi_st32(self + (236), (uint32_t)(t169));
        xi_stf32(self + (232), (float)((float)x0));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(cow_f2bits(loc_dc_f)));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(1u));
        xi_st32(self + (240), (uint32_t)(t170));
        *out_edx = t170;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t171 = (YmCameraManager_fn_1001e2f0(1u, 0u, cow_f2bits(loc_dc_f), cow_f2bits(loc_dc_f)), 0u);
        t172 = (*out_edx);
        eax = t171;
        edx = t172;
E_100a699d: ;
    }
    goto L_100a6a6f;
L_100a69b7: ;
E_100a69b7:
    d175 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (!((double)(XI_GLOBAL(float, 0x103295d8u)) < d175))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x103295d8u)), d175, (*pnx_top), 1u, in_fswx);
        goto L_100a6a24;
    }
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
    goto L_100a69c8;
L_100a6a24: ;
E_100a6a24:
    d183 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (!(d183 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d183, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100a6a6d: ;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d183, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100a6a35:
        if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6a50:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            t186 = (YmCameraManager_fn_1001e2c0((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t187 = (*out_ecx);
            t188 = (*out_edx);
            eax = t186;
            ecx = t187;
            edx = t188;
E_100a6a55:
            if ((uint8_t)eax == 0u)
            {
E_100a6a59:
                xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                t189 = (YmCameraManager_fn_1001e2f0(0u, 1u, 0u, eax), 0u);
                t190 = (*out_ecx);
                t191 = (*out_edx);
                eax = t189;
                ecx = t190;
                edx = t191;
E_100a6a62:
                xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-244)));
                t192 = YmCameraManager_fn_1001e2d0((uint32_t)(uint8_t)(0u));
                t193 = (*out_edx);
                eax = t192;
                edx = t193;
E_100a6a68: ;
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6a42:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-232)));
            t184 = (YmCameraManager_fn_1001e2f0(0u, 1u, 0u, eax), 0u);
            t185 = (*out_edx);
            eax = t184;
            edx = t185;
E_100a6a4b: ;
        }
    }
    goto L_100a6a6f;
L_100a6b97: ;
E_100a6b97:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t231 = (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f74u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t232 = (*out_edx);
    eax = t231;
    edx = t232;
E_100a6ba2:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x41u));
    *out_eax = eax;
    *out_edx = edx;
    t233 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t234 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, t233), 0x41u, 0u, 0u, 0u, in_ebx, edi, edx, 0u, 0u, 0u, 0u, in_zf, edx, 0x41u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t235 = (*out_ecx);
    t236 = (*out_edx);
    eax = t234;
    ecx = t235;
    edx = t236;
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    goto L_100a6baf;
L_100a6c10: ;
E_100a6c10:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t243 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t244 = (*out_ecx);
    t245 = (*out_edx);
    eax = t243;
    ecx = t244;
    edx = t245;
E_100a6c1c:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t246 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t247 = (*out_ecx);
    t248 = (*out_edx);
    eax = t246;
    ecx = t247;
    edx = t248;
E_100a6c21:
    if ((uint8_t)eax != 0u)
    {
E_100a6c25:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t249 = (YmCameraManager_fn_1001e2f0(0u, 1u, 0u, eax), 0u);
        t250 = (*out_edx);
        eax = t249;
        edx = t250;
E_100a6c2e: ;
    }
E_100a6c31:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t251 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t252 = (*out_edx);
    eax = t251;
    edx = t252;
E_100a6c38:
    if (eax == 0u) goto L_100a6c6e;
    edi = eax;
E_100a6c3e:
    if (edi == 1u) goto L_100a6c6e;
E_100a6c43:
    if (edi == 4u) goto L_100a6c6e;
E_100a6c48:
    if (edi == 0x1cu) goto L_100a6c6e;
E_100a6c4d:
    if (edi == 0x1fu) goto L_100a6c6e;
E_100a6c52:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t253 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, edi));
    t254 = (*out_edx);
    eax = t253;
    edx = t254;
E_100a6c5a:
    if ((uint8_t)eax != 0u) goto L_100a6c6e;
E_100a6c5e:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t255 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, (uint32_t)(uintptr_t)(self), edi));
    t256 = (*out_ecx);
    t257 = (*out_edx);
    eax = t255;
    ecx = t256;
    edx = t257;
E_100a6c66:
    if ((uint8_t)eax == 0u) goto L_100a6d1e;
L_100a6c6e: ;
E_100a6c6e:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t258 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t259 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t258) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t260 = (*out_edx);
    eax = t259;
    edx = t260;
E_100a6c78:
    if ((uint8_t)eax == 0u) goto L_100a6d12;
E_100a6c80:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t261 = (uint32_t)(uintptr_t)((XiControlActor_FreeMove(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), in_ebx, edi, edx, in_esi, in_fswx, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t262 = (*out_ecx);
    t263 = (*out_edx);
    eax = t261;
    ecx = t262;
    edx = t263;
E_100a6c8c:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u) goto L_100a6d65;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_100a6c99:
    if ((double)(XI_GLOBAL(float, 0x10487f64u)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a6cbf;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6cac:
    if ((double)(XI_GLOBAL(float, 0x10487f6cu)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a6d1e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100a6cbf: ;
E_100a6cbf:
    d264 = (double)xi_ldf32(pnx_sp0 + (-216));
    if (d264 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d264, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d264, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6cd0:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t265 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t266 = (*out_edx);
        eax = t265;
        edx = t266;
E_100a6cd9:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t267 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))), 0u);
        t268 = (*out_ecx);
        t269 = (*out_edx);
        eax = t267;
        ecx = t268;
        edx = t269;
E_100a6ce2:
        d270 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-216)) * (double)xi_ldf32(pnx_sp0 + (-156)));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(ecx));
        d271 = (double)(float)xi_fr(pnx_fcw, d270 + d270);
        xi_stf32(pnx_sp0 + (-236), (float)((float)d271));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t272 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), cow_f2bits(d271), cow_f2bits(d271), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t273 = (*out_edx);
        eax = t272;
        edx = t273;
E_100a6cf9:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10487f64u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t274 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x10487f64u, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t275 = (*out_edx);
        eax = t274;
        edx = t275;
E_100a6d07:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t276 = (MathVector_Nop(), 0u);
        t277 = (*out_ecx);
        t278 = (*out_edx);
        eax = t276;
        ecx = t277;
        edx = t278;
E_100a6d10: ;
    }
L_100a6d1e: ;
E_100a6d1e:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_100a6d27:
        if ((double)(XI_GLOBAL(float, 0x10487f64u)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6d3a:
            if ((double)(XI_GLOBAL(float, 0x10487f6cu)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6d4d:
                xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10487f64u));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, 0x10487f64u), (uint32_t)(uintptr_t)(pnx_sp0 + (-208)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t282 = (*out_edx);
                edx = t282;
E_100a6d5c:
                XI_GLOBAL(uint32_t, 0x10487f84u) = (uint32_t)(0u);
;
            }
        }
    }
L_100a6d65: ;
E_100a6d65:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t283 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t284 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t283) + (408))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t285 = (*out_ecx);
    t286 = (*out_edx);
    eax = t284;
    ecx = t285;
    edx = t286;
E_100a6d6f:
    if ((uint8_t)eax == 0u)
    {
E_100a6e28:
        d309 = (double)xi_ldf32(pnx_sp0 + (-204));
        if (!(d309 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d309, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            loc_cc_f = (double)xi_ldf32(pnx_sp0 + (-204));
            loc_d0_f = (double)xi_ldf32(pnx_sp0 + (-208));
            loc_c8_f = (double)xi_ldf32(pnx_sp0 + (-200));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d309, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a6e39:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0x3e800000u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
            *out_eax = eax;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            t310 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), 0x3e800000u), 0u);
            t311 = (*out_edx);
            eax = t310;
            edx = t311;
E_100a6e48:
            loc_cc_f = (double)xi_ldf32(pnx_sp0 + (-204));
            loc_d0_f = (double)xi_ldf32(pnx_sp0 + (-208));
            loc_c8_f = (double)xi_ldf32(pnx_sp0 + (-200));
        }
    }
    else
    {
E_100a6d77:
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-208)), (uint32_t)(uintptr_t)(pnx_sp0 + (-208)), pnx_st, pnx_top, 0u);
        t287 = (*out_ecx);
        t288 = (*out_edx);
        d289 = xi_fpop(pnx_st, pnx_top);
        ecx = t287;
        edx = t288;
        x0 = d289;
E_100a6d86:
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        d290 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
        xi_stf32(pnx_sp0 + (-156), (float)((float)d290));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-240)));
        t291 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), 0u, pnx_st, pnx_top, 0u), 0u);
        eax = t291;
E_100a6d96:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t292 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-232)));
    t293 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t292) + (528))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t294 = (*out_edx);
        eax = t293;
        edx = t294;
E_100a6da3:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t295 = sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), eax, edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t296 = (*out_ecx);
        eax = t295;
        ecx = t296;
E_100a6db3:
        xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-244)));
        (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-188)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
E_100a6dbd:
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
        *out_edx = xi_ld32(self + (0));
        t297 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-236)));
    t298 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t297) + (528))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t299 = (*out_ecx);
        t300 = (*out_edx);
        eax = t298;
        ecx = t299;
        edx = t300;
E_100a6dcf:
        xi_st32(pnx_sp0 + (-240), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-232)));
        t301 = sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t302 = (*out_edx);
        eax = t301;
        edx = t302;
E_100a6dda:
        xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-244)));
        t303 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
        t304 = (*out_edx);
        eax = t303;
        edx = t304;
E_100a6de4:
        d305 = (double)xi_ldf32(pnx_sp0 + (-204));
        if ((xi_fsw(d305, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d305, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_cc = xi_ld32(pnx_sp0 + (-204));
        }
        else
        {
            eax = xi_fsw(d305, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100a6dfa:
            xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
            loc_cc = 0u;
        }
E_100a6e02:
        d306 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(pnx_sp0 + (-208)));
        xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)d306));
        d307 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * cow_bits2f(loc_cc));
        xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d307));
        d308 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(pnx_sp0 + (-200)));
        xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d308));
        loc_cc_f = (double)(float)d307;
        loc_d0_f = (double)(float)d306;
        loc_c8_f = (double)(float)d308;
    }
E_100a6e4b:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-232)));
    (MathVector_Nop(), 0u);
    t312 = (*out_edx);
    edx = t312;
    goto L_100a6e57;
L_100a6d12: ;
E_100a6d12:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t279 = (uint32_t)(uintptr_t)((XiControlActor_CircleMove(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), eax, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebp, in_ebx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t280 = (*out_ecx);
    t281 = (*out_edx);
    eax = t279;
    ecx = t280;
    edx = t281;
    goto L_100a6d1e;
L_100a7072: ;
E_100a7072:
    t371 = xi_ld32(pnx_sp0 + (-172));
    t372 = xi_ld32(pnx_sp0 + (-164));
    t373 = xi_ld32(pnx_sp0 + (-160));
    d374 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-200)), (double)xi_ldf32(pnx_sp0 + (-208))));
    xi_st32(self + (228), (uint32_t)(t371));
    xi_st32(self + (236), (uint32_t)(t372));
    xi_st32(self + (240), (uint32_t)(t373));
    t375 = xi_ld32(pnx_sp0 + (-232));
    xi_stf32(self + (232), (float)((float)-d374));
    *out_esi = xi_ld32(pnx_sp0 + (-228));
    *out_edi = t375;
    *out_ebp = xi_ld32(pnx_sp0 + (-224));
    return;
L_100a70ae: ;
E_100a70ae:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t376 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t377 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t376) + (836))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t378 = (*out_edx);
    eax = t377;
    edx = t378;
E_100a70b9:
    *out_edx = edx;
    t379 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t380 = (TargetMenu_IsCommand76Or77Active(eax, t379, (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t381 = (*out_ecx);
    t382 = (*out_edx);
    eax = t380;
    ecx = t381;
    edx = t382;
E_100a70c4:
    if ((uint8_t)eax == 0u) goto L_100a70d5;
E_100a70c8:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (34)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_100a7128;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (34));
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
L_100a70d5: ;
E_100a70d5:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0x9cu));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0x3fu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-220)));
    t383 = CTkInputCtrl_fn_10123a70(0x3fu, 0x9cu, 4u, ecx, (*out_edx), (*out_edx), 0x9cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t384 = (*out_ecx);
    t385 = (*out_edx);
    eax = t383;
    ecx = t384;
    edx = t385;
E_100a70e5:
    if ((uint8_t)eax != 0u)
    {
E_100a70ec:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0x3fu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-224)));
        t386 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))));
        t387 = (*out_ecx);
        t388 = (*out_edx);
        d389 = xi_fpop(pnx_st, pnx_top);
        eax = t386;
        ecx = t387;
        edx = t388;
        x0 = d389;
E_100a70f5:
        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            goto L_100a7114;
        }
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100a7107:
        if (!(x0 < (double)(XI_GLOBAL(float, 0x1032df8cu)))) goto L_100a7126;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032df8cu)), (*pnx_top), 1u, in_fswx);
L_100a7114: ;
E_100a7114:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
        xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)x0));
        *out_edx = xi_ld32(self + (0));
        t390 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t390) + (836))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
        t391 = (*out_ecx);
        t392 = (*out_edx);
        ecx = t391;
        edx = t392;
E_100a7124: ;
    }
L_100a7128: ;
E_100a7128:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
E_100a7134:
        d393 = (double)xi_ldf32(pnx_sp0 + (-216));
        if (d393 != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d393, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_100a7156;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d393, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a7145:
        d394 = (double)xi_ldf32(pnx_sp0 + (-212));
        if (d394 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_100a7163;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d394, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100a7156: ;
E_100a7156:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(uintptr_t)(self));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-236)));
        t395 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
        t396 = (*out_edx);
        eax = t395;
        edx = t396;
E_100a715c:
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-232)));
        (YmCameraManager_SetEye_P7XiActor(XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-236)), eax, 0u, in_ebx, edi, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
L_100a7163: ;
E_100a7163:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t397 = (uint32_t)(uintptr_t)((XiControlActor_NormalizeInput((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t398 = (*out_edx);
    eax = t397;
    edx = t398;
E_100a7179:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t399 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t400 = (*out_edx);
    eax = t399;
    edx = t400;
E_100a7183:
    if (eax != 0u)
    {
E_100a718b:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t401 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t402 = (*out_edx);
        eax = t401;
        edx = t402;
E_100a7195:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) == 0u) goto L_100a7277;
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
E_100a71a0:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (160)) == 0u) goto L_100a7277;
E_100a71ac:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (368)) == 2u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (368));
            goto L_100a7277;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (368));
E_100a71bb:
        if (eax == 3u) goto L_100a7277;
E_100a71c4:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t403 = XiAtelBuff_IsCompassAct(XI_CAST(unsigned char *, ecx), 1u, eax, ecx, edx, edx);
        t404 = (*out_edx);
        eax = t403;
        edx = t404;
E_100a71cb:
        if ((uint8_t)eax == 0u) goto L_100a7277;
E_100a71d3:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t405 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t405;
E_100a71dd:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t406 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t407 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t406) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t408 = (*out_edx);
        eax = t407;
        edx = t408;
E_100a71e7:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t409 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t410 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t409) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t411 = (*out_edx);
        edx = t411;
        edi = eax;
        eax = t410;
E_100a71f3:
        d412 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d412));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t413 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t413;
E_100a7205:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t414 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t415 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t414) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t416 = (*out_edx);
        eax = t415;
        edx = t416;
E_100a720f:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t417 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t418 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t417) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t419 = (*out_edx);
        edx = t419;
        edi = eax;
        eax = t418;
E_100a721b:
        d420 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
        xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d420));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t421 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t421;
E_100a722f:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t422 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t423 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t422) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t424 = (*out_edx);
        eax = t423;
        edx = t424;
E_100a7239:
        *out_eax = xi_ld32(self + (0));
        t425 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t426 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t425) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        edi = eax;
        eax = t426;
E_100a7245:
        d427 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d427));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-228)));
        vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-188)), (uint32_t)(uintptr_t)(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-232)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
        t428 = (*out_edx);
        edx = t428;
E_100a725e:
        t429 = xi_ld32(pnx_sp0 + (-192));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t429));
        xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_st32(pnx_sp0 + (-252), (uint32_t)(0x10487f64u));
        *out_eax = t429;
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-240)));
        t430 = (vec3_scale_to(XI_CAST(uint32_t *, 0x10487f64u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), t429), 0u);
        eax = t430;
E_100a7272: ;
    }
L_100a728f: ;
E_100a728f:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t434 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-232)));
    t435 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t434) + (832))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t436 = (*out_edx);
    eax = t435;
    edx = t436;
E_100a7299:
    if ((uint8_t)eax == 0u) goto L_100a72af;
E_100a729d:
    t437 = xi_ld32(pnx_sp0 + (-216));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t437));
    eax = t437;
    loc_d8 = 0u;
    loc_98 = t437;
L_100a72c0: ;
E_100a72c0:
    d439 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (d439 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d439, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a7324;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d439, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a72d1:
    if (cow_bits2f(loc_98) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_98), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a7324;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_98), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a72e2:
    if ((double)(XI_GLOBAL(float, 0x10487f64u)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a7324;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a72f5:
    if ((double)(XI_GLOBAL(float, 0x10487f6cu)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a7324;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a7308:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_100a7311:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t440 = (XiControlActor_SetAutoRunning(0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t440;
    }
E_100a7319:
    xi_st32(self + (1432), (uint32_t)(0u));
L_100a7747: ;
E_100a7747:
    t543 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t543));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), t543), 0u);
    t544 = (*out_edx);
    edx = t544;
E_100a7756:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t545 = (uint32_t)(uintptr_t)(XiControlActor_CheckContactActor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), in_ebp, edi, (*out_edx), in_esi, in_fswx, in_ebp, edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t545;
E_100a7765:
    if ((uint8_t)eax == 0u)
    {
E_100a7769:
        d546 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-208)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d546));
        d547 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-204)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)d547));
        d548 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)d548));
        eax = arg1;
    }
L_100a778c: ;
E_100a778c:
    *out_esi = xi_ld32(pnx_sp0 + (-228));
    *out_edi = xi_ld32(pnx_sp0 + (-232));
    *out_ebp = xi_ld32(pnx_sp0 + (-224));
    return;
L_100a7126: ;
E_100a7126:
    goto L_100a7128;
L_100a7277: ;
E_100a7277:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t431 = (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f74u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t432 = (*out_edx);
    eax = t431;
    edx = t432;
E_100a7282:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x41u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t433 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x41u, 0u, 0u, 0u, in_ebx, edi, edx, 0u, 0u, 0u, 0u, in_zf, edx, 0x41u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t433;
    goto L_100a728f;
L_100a72af: ;
E_100a72af:
    d438 = (double)xi_ldf32(pnx_sp0 + (-216));
    if (d438 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d438, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_100a7324;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d438, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    loc_d8 = xi_ld32(pnx_sp0 + (-216));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    goto L_100a72c0;
L_100a7324: ;
E_100a7324:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t441 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t442 = (*out_edx);
    eax = t441;
    edx = t442;
E_100a732b:
    if (eax == 0u) goto L_100a7361;
    edi = eax;
E_100a7331:
    if (edi == 1u) goto L_100a7361;
E_100a7336:
    if (edi == 4u) goto L_100a7361;
E_100a733b:
    if (edi == 0x1cu) goto L_100a7361;
E_100a7340:
    if (edi == 0x1fu) goto L_100a7361;
E_100a7345:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t443 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, edi));
    t444 = (*out_edx);
    eax = t443;
    edx = t444;
E_100a734d:
    if ((uint8_t)eax != 0u) goto L_100a7361;
E_100a7351:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t445 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, (uint32_t)(uintptr_t)(self), edi));
    t446 = (*out_edx);
    eax = t445;
    edx = t446;
E_100a7359:
    if ((uint8_t)eax == 0u)
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        goto L_100a76d5;
    }
L_100a7361: ;
E_100a7361:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t447 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t448 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t447) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t449 = (*out_edx);
    eax = t448;
    edx = t449;
E_100a736b:
    if ((uint8_t)eax == 0u) goto L_100a769f;
E_100a7373:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t450 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t451 = (*out_edx);
    eax = t450;
    edx = t451;
E_100a737d:
    if (eax != 0u)
    {
E_100a73dd:
        if ((double)(XI_GLOBAL(float, 0x10487f6cu)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_100a7439;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a73f0:
        if ((double)(XI_GLOBAL(float, 0x10487f64u)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_100a7439;
        }
E_100a7403:
        t457 = xi_ld32(pnx_sp0 + (-172));
        t458 = xi_ld32(pnx_sp0 + (-164));
        t459 = xi_ld32(pnx_sp0 + (-160));
        d460 = xi_fr(pnx_fcw, atan2((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x10487f64u))));
        xi_st32(self + (228), (uint32_t)(t457));
        xi_st32(self + (236), (uint32_t)(t458));
        xi_st32(self + (240), (uint32_t)(t459));
        xi_stf32(self + (232), (float)((float)-d460));
        eax = t457;
        edx = t459;
        x0 = -d460;
    }
    else
    {
E_100a7381:
        d452 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-216)) * (double)xi_ldf32(pnx_sp0 + (-156)));
        d453 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d452 + d452) + (double)xi_ldf32(pnx_sp0 + (-168)));
        if ((xi_fsw(d453, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d453, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d453;
        }
        else
        {
            eax = xi_fsw(d453, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d453;
E_100a739e:
            x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        }
E_100a73a4:
        if (x0 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
E_100a73b1:
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        }
E_100a73b7:
        t454 = xi_ld32(pnx_sp0 + (-172));
        t455 = xi_ld32(pnx_sp0 + (-164));
        t456 = xi_ld32(pnx_sp0 + (-160));
        xi_st32(self + (228), (uint32_t)(t454));
        xi_stf32(self + (232), (float)((float)x0));
        xi_st32(self + (236), (uint32_t)(t455));
        xi_st32(self + (240), (uint32_t)(t456));
        eax = t454;
        edx = t456;
    }
L_100a743d: ;
E_100a743d:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
        goto L_100a7530;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_100a744a:
    if ((double)(XI_GLOBAL(float, 0x10487f64u)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        goto L_100a7474;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100a745d:
    if ((double)(XI_GLOBAL(float, 0x10487f6cu)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        goto L_100a7530;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
L_100a7474: ;
E_100a7474:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t461 = (*out_ecx);
    t462 = (*out_edx);
    ecx = t461;
    edx = t462;
E_100a747f:
    d463 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-216)) * (double)xi_ldf32(pnx_sp0 + (-192)));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-236), (float)((float)(double)(float)d463));
    d464 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-212)) * (double)xi_ldf32(pnx_sp0 + (-192)));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-244), (float)((float)(double)(float)d464));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t465 = (Vec3_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), cow_f2bits((double)(float)d464), 0u, cow_f2bits((double)(float)d463)), 0u);
    t466 = (*out_edx);
    eax = t465;
    edx = t466;
E_100a74a2:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t467 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))), 0u);
    eax = t467;
E_100a74ae:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t468 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t469 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t468) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t470 = (*out_edx);
    eax = t469;
    edx = t470;
E_100a74b8:
    t471 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t471));
    *out_eax = t471;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t472 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), t471, t471, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t473 = (*out_edx);
    eax = t472;
    edx = t473;
E_100a74c5:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t474 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t475 = (*out_ecx);
    eax = t474;
    ecx = t475;
E_100a74d3:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-188)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
    t476 = (*out_ecx);
    t477 = (*out_edx);
    ecx = t476;
    edx = t477;
E_100a74dd:
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10487f64u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t478 = vec3_normalize_copy((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)), 0x10487f64u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    eax = t478;
E_100a74ec:
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-244)));
    t479 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)), pnx_st, pnx_top, 0u);
    t480 = (*out_ecx);
    t481 = (*out_edx);
    d482 = xi_fpop(pnx_st, pnx_top);
    eax = t479;
    ecx = t480;
    edx = t481;
    x0 = d482;
E_100a74fb:
    if (x0 < (double)(XI_GLOBAL(float, 0x1032a3d0u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx);
E_100a750b:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-232)));
        (XiControlActor_SetAutoRunning(0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t483 = (*out_ecx);
        t484 = (*out_edx);
        ecx = t483;
        edx = t484;
    }
E_100a7513:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10487f64u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t485 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), 0x10487f64u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t486 = (*out_edx);
    eax = t485;
    edx = t486;
E_100a7522:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t487 = (MathVector_Nop(), 0u);
    t488 = (*out_edx);
    eax = t487;
    edx = t488;
E_100a752e:
    loc_d0_f = (double)xi_ldf32(pnx_sp0 + (-208));
    loc_c8_f = (double)xi_ldf32(pnx_sp0 + (-200));
L_100a7582: ;
E_100a7582:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t493 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t494 = (*out_edx);
    eax = t493;
    edx = t494;
E_100a758c:
    if (eax == 0u)
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
    }
    else
    {
E_100a7594:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t495 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t495;
E_100a759e:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t496 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t497 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t496) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t498 = (*out_edx);
        edx = t498;
        edi = eax;
        eax = t497;
E_100a75aa:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t499 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-236)));
        t500 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t499) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t501 = (*out_edx);
        eax = t500;
        edx = t501;
E_100a75b5:
        xi_st32(pnx_sp0 + (-240), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-232)));
        t502 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-236)))), 0u);
        t503 = (*out_edx);
        eax = t502;
        edx = t503;
E_100a75c0:
        d504 = (double)xi_ldf32(pnx_sp0 + (-164));
        d505 = (double)xi_ldf32(pnx_sp0 + (-172));
        d506 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d504 * d504) + xi_fr(pnx_fcw, d505 * d505));
        xi_stf32(pnx_sp0 + (-220), (float)((float)d506));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t507 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t508 = (*out_edx);
        eax = t507;
        edx = t508;
E_100a75e3:
        d509 = xi_fr(pnx_fcw, sqrt((double)xi_ldf32(pnx_sp0 + (-220))));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(uintptr_t)(self));
        xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)d509));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t510 = (uint32_t)(uintptr_t)(CXiControlActor_GetSpeed((uint32_t)(uintptr_t)(self), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)));
        t511 = (*out_edx);
        d512 = xi_fpop(pnx_st, pnx_top);
        edx = t511;
        edi = eax;
        eax = t510;
        x0 = d512;
E_100a75f7:
        d513 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-220)) - x0);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(edi));
        xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)d513));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t514 = CXiControlActor_GetSpeed(edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax));
        t515 = (*out_edx);
        d516 = xi_fpop(pnx_st, pnx_top);
        eax = t514;
        edx = t515;
        x0 = d516;
E_100a7607:
        d517 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-220)) - x0);
        if (!(d517 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d517, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
        }
        else
        {
E_100a7618:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-208), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbecu))));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-204), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbf0u))));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-200), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbf4u))));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-196), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbf8u))));
            eax = (XI_GLOBAL(uint32_t, 0x1035bbf0u));
            edx = (XI_GLOBAL(uint32_t, 0x1035bbf8u));
            loc_d0 = (XI_GLOBAL(uint32_t, 0x1035bbecu));
            loc_cc = (XI_GLOBAL(uint32_t, 0x1035bbf0u));
            loc_c8 = (XI_GLOBAL(uint32_t, 0x1035bbf4u));
        }
    }
E_100a763f:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
        goto L_100a7716;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_100a764c:
    d518 = (double)xi_ldf32(pnx_sp0 + (-216));
    if (d518 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d518, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d518, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a765d:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t519 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t520 = (*out_edx);
        eax = t519;
        edx = t520;
E_100a7666:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t521 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))), 0u);
        t522 = (*out_ecx);
        t523 = (*out_edx);
        eax = t521;
        ecx = t522;
        edx = t523;
E_100a766f:
        d524 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-216)) * (double)xi_ldf32(pnx_sp0 + (-156)));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(ecx));
        d525 = (double)(float)xi_fr(pnx_fcw, d524 + d524);
        xi_stf32(pnx_sp0 + (-236), (float)((float)d525));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t526 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), cow_f2bits(d525), cow_f2bits(d525), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t527 = (*out_edx);
        eax = t526;
        edx = t527;
E_100a7686:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10487f64u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t528 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x10487f64u, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t529 = (*out_edx);
        eax = t528;
        edx = t529;
E_100a7694:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t530 = (MathVector_Nop(), 0u);
        t531 = (*out_edx);
        eax = t530;
        edx = t531;
E_100a769d:
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
    }
L_100a76d5: ;
E_100a76d5:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_100a76de:
        if ((double)(XI_GLOBAL(float, 0x10487f64u)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a76f1:
            if ((double)(XI_GLOBAL(float, 0x10487f6cu)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a7704:
                xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10487f64u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                t536 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, 0x10487f64u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                eax = t536;
E_100a7713:
                loc_d0 = xi_ld32(pnx_sp0 + (-208));
                loc_cc = xi_ld32(pnx_sp0 + (-204));
                loc_c8 = xi_ld32(pnx_sp0 + (-200));
            }
        }
    }
L_100a7716: ;
E_100a7716:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t537 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t538 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t537) + (408))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t539 = (*out_ecx);
    t540 = (*out_edx);
    eax = t538;
    ecx = t539;
    edx = t540;
E_100a7720:
    if ((uint8_t)eax == 0u)
    {
E_100a7724:
        d541 = (double)xi_ldf32(pnx_sp0 + (-204));
        if (!(d541 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d541, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
E_100a7735:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0x3e800000u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            t542 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), 0x3e800000u), 0u);
            eax = t542;
E_100a7744: ;
        }
    }
    goto L_100a7747;
L_100a7439: ;
E_100a7439:
    x0 = (double)xi_ldf32(pnx_sp0 + (-168));
    goto L_100a743d;
L_100a7530: ;
E_100a7530:
    d489 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032d430u)) + x0);
    xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)d489));
    d490 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d30u)));
    d491 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin((double)(float)d489)) * (double)xi_ldf32(pnx_sp0 + (-212))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d490)) * (double)xi_ldf32(pnx_sp0 + (-152)))) * (double)xi_ldf32(pnx_sp0 + (-192)));
    xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)d491));
    d492 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos((double)(float)d489)) * (double)xi_ldf32(pnx_sp0 + (-212))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d490)) * (double)xi_ldf32(pnx_sp0 + (-152)))) * (double)xi_ldf32(pnx_sp0 + (-192)));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d492));
    loc_d0_f = (double)(float)d491;
    loc_c8_f = (double)(float)d492;
    goto L_100a7582;
L_100a769f: ;
E_100a769f:
    d532 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-212)) * (double)xi_ldf32(pnx_sp0 + (-192)));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)-d532));
    d533 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-216)) * (double)xi_ldf32(pnx_sp0 + (-192)));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d533));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t534 = (uint32_t)(uintptr_t)((XiControlActor_CircleMove(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), in_ebp, in_ebx, edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebp, in_ebx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t535 = (*out_edx);
    eax = t534;
    edx = t535;
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = 0u;
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    goto L_100a76d5;
}
