/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10094190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_10094190.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "Acter_UpdateFrame_shared_step_1008b170.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "CTkTrade_CallBackInit_10151160.h"
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"
#include "EquipCallBackInit_10133850.h"
#include "EventLock_10123e60.h"
#include "FsGameServerStart_101ab6a0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "MapCallBackInit_101f7ab0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "NormalMusicPlay_10093e50.h"
#include "SetClinkCallback_101e3430.h"
#include "ShopCallBackInit_1020f530.h"
#include "StAvatarInfo_SendBytePairKind0_10253610.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiActor_EnableUserControlCamera_10084210.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "XiAtelBuff_ObjectNew_1008f740.h"
#include "XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion_1009ab30.h"
#include "XiDateTime_SetTickRealFrame_1018bbe0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"
#include "XiFileManager_finishAll_101c4ae0.h"
#include "XiInfo_Stop_102535f0.h"
#include "XiZone_OpenIndoorWait_1018bac0.h"
#include "YkMyroom_ctor_101d2cc0.h"
#include "YkWndPartyList_CallBackInit_10203a30.h"
#include "ZoneRectHitCk2_thunk_10181520.h"
#include "ZoneSetUp_do_IdleDefMotionReset_1008cd20.h"
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"
#include "ZoneSetUp_forward_helper_10095650.h"
#include "ZoneSetUp_inner_step_a_10080350.h"
#include "ZoneSetUp_noop_helper_10095600.h"
#include "ZoneSetUp_read_zone_file_1008a7d0.h"
#include "ZoneSetUp_shared_step_100f9650.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "ZoneSetUp_step_ntGameTimeGet_101776c0.h"
#include "ZoneSetUp_step_ntGameTimeGet_a_10177650.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "gcZoneCharID_100fc510.h"
#include "gcZoneNameGet_100fc4e0.h"
#include "lockstyle_resend_on_zone_101a80d0.h"
#include "packet_handler_register_impl_100fc340.h"
#include "party_window_user_data_load_save_10203be0.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t ZoneSetUp(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
double d336;
    double d393;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_8;
    double loc_c_f;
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
    case 0x100941b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100941b7;
    case 0x100941bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100941bf;
    case 0x100941c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100941c8;
    case 0x10094218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094218;
    case 0x10094222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094222;
    case 0x1009422bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009422b;
    case 0x1009423du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009423d;
    case 0x1009424du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009424d;
    case 0x10094255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094255;
    case 0x1009426au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009426a;
    case 0x100942f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100942f0;
    case 0x10094301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094301;
    case 0x10094329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094329;
    case 0x1009432fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009432f;
    case 0x10094346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094346;
    case 0x1009434du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009434d;
    case 0x10094362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094362;
    case 0x1009437du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009437d;
    case 0x10094385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094385;
    case 0x10094393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094393;
    case 0x100943a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100943a2;
    case 0x100943a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100943a8;
    case 0x100943fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100943fc;
    case 0x10094401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094401;
    case 0x10094427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094427;
    case 0x1009489bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009489b;
    case 0x100948e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100948e6;
    case 0x10094915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10094915;
    case 0x1009492fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009492f;
    case 0x1009493au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009493a;
    case 0x1009493cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009493c;
    case 0x10094fc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094fc5;
    case 0x10094fccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094fcc;
    case 0x10094fd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094fd8;
    case 0x10094fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094fde;
    case 0x10094feeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094fee;
    case 0x10094ffcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10094ffc;
    case 0x10095005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10095005;
    case 0x1009500bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009500b;
    case 0x10095071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10095071;
    case 0x10095076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10095076;
    case 0x100950a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100950a7;
    case 0x1009524bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009524b;
    case 0x1009525eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009525e;
    case 0x10095270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10095270;
    case 0x10095281u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10095281;
    case 0x100952f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100952f0;
    case 0x100952fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100952fa;
    case 0x10095334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10095334;
    case 0x1009534eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1009534e;
    case 0x10095358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10095358;
    default: break;
    }
E_10094190:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-52)));
    t1 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1048559cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1048559cu));
        ecx = t3;
        edx = t4;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_10095358;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1048559cu));
    ecx = t3;
    edx = t4;
E_100941b7:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u) goto L_100941c8;
E_100941bf:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_100941c8: ;
E_100941c8:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    StAvatarInfo_SendBytePairKind0(ecx, 9u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    XI_GLOBAL(uint32_t, 0x10485ff8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10485ffcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10486000u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10486004u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10486008u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1048600cu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10486014u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048559cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104898fcu) = (uint32_t)(0u);
;
    if (xi_ld32(XI_PTR(unsigned char *, t7) + (265676)) == 0u)
    {
        eax = t7;
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t7;
        ecx = t5;
        edx = t6;
        esi = xi_ld32(XI_PTR(unsigned char *, t7) + (265676));
E_10094218:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (265680)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (265680));
E_10094222:
            if ((xi_ld8(XI_PTR(unsigned char *, eax) + (265650)) & 0x20u) != 0u)
            {
E_1009423d:
                t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (265651));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                *out_ecx = ecx;
                *out_edx = t11;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
                (ZoneSetUp_step_ntGameTimeGet(esi, edi, t11, XI_CAST(double *, xi_ld32(pnx_sp0 + (-52))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-48))), 0u), 0u);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                ecx = t12;
                edx = t13;
            }
            else
            {
E_1009422b:
                t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (265651));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                *out_ecx = t8;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                (ZoneSetUp_step_ntGameTimeGet_a(esi, edi, t8, XI_CAST(double *, xi_ld32(pnx_sp0 + (-52))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-48))), 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                ecx = t9;
                edx = t10;
            }
E_1009424d:
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        }
    }
E_10094255:
    xi_st8(XI_PTR(unsigned char *, eax) + (265649), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (265649)) & 0xefu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t14 = KmItem_fn_100fc160();
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (!(t14 >> 8u & 1u))
    {
        eax = t14;
        ecx = t15;
        edx = t16;
E_10094362:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
        *out_ebx = 0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t44 = StAvatarInfo_SendBytePairKind0(ecx, 9u, 3u, 0u, (uint32_t *)(uintptr_t)(out_eax));
        t45 = (*out_edx);
        if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) & 0x40u) == 0u)
        {
            eax = t44;
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = t45;
        }
        else
        {
            eax = t44;
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = t45;
E_1009437d:
            if ((XI_GLOBAL(uint32_t, 0x106631d8u)) == 0u)
            {
E_10094385:
                xi_st32(pnx_sp0 + (-56), (uint32_t)(3u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
                t46 = Allocator_Generic(3u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
                t47 = (*out_ecx);
                t48 = (*out_edx);
                if (t46 == 0u)
                {
                    eax = t46;
                    ecx = t47;
                    edx = t48;
E_100943a2:
                    XI_GLOBAL(uint32_t, 0x106631d8u) = (uint32_t)(0u);
;
                }
                else
                {
                    eax = t46;
                    ecx = t47;
                    edx = t48;
E_10094393:
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
                    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0u));
                    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(0u));
                    XI_GLOBAL(uint32_t, 0x106631d8u) = (uint32_t)(eax);
;
                }
            }
        }
E_100943a8:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
        *out_ebx = 0u;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
        t49 = StAvatarInfo_SendBytePairKind0(ecx, 9u, 4u, 0u, (uint32_t *)(uintptr_t)(out_eax));
        t50 = (*out_ecx);
        t51 = (t49 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265596));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t51));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0xau));
        *out_ebx = 0u;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
        t52 = StAvatarInfo_SendBytePairKind0(t50, 0xau, t51, 0u, (uint32_t *)(uintptr_t)(out_eax));
        t53 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265596));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t53));
        *out_ecx = t53;
        *out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        t54 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
        t55 = pnx_gcall(0x1018b3a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t53));
        t56 = (*out_ecx);
        t57 = (*out_edx);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(9u));
        *out_ebx = 0u;
        *out_edx = t57;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));
        t58 = StAvatarInfo_SendBytePairKind0(t56, 9u, 5u, 0u, (uint32_t *)(uintptr_t)(out_eax));
        t59 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265596)) == xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265598)))
        {
            eax = (t58 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265598));
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = t59;
        }
        else
        {
            eax = (t58 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265598));
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = t59;
E_100943fc:
            if ((uint16_t)eax != 0u)
            {
E_10094401:
                xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0xbu));
                *out_ebx = 0u;
                xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-52)));
                t60 = StAvatarInfo_SendBytePairKind0(ecx, 0xbu, eax, 0u, (uint32_t *)(uintptr_t)(out_eax));
                t61 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265598));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t61));
                *out_ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
                *out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                t62 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
                t63 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                t64 = (XiZone_OpenIndoorWait(t61, eax, 0u, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t65 = (*out_ecx);
                t66 = (*out_edx);
                eax = t64;
                ecx = t65;
                edx = t66;
            }
        }
    }
    else
    {
        ecx = t15;
        edx = t16;
E_1009426a:
        t17 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265600));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t17));
        t18 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265602));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
        *out_ecx = t17;
        t19 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t20 = ZoneSetUp_shared_step(t18, t17, t19);
        t21 = (*out_ecx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(9u));
        t22 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648));
        t23 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st16(XI_PTR(unsigned char *, t23) + (265648), (uint16_t)((t20 & 1u) << 0xcu ^ (t22 & 0xefffu)));
        *out_ebx = 0u;
        *out_edx = t23;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
        t24 = StAvatarInfo_SendBytePairKind0(t22 & 0xefffu, 9u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax));
        t25 = (*out_edx);
        t26 = (t25 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265600));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0xau));
        *out_ebx = 0u;
        *out_edx = t26;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
        StAvatarInfo_SendBytePairKind0((XI_GLOBAL(uint32_t, 0x104dfd98u)), 0xau, t26, 0u, (uint32_t *)(uintptr_t)(out_eax));
        t27 = (*out_edx);
        t28 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265600));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t28));
        *out_eax = t28;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_edx = t27;
        t29 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
        t30 = pnx_gcall(0x1018b3a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t28));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(9u));
        *out_ebx = 0u;
        *out_edx = t32;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-80)));
        StAvatarInfo_SendBytePairKind0(t31, 9u, 2u, 0u, (uint32_t *)(uintptr_t)(out_eax));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
        {
            ecx = t33;
            edx = t34;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
            ecx = t33;
            edx = t34;
E_100942f0:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x85cu));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-52)));
            t35 = Mem_AllocDefault(0x85cu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            if (t35 == 0u)
            {
                ecx = t36;
                edx = t37;
E_10094329:
                XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(0u);
;
            }
            else
            {
                eax = t35;
E_10094301:
                t38 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265602));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t38));
                t39 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265600));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t39));
                *out_eax = eax;
                *out_edx = t39;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                t40 = YkMyroom_ctor(0u, XI_CAST(unsigned char *, eax), t39, t38, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t41 = (*out_ecx);
                t42 = (*out_edx);
                XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(t40);
;
                ecx = t41;
                edx = t42;
            }
        }
E_1009432f:
        t43 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        XI_GLOBAL(uint8_t, 0x10482f44u) = (uint8_t)(1u);
;
        if (xi_ld16(XI_PTR(unsigned char *, t43) + (265600)) != 0x2d4u)
        {
            eax = t43;
        }
        else
        {
            eax = t43;
E_10094346:
            XI_GLOBAL(uint8_t, 0x1048098du) = (uint8_t)(1u);
;
        }
E_1009434d:
        XI_GLOBAL(uint16_t, 0x10485ff0u) = (uint16_t)(0x7eu);
;
        XI_GLOBAL(uint8_t, 0x10482f43u) = (uint8_t)(1u);
;
    }
E_10094427:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t67 = StAvatarInfo_SendBytePairKind0(ecx, 9u, 6u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10099ae0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xdu));
    *out_ecx = t68;
    *out_edx = t69;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t70 = packet_handler_register_impl(0xdu, 0x10099ae0u, eax);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1009b550u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xeu));
    *out_ecx = t71;
    *out_edx = t72;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t73 = packet_handler_register_impl(0xeu, 0x1009b550u, eax);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1009cee0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x67u));
    *out_ecx = t74;
    *out_edx = t75;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t76 = packet_handler_register_impl(0x67u, 0x1009cee0u, eax);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1009cee0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x68u));
    *out_ecx = t77;
    *out_edx = t78;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t79 = packet_handler_register_impl(0x68u, 0x1009cee0u, eax);
    t80 = (*out_ecx);
    t81 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x100a0200u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x32u));
    *out_ecx = t80;
    *out_edx = t81;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t82 = packet_handler_register_impl(0x32u, 0x100a0200u, eax);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100a02d0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x34u));
    *out_ecx = t83;
    *out_edx = t84;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t85 = packet_handler_register_impl(0x34u, 0x100a02d0u, eax);
    t86 = (*out_ecx);
    t87 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x100a03c0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x33u));
    *out_ecx = t86;
    *out_edx = t87;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t88 = packet_handler_register_impl(0x33u, 0x100a03c0u, eax);
    t89 = (*out_ecx);
    t90 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x100a1580u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x14u));
    *out_ecx = t89;
    *out_edx = t90;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t91 = packet_handler_register_impl(0x14u, 0x100a1580u, eax);
    t92 = (*out_ecx);
    t93 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x100a2580u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x16u));
    *out_ecx = t92;
    *out_edx = t93;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t94 = packet_handler_register_impl(0x16u, 0x100a2580u, eax);
    t95 = (*out_ecx);
    t96 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x100a0ef0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x36u));
    *out_ecx = t95;
    *out_edx = t96;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t97 = packet_handler_register_impl(0x36u, 0x100a0ef0u, eax);
    t98 = (*out_ecx);
    t99 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x100a1070u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x43u));
    *out_ecx = t98;
    *out_edx = t99;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t100 = packet_handler_register_impl(0x43u, 0x100a1070u, eax);
    t101 = (*out_ecx);
    t102 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x100a12a0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x2au));
    *out_ecx = t101;
    *out_edx = t102;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t103 = packet_handler_register_impl(0x2au, 0x100a12a0u, eax);
    t104 = (*out_ecx);
    t105 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x100a1dc0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x27u));
    *out_ecx = t104;
    *out_edx = t105;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t106 = packet_handler_register_impl(0x27u, 0x100a1dc0u, eax);
    t107 = (*out_ecx);
    t108 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1009d9c0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x11u));
    *out_ecx = t107;
    *out_edx = t108;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t109 = packet_handler_register_impl(0x11u, 0x1009d9c0u, eax);
    t110 = (*out_ecx);
    t111 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1009d0d0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x51u));
    *out_ecx = t110;
    *out_edx = t111;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t112 = packet_handler_register_impl(0x51u, 0x1009d0d0u, eax);
    t113 = (*out_ecx);
    t114 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1009d0f0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x37u));
    *out_ecx = t113;
    *out_edx = t114;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t115 = packet_handler_register_impl(0x37u, 0x1009d0f0u, eax);
    t116 = (*out_ecx);
    t117 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1009dd20u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x39u));
    *out_ecx = t116;
    *out_edx = t117;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t118 = packet_handler_register_impl(0x39u, 0x1009dd20u, eax);
    t119 = (*out_ecx);
    t120 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1009d9d0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3au));
    *out_ecx = t119;
    *out_edx = t120;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t121 = packet_handler_register_impl(0x3au, 0x1009d9d0u, eax);
    t122 = (*out_ecx);
    t123 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1009dee0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x38u));
    *out_ecx = t122;
    *out_edx = t123;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t124 = packet_handler_register_impl(0x38u, 0x1009dee0u, eax);
    t125 = (*out_ecx);
    t126 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x100a2050u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x52u));
    *out_ecx = t125;
    *out_edx = t126;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t127 = packet_handler_register_impl(0x52u, 0x100a2050u, eax);
    t128 = (*out_ecx);
    t129 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x100a2000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x53u));
    *out_ecx = t128;
    *out_edx = t129;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t130 = packet_handler_register_impl(0x53u, 0x100a2000u, eax);
    t131 = (*out_ecx);
    t132 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100a06e0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x5au));
    *out_ecx = t131;
    *out_edx = t132;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t133 = packet_handler_register_impl(0x5au, 0x100a06e0u, eax);
    t134 = (*out_ecx);
    t135 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1009ee40u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x5bu));
    *out_ecx = t134;
    *out_edx = t135;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t136 = packet_handler_register_impl(0x5bu, 0x1009ee40u, eax);
    t137 = (*out_ecx);
    t138 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1009f2d0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x65u));
    *out_ecx = t137;
    *out_edx = t138;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t139 = packet_handler_register_impl(0x65u, 0x1009f2d0u, eax);
    t140 = (*out_ecx);
    t141 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x100a00f0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x5cu));
    *out_ecx = t140;
    *out_edx = t141;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t142 = packet_handler_register_impl(0x5cu, 0x100a00f0u, eax);
    t143 = (*out_ecx);
    t144 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x100a0110u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x5du));
    *out_ecx = t143;
    *out_edx = t144;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t145 = packet_handler_register_impl(0x5du, 0x100a0110u, eax);
    t146 = (*out_ecx);
    t147 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x100a0180u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x48u));
    *out_ecx = t146;
    *out_edx = t147;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t148 = packet_handler_register_impl(0x48u, 0x100a0180u, eax);
    t149 = (*out_ecx);
    t150 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x100a00c0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x54u));
    *out_ecx = t149;
    *out_edx = t150;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t151 = packet_handler_register_impl(0x54u, 0x100a00c0u, eax);
    t152 = (*out_ecx);
    t153 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x100a38b0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x4bu));
    *out_ecx = t152;
    *out_edx = t153;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t154 = packet_handler_register_impl(0x4bu, 0x100a38b0u, eax);
    t155 = (*out_ecx);
    t156 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100a3ac0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x4cu));
    *out_ecx = t155;
    *out_edx = t156;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t157 = packet_handler_register_impl(0x4cu, 0x100a3ac0u, eax);
    t158 = (*out_ecx);
    t159 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x100a2f70u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x4du));
    *out_ecx = t158;
    *out_edx = t159;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t160 = packet_handler_register_impl(0x4du, 0x100a2f70u, eax);
    t161 = (*out_ecx);
    t162 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1009e400u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x28u));
    *out_ecx = t161;
    *out_edx = t162;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t163 = packet_handler_register_impl(0x28u, 0x1009e400u, eax);
    t164 = (*out_ecx);
    t165 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1009e8d0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x29u));
    *out_ecx = t164;
    *out_edx = t165;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t166 = packet_handler_register_impl(0x29u, 0x1009e8d0u, eax);
    t167 = (*out_ecx);
    t168 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1009eb10u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x2du));
    *out_ecx = t167;
    *out_edx = t168;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t169 = packet_handler_register_impl(0x2du, 0x1009eb10u, eax);
    t170 = (*out_ecx);
    t171 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x100998a0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x5eu));
    *out_ecx = t170;
    *out_edx = t171;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t172 = packet_handler_register_impl(0x5eu, 0x100998a0u, eax);
    t173 = (*out_ecx);
    t174 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x100998d0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x71u));
    *out_ecx = t173;
    *out_edx = t174;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t175 = packet_handler_register_impl(0x71u, 0x100998d0u, eax);
    t176 = (*out_ecx);
    t177 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x100999a0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x72u));
    *out_ecx = t176;
    *out_edx = t177;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t178 = packet_handler_register_impl(0x72u, 0x100999a0u, eax);
    t179 = (*out_ecx);
    t180 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100994a0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x61u));
    *out_ecx = t179;
    *out_edx = t180;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t181 = packet_handler_register_impl(0x61u, 0x100994a0u, eax);
    t182 = (*out_ecx);
    t183 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x10099400u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x62u));
    *out_ecx = t182;
    *out_edx = t183;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t184 = packet_handler_register_impl(0x62u, 0x10099400u, eax);
    t185 = (*out_ecx);
    t186 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10099430u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x119u));
    *out_ecx = t185;
    *out_edx = t186;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t187 = packet_handler_register_impl(0x119u, 0x10099430u, eax);
    t188 = (*out_ecx);
    t189 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10099270u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x63u));
    *out_ecx = t188;
    *out_edx = t189;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t190 = packet_handler_register_impl(0x63u, 0x10099270u, eax);
    t191 = (*out_ecx);
    t192 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10099640u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x113u));
    *out_ecx = t191;
    *out_edx = t192;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t193 = packet_handler_register_impl(0x113u, 0x10099640u, eax);
    t194 = (*out_ecx);
    t195 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10099660u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x118u));
    *out_ecx = t194;
    *out_edx = t195;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t196 = packet_handler_register_impl(0x118u, 0x10099660u, eax);
    t197 = (*out_ecx);
    t198 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10099710u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x11au));
    *out_ecx = t197;
    *out_edx = t198;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t199 = packet_handler_register_impl(0x11au, 0x10099710u, eax);
    t200 = (*out_ecx);
    t201 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x100999f0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x5fu));
    *out_ecx = t200;
    *out_edx = t201;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t202 = packet_handler_register_impl(0x5fu, 0x100999f0u, eax);
    t203 = (*out_ecx);
    t204 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x10099a20u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x60u));
    *out_ecx = t203;
    *out_edx = t204;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t205 = packet_handler_register_impl(0x60u, 0x10099a20u, eax);
    t206 = (*out_ecx);
    t207 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x10098710u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x55u));
    *out_ecx = t206;
    *out_edx = t207;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t208 = packet_handler_register_impl(0x55u, 0x10098710u, eax);
    t209 = (*out_ecx);
    t210 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10098ad0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x56u));
    *out_ecx = t209;
    *out_edx = t210;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t211 = packet_handler_register_impl(0x56u, 0x10098ad0u, eax);
    t212 = (*out_ecx);
    t213 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10098e90u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x75u));
    *out_ecx = t212;
    *out_edx = t213;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t214 = packet_handler_register_impl(0x75u, 0x10098e90u, eax);
    t215 = (*out_ecx);
    t216 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10098f30u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x77u));
    *out_ecx = t215;
    *out_edx = t216;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t217 = packet_handler_register_impl(0x77u, 0x10098f30u, eax);
    t218 = (*out_ecx);
    t219 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10098f50u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x76u));
    *out_ecx = t218;
    *out_edx = t219;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t220 = packet_handler_register_impl(0x76u, 0x10098f50u, eax);
    t221 = (*out_ecx);
    t222 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10099070u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x110u));
    *out_ecx = t221;
    *out_edx = t222;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t223 = packet_handler_register_impl(0x110u, 0x10099070u, eax);
    t224 = (*out_ecx);
    t225 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x100990e0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x111u));
    *out_ecx = t224;
    *out_edx = t225;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t226 = packet_handler_register_impl(0x111u, 0x100990e0u, eax);
    t227 = (*out_ecx);
    t228 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x10099150u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x112u));
    *out_ecx = t227;
    *out_edx = t228;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t229 = packet_handler_register_impl(0x112u, 0x10099150u, eax);
    t230 = (*out_ecx);
    t231 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1009f3c0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x57u));
    *out_ecx = t230;
    *out_edx = t231;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t232 = packet_handler_register_impl(0x57u, 0x1009f3c0u, eax);
    t233 = (*out_ecx);
    t234 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1009fed0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x58u));
    *out_ecx = t233;
    *out_edx = t234;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t235 = packet_handler_register_impl(0x58u, 0x1009fed0u, eax);
    t236 = (*out_ecx);
    t237 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x100a1600u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3bu));
    *out_ecx = t236;
    *out_edx = t237;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t238 = packet_handler_register_impl(0x3bu, 0x100a1600u, eax);
    t239 = (*out_ecx);
    t240 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x100a15f0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x2eu));
    *out_ecx = t239;
    *out_edx = t240;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t241 = packet_handler_register_impl(0x2eu, 0x100a15f0u, eax);
    t242 = (*out_ecx);
    t243 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1009fac0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x2fu));
    *out_ecx = t242;
    *out_edx = t243;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t244 = packet_handler_register_impl(0x2fu, 0x1009fac0u, eax);
    t245 = (*out_ecx);
    t246 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1009fbf0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x81u));
    *out_ecx = t245;
    *out_edx = t246;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t247 = packet_handler_register_impl(0x81u, 0x1009fbf0u, eax);
    t248 = (*out_ecx);
    t249 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1009fd30u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x115u));
    *out_ecx = t248;
    *out_edx = t249;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t250 = packet_handler_register_impl(0x115u, 0x1009fd30u, eax);
    t251 = (*out_ecx);
    t252 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1009fa00u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x59u));
    *out_ecx = t251;
    *out_edx = t252;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t253 = packet_handler_register_impl(0x59u, 0x1009fa00u, eax);
    t254 = (*out_ecx);
    t255 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1009f990u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x30u));
    *out_ecx = t254;
    *out_edx = t255;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t256 = packet_handler_register_impl(0x30u, 0x1009f990u, eax);
    t257 = (*out_ecx);
    t258 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x100a2540u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xf9u));
    *out_ecx = t257;
    *out_edx = t258;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t259 = packet_handler_register_impl(0xf9u, 0x100a2540u, eax);
    t260 = (*out_ecx);
    t261 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1009f7c0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x31u));
    *out_ecx = t260;
    *out_edx = t261;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t262 = packet_handler_register_impl(0x31u, 0x1009f7c0u, eax);
    t263 = (*out_ecx);
    t264 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10098610u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xb7u));
    *out_ecx = t263;
    *out_edx = t264;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t265 = packet_handler_register_impl(0xb7u, 0x10098610u, eax);
    t266 = (*out_ecx);
    t267 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x100a2100u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10eu));
    *out_ecx = t266;
    *out_edx = t267;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    t268 = packet_handler_register_impl(0x10eu, 0x100a2100u, eax);
    t269 = (*out_ecx);
    t270 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x100a2130u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x10fu));
    *out_ecx = t269;
    *out_edx = t270;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t271 = packet_handler_register_impl(0x10fu, 0x100a2130u, eax);
    t272 = (*out_ecx);
    t273 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x100a2160u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xbfu));
    *out_ecx = t272;
    *out_edx = t273;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t274 = packet_handler_register_impl(0xbfu, 0x100a2160u, eax);
    t275 = (*out_ecx);
    t276 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100a21c0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xe6u));
    *out_ecx = t275;
    *out_edx = t276;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t277 = packet_handler_register_impl(0xe6u, 0x100a21c0u, eax);
    t278 = (*out_ecx);
    t279 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x100a2610u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x11du));
    *out_ecx = t278;
    *out_edx = t279;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t280 = packet_handler_register_impl(0x11du, 0x100a2610u, eax);
    t281 = (*out_ecx);
    t282 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x100a2760u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x11eu));
    *out_ecx = t281;
    *out_edx = t282;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-52)));
    t283 = packet_handler_register_impl(0x11eu, 0x100a2760u, eax);
    t284 = (*out_ecx);
    t285 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = t285;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t286 = StAvatarInfo_SendBytePairKind0(t284, 9u, 7u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t287 = (*out_edx);
    *out_edx = t287;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
    t288 = (CTkTrade_CallBackInit((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t289 = (*out_edx);
    *out_edx = t289;
    t290 = (YkWndPartyList_CallBackInit((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t291 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    *out_edx = t291;
    t292 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    t293 = (party_window_user_data_load_save(1u, 0u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t294 = (*out_ecx);
    t295 = (*out_edx);
    *out_ecx = t294;
    *out_edx = t295;
    t296 = pnx_gcall(0x101e3430u, 0x0u, 0u, 0u, 0u, 0u);
    t297 = (*out_ecx);
    t298 = (*out_edx);
    *out_ecx = t297;
    *out_edx = t298;
    t299 = (ShopCallBackInit((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t300 = (*out_ecx);
    t301 = (*out_edx);
    *out_ecx = t300;
    *out_edx = t301;
    t302 = (MapCallBackInit((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t303 = (*out_ecx);
    t304 = (*out_edx);
    *out_ecx = t303;
    *out_edx = t304;
    t305 = (EquipCallBackInit((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t306 = (*out_ecx);
    t307 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1015d880u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xbu));
    *out_ecx = t306;
    *out_edx = t307;
    t308 = packet_handler_register_impl(0xbu, 0x1015d880u, eax);
    t309 = (*out_ecx);
    t310 = (*out_edx);
    *out_ecx = t309;
    *out_edx = t310;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t311 = (FsGameServerStart(ecx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t312 = (*out_ecx);
    t313 = (*out_edx);
    *out_ecx = t312;
    *out_edx = t313;
    t314 = (ZoneSetUp_inner_step_a(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t315 = (*out_ecx);
    t316 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = t316;
    t317 = StAvatarInfo_SendBytePairKind0(t315, 9u, 8u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t318 = (*out_ecx);
    t319 = (*out_edx);
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
    t320 = (gcZoneActIndex((uint32_t *)(uintptr_t)(out_eax)), 0u);
    XI_GLOBAL(uint16_t, 0x10485f7au) = (uint16_t)((uint16_t)t320);
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t321 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246624));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t321));
    t322 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246628));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t322));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t323 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246632));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t323));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_eax = t323;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t324 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    t325 = (ZoneRectHitCk2_thunk(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t326 = (*out_ecx);
    t327 = (*out_edx);
    if (t325 == 0xffffffffu)
    {
        eax = t325;
        ecx = t326;
        edx = t327;
        loc_28 = 0u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
E_1009489b:
        t328 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246632));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t328));
        t329 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246628));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t329));
        t330 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246624));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t330));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x41f00000u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t328));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t329));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t330));
        *out_eax = t329;
        *out_edx = t328;
        t331 = (XI_GLOBAL(uint32_t, 0x10631f24u));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t332 = (VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, t331), t330, t329, t328, 0x41f00000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), t329, pnx_st, pnx_top, 0u), 0u);
        t333 = (*out_ecx);
        t334 = (*out_edx);
        if ((uint8_t)t332 != 1u)
        {
            eax = t332;
            ecx = t333;
            edx = t334;
            loc_28 = 0u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            ecx = t333;
E_100948e6:
            t335 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246624));
            d336 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)(XI_GLOBAL(float, 0x1032a22cu)));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t335));
            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d336));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
            t337 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246632));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t337));
            eax = t337;
            edx = t335;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_10 = t335;
            loc_c_f = (double)(float)d336;
            loc_8 = t337;
        }
    }
E_10094915:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t338 = StAvatarInfo_SendBytePairKind0(ecx, 9u, 9u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t339 = (*out_ecx);
    t340 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x2acu));
    *out_edx = t340;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t341 = Mem_AllocDefault(0x2acu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t342 = (*out_edx);
    if (t341 == 0u)
    {
E_1009493a:
        esi = 0u;
    }
    else
    {
        eax = t341;
        edx = t342;
E_1009492f:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
        t343 = (XiActor_CXiActor_Construct(eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        esi = t343;
    }
E_1009493c:
    t344 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t344));
    t345 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t345));
    t346 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t346));
    t347 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t347));
    t348 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(t348));
    t349 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(t349));
    t350 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(t350));
    t351 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(t351));
    t352 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(t352));
    t353 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246656));
    t354 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t353));
    t355 = xi_ld32(XI_PTR(unsigned char *, t354) + (246660));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t355));
    t356 = xi_ld32(XI_PTR(unsigned char *, t354) + (246664));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t356));
    t357 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246656));
    t358 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t357));
    t359 = xi_ld32(XI_PTR(unsigned char *, t358) + (246660));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t359));
    t360 = xi_ld32(XI_PTR(unsigned char *, t358) + (246664));
    xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(t360));
    *out_eax = t358 + 0x3c380u;
    *out_edx = t360;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t361 = (gcZoneNameGet((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t362 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t361));
    *out_edx = t362;
    t363 = (Acter_CopySixDwordsTo7C(esi, t361), 0u);
    t364 = (*out_ecx);
    t365 = (*out_edx);
    t366 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t367 = xi_ld32(XI_PTR(unsigned char *, t366) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (116), (uint32_t)(t367));
    t368 = xi_ld32(XI_PTR(unsigned char *, t366) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)(t368));
    t369 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265658));
    t370 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (364), (uint32_t)(t369));
    t371 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265658));
    t372 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (368), (uint32_t)(t371));
    t373 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
    t374 = t373 ^ ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 0xau << 0xdu ^ t373) & 0x2000u);
    xi_st32(XI_PTR(unsigned char *, esi) + (288), (uint32_t)(t374));
    t375 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, esi) + (236), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t375) + (265659))));
    t376 = t374 ^ ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 0xbu << 0xeu ^ t374) & 0x4000u);
    xi_st32(XI_PTR(unsigned char *, esi) + (288), (uint32_t)(t376));
    t377 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 0xcu << 0x12u ^ t376) & 0x40000u) ^ t376;
    t378 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (288), (uint32_t)(t377));
    t379 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265646)) & 7u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t379));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = t377;
    t380 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t381 = (CodeCHOCOBO_7XiEventFv_shared_step(XI_CAST(uint32_t *, esi), t379), 0u);
    t382 = (*out_edx);
    *out_ebx = 0u;
    t383 = (XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion(esi, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t384 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
    t385 = t384 ^ ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 0xdu << 0x14u ^ t384) & 0x100000u);
    t386 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644));
    xi_st32(XI_PTR(unsigned char *, esi) + (288), (uint32_t)(t385));
    t387 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265646)) >> 3u << 0x16u ^ t385) & 0x400000u) ^ t385;
    t388 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (288), (uint32_t)(t387));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265646)) >> 4u & 3u));
    t389 = (uint32_t)(uint8_t)xi_ld32(pnx_sp0 + (-20)) << 0x1eu;
    t390 = ((t389 ^ t387) & 0x3fffffffu) ^ t389;
    xi_st32(XI_PTR(unsigned char *, esi) + (288), (uint32_t)(t390));
    t391 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265646)) >> 6u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t391));
    t392 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    d393 = xi_fr(pnx_fcw, (double)(int32_t)t391 * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (348), (float)((float)d393));
    t394 = (t392 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246790));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t394));
    (ZoneSetUp_do_IdleDefMotionReset(XI_CAST(unsigned char *, esi), t394, eax, edx, esi), 0u);
    t395 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265684));
    t396 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (392), (uint32_t)(t395));
    t397 = xi_ld32(XI_PTR(unsigned char *, esi) + (292));
    t398 = t397 ^ ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 2u << 0x14u ^ t397) & 0x100000u);
    t399 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t398));
    t400 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 7u << 0x15u ^ t398) & 0x200000u) ^ t398;
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t400));
    t401 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 3u << 0x17u ^ t400) & 0x800000u) ^ t400;
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t401));
    t402 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 5u << 0x18u ^ t401) & 0x1000000u) ^ t401;
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t402));
    t403 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 4u << 0x16u ^ t402) & 0x400000u) ^ t402;
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t403));
    t404 = (((uint32_t)(int8_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 6u) << 0x19u ^ t403) & 0x2000000u) ^ t403;
    t405 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648));
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t404));
    t406 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 7u << 0x1au ^ t404) & 0x4000000u) ^ t404;
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t406));
    t407 = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265649)) << 0x1bu ^ t406) & 0x8000000u) ^ t406;
    t408 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t407));
    *out_eax = t406;
    t409 = (ZoneSetUp_noop_helper(), 0u);
    t410 = xi_ld32(XI_PTR(unsigned char *, esi) + (292));
    t411 = t410 ^ ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 9u << 0x1cu ^ t410) & 0x10000000u);
    xi_st32(XI_PTR(unsigned char *, esi) + (292), (uint32_t)(t411));
    t412 = xi_ld32(XI_PTR(unsigned char *, esi) + (320));
    t413 = t412 ^ ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 3u << 3u ^ t412) & 8u);
    xi_st32(XI_PTR(unsigned char *, esi) + (320), (uint32_t)(t413));
    t414 = xi_ld32(XI_PTR(unsigned char *, esi) + (296));
    t415 = t414 ^ (((uint32_t)(int8_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 0xau) << 4u ^ xi_ld32(XI_PTR(unsigned char *, esi) + (296))) & 0x10u);
    t416 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648));
    t417 = xi_ld32(XI_PTR(unsigned char *, esi) + (296));
    xi_st32(XI_PTR(unsigned char *, esi) + (296), (uint32_t)(t415));
    t418 = (((uint32_t)(int8_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 0xbu) << 5u ^ t415) & 0x20u) ^ t415;
    t419 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648));
    xi_st32(XI_PTR(unsigned char *, esi) + (296), (uint32_t)(t418));
    t420 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) >> 0xdu << 0xbu ^ t418) & 0x3800u) ^ t418;
    xi_st32(XI_PTR(unsigned char *, esi) + (296), (uint32_t)(t420));
    t421 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265696)) + xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265697)) * 0x100u + xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265698)) * 0x10000u;
    t422 = xi_ld32(XI_PTR(unsigned char *, esi) + (296));
    xi_st32(XI_PTR(unsigned char *, esi) + (468), (uint32_t)(t421));
    t423 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265700));
    xi_st8(XI_PTR(unsigned char *, esi) + (511), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, esi) + (504), (uint16_t)(0u));
    t424 = t422 ^ (((uint32_t)(int8_t)t423 << 0xeu ^ t422) & 0x4000u);
    xi_st32(XI_PTR(unsigned char *, esi) + (296), (uint32_t)(t424));
    t425 = xi_ld32(XI_PTR(unsigned char *, esi) + (296));
    t426 = t425 ^ (((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650)) << 0x10u ^ xi_ld32(XI_PTR(unsigned char *, esi) + (296))) & 0x10000u);
    t427 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650));
    t428 = xi_ld32(XI_PTR(unsigned char *, esi) + (296));
    xi_st32(XI_PTR(unsigned char *, esi) + (296), (uint32_t)(t426));
    t429 = (((uint32_t)(int8_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650)) >> 1u) << 6u ^ t426) & 0x40u) ^ t426;
    t430 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (296), (uint32_t)(t429));
    t431 = (((uint32_t)(int8_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 0xeu) << 8u ^ t429) & 0x100u) ^ t429;
    t432 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644));
    xi_st32(XI_PTR(unsigned char *, esi) + (296), (uint32_t)(t431));
    t433 = (((uint32_t)(int8_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650)) >> 3u) << 9u ^ t431) & 0x200u) ^ t431;
    t434 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650));
    t435 = xi_ld32(XI_PTR(unsigned char *, esi) + (300));
    xi_st32(XI_PTR(unsigned char *, esi) + (296), (uint32_t)(t433));
    t436 = t435 ^ ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650)) >> 4u << 0xau ^ t435) & 0x400u);
    t437 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650));
    xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t436));
    t438 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650)) >> 7u << 0x12u ^ t436) & 0x40000u) ^ t436;
    t439 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t438));
    t440 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265645)) & 1u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t440));
    t441 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t441));
    *out_ecx = t440;
    (ZoneSetUp_shared_step_b(t441, t440), 0u);
    t442 = (*out_ecx);
    t443 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 9u & 1u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t443));
    t444 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t444));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    (ZoneSetUp_shared_step_a(t444, t443), 0u);
    t445 = (*out_edx);
    t446 = (xi_ld32(XI_PTR(unsigned char *, esi) + (300)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 8u & 0xdfu) << 8u;
    xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t446));
    t447 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 5u << 0x19u ^ t446) & 0x2000000u) ^ t446;
    xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t447));
    t448 = ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) >> 4u << 0x1bu ^ t447) & 0x8000000u) ^ t447;
    xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t448));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265692)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265692));
        edi = t435;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265692));
        edi = t435;
E_10094fc5:
        if (eax <= 0x168u)
        {
E_10094fd8:
            XI_GLOBAL(uint32_t, 0x10486004u) = (uint32_t)(0u);
;
        }
        else
        {
E_10094fcc:
            XI_GLOBAL(uint32_t, 0x10486004u) = (uint32_t)(eax - 0x168u);
;
            eax = eax - 0x168u;
        }
E_10094fde:
        XI_GLOBAL(uint32_t, 0x10485ff8u) = (uint32_t)(1u);
;
        XI_GLOBAL(uint32_t, 0x10485ffcu) = (uint32_t)(0u);
;
    }
E_10094fee:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 5u & 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 5u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 5u;
E_10094ffc:
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (528)) == 0u)
        {
E_10095005:
            xi_st8(XI_PTR(unsigned char *, esi) + (238), (uint8_t)(0u));
        }
    }
E_1009500b:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t449 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40d96u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t449));
    t450 = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t450));
    *out_eax = t450;
    *out_edx = t449;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-36)));
    t451 = (ZoneSetUp_do_npc_table_set_name_display_mode(XI_CAST(unsigned char *, ecx), t450, t449, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t452 = (*out_edx);
    t453 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
    xi_st16(XI_PTR(unsigned char *, esi) + (244), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (288), (uint32_t)(t453 & 0xfffffffeu));
    *out_ebx = 0u;
    *out_esi = esi;
    *out_edi = edi;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-52)));
    t454 = (XiAtelBuff_ObjectNew(0u, XI_CAST(unsigned char *, esi), in_af, in_cf, in_df, in_ebp, in_ebx, edi, t452, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t455 = (*out_edx);
    *out_edx = t455;
    t456 = (XiFileManager_finishAll(eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx), 0u);
    t457 = (*out_edx);
    *out_edx = t457;
    t458 = (XiAtelBuff_CopyAllPos(0u, XI_CAST(unsigned char *, esi), eax, in_ebp, in_ebx, esi, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t459 = (*out_ecx);
    t460 = (*out_edx);
    *out_ebx = 0u;
    *out_ecx = t459;
    *out_edx = t460;
    t461 = (XiActor_EnableUserControlCamera(0u, edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t462 = (*out_ecx);
    t463 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = t463;
    StAvatarInfo_SendBytePairKind0(t462, 9u, 0xau, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t464 = (*out_ecx);
    t465 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103601bcu));
        ecx = t464;
        edx = t465;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103601bcu));
        ecx = t464;
        edx = t465;
E_10095071:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 0u)
        {
E_10095076:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x1035af48u) = (uint32_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x1035af44u) = (uint32_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x1035af40u) = (uint32_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x1035af4cu) = (uint32_t)(0x3f800000u);
;
            *out_ebx = 0u;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
            t466 = pnx_gcall(0x100a8cc0u, 0x0u, 0u, 0u, 0u, 3u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))));
            t467 = (*out_ecx);
            t468 = (*out_edx);
            eax = t466;
            ecx = t467;
            edx = t468;
        }
    }
E_100950a7:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    XI_GLOBAL(uint8_t, 0x10487eeeu) = (uint8_t)(0u);
;
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    StAvatarInfo_SendBytePairKind0(ecx, 9u, 0xbu, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t469 = (*out_ecx);
    t470 = (*out_edx);
    t471 = (t469 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246618));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t471));
    t472 = (t470 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t472));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = t471;
    t473 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t474 = ZoneSetUp_read_zone_file(t472, t471, (*out_eax), 0u, edi, t472, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t475 = (*out_ecx);
    t476 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10487e84u) = (uint32_t)(t474);
;
    t477 = (t475 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246618));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t477));
    t478 = (t476 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t478));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = t477;
    *out_edx = t478;
    t479 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t480 = pnx_gcall(0x10095380u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t478), (uint32_t)(uintptr_t)(t477), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))));
    t481 = (*out_ecx);
    t482 = (*out_edx);
    *out_ecx = t481;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-76)));
    pnx_gcall(0x10095430u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(t482), 0u);
    t483 = (*out_ecx);
    t484 = (*out_edx);
    t485 = (t483 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246618));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t485));
    t486 = (t484 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t486));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = t485;
    *out_edx = t486;
    t487 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t488 = pnx_gcall(0x10095590u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t486), (uint32_t)(uintptr_t)(t485));
    t489 = (*out_ecx);
    t490 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(9u));
    XI_GLOBAL(uint8_t, 0x1048098cu) = (uint8_t)(1u);
;
    *out_ebx = 0u;
    *out_edx = t490;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t491 = StAvatarInfo_SendBytePairKind0(t489, 9u, 0xcu, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t492 = (*out_ecx);
    t493 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = t493;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    StAvatarInfo_SendBytePairKind0(t492, 9u, 0xdu, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t494 = (*out_edx);
    t495 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265668));
    t496 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    XI_GLOBAL(uint32_t, 0x104855a4u) = (uint32_t)(t495);
;
    t497 = xi_ld16(XI_PTR(unsigned char *, t496) + (265662));
    XI_GLOBAL(uint16_t, 0x10485fe0u) = (uint16_t)((uint16_t)t497);
;
    XI_GLOBAL(uint16_t, 0x10482f24u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t496) + (265674)));
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t495 * 0x3cu));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-52)));
    (XiDateTime_SetTickRealFrame(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), t495 * 0x3cu, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t498 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f24u)) * 0xe10u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t498));
    (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), t498, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t499 = (*out_ecx);
    t500 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t500));
    t501 = xi_ld32(pnx_sp0 + (-32));
    XI_GLOBAL(uint16_t, 0x10485fe0u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265662)));
;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t501));
    t502 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10485fe0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t502));
    *out_eax = t501;
    *out_edx = t500;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t503 = (XiEvent_get_actor_slot((XI_GLOBAL(uint32_t, 0x1065cb04u)), t502, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t504 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t503));
    *out_ebx = 0u;
    *out_esi = esi;
    t505 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
    XiArea_SetWeather(0u, XI_CAST(unsigned char *, t505), t503, xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), in_ebp, in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t506 = (*out_ecx);
    t507 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265664));
    t508 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    XI_GLOBAL(uint32_t, 0x104855a4u) = (uint32_t)(t507);
;
    t509 = xi_ld16(XI_PTR(unsigned char *, t508) + (265660));
    XI_GLOBAL(uint16_t, 0x10485fe0u) = (uint16_t)((uint16_t)t509);
;
    t510 = xi_ld16(XI_PTR(unsigned char *, t508) + (265672));
    XI_GLOBAL(uint16_t, 0x10482f24u) = (uint16_t)((uint16_t)t510);
;
    t511 = (t506 & 0xffff0000u) | t509;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t511));
    t512 = xi_ld16(XI_PTR(unsigned char *, t508) + (265660));
    XI_GLOBAL(uint16_t, 0x10485fe0u) = (uint16_t)((uint16_t)t512);
;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    *out_eax = (t508 & 0xffff0000u) | t512;
    *out_edx = (t507 & 0xffff0000u) | t510;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    t513 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), 0u, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t514 = (*out_ecx);
    t515 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t514));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    *out_edx = t515;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    t516 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), 0u, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t517 = (*out_edx);
    t518 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10485fe0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t518));
    *out_edx = t517;
    t519 = (XiEvent_get_actor_slot((XI_GLOBAL(uint32_t, 0x1065cb04u)), t518, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t520 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t519));
    *out_ebx = 0u;
    *out_esi = esi;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
    XiArea_SetWeather(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), t519, xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), in_ebp, in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = 0x10485fe4u;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40d84u;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_1009524b: ;
E_1009524b:
    t521 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)t521));
    if ((int32_t)(eax + 2u) < (int32_t)0x10485feeu)
    {
        eax = eax + 2u;
        ecx = ecx + 2u;
        edx = (edx & 0xffff0000u) | t521;
        goto L_1009524b;
    }
    eax = eax + 2u;
    ecx = ecx + 2u;
    edx = (edx & 0xffff0000u) | t521;
E_1009525e:
    XI_GLOBAL(uint16_t, 0x10485feeu) = (uint16_t)(0x6fu);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t522 = player_can_use_item_gate();
    t523 = (*out_ecx);
    t524 = (*out_edx);
    if ((uint8_t)t522 == 0u)
    {
        eax = t522;
        ecx = t523;
        edx = t524;
    }
    else
    {
        ecx = t523;
        edx = t524;
E_10095270:
        XI_GLOBAL(uint16_t, 0x10485feau) = (uint16_t)(0x46u);
;
        XI_GLOBAL(uint16_t, 0x10485fe8u) = (uint16_t)(0x46u);
;
        eax = 0x46u;
    }
E_10095281:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-24)));
    t525 = (NormalMusicPlay(XI_CAST(unsigned char *, ecx), eax, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t526 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x10485ff4u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10482f45u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10482f20u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-52)));
    (Acter_UpdateFrame_shared_step(esi), 0u);
    t527 = (*out_ecx);
    t528 = xi_ld32(XI_PTR(unsigned char *, esi) + (300));
    t529 = t528 ^ (((uint32_t)(int8_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650)) >> 6u) << 0xdu ^ t528) & 0x2000u);
    t530 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265650));
    xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t529));
    *out_edx = ((uint32_t)(int8_t)(t530 >> 6u) << 0xdu ^ t528) & 0x2000u;
    t531 = (ZoneSetUp_forward_helper(t529, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t532 = (*out_ecx);
    t533 = (*out_edx);
    *out_ebx = 0u;
    *out_ecx = t532;
    *out_edx = t533;
    t534 = (lockstyle_resend_on_zone(XI_CAST(unsigned char *, (*out_ecx)), t531, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t535 = (*out_ecx);
    t536 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = t536;
    StAvatarInfo_SendBytePairKind0(t535, 9u, 0xeu, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t537 = (*out_ecx);
    t538 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265616)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        ecx = t537;
        edx = t538;
E_1009534e:
        *out_ebx = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t552 = pnx_gcall(0x100955d0u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
        t553 = (*out_ecx);
        t554 = (*out_edx);
        *out_ecx = t553;
        *out_edx = t554;
        t555 = (ZoneSetUp_noop_helper(), 0u);
        t556 = (*out_ecx);
        t557 = (*out_edx);
        eax = t555;
        ecx = t556;
        edx = t557;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        ecx = t537;
        edx = t538;
E_100952f0:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (265620)) >= 0)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (265620));
        }
        else
        {
E_100952fa:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            t539 = (XI_GLOBAL(uint32_t, 0x104e2150u));
            XI_GLOBAL(uint8_t, 0x10485ff4u) = (uint8_t)(1u);
;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t540 = (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t539) + (48))), 1u, 0u, 0u), 0u);
            t541 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
            *out_edx = t541;
            t542 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2154u))) + (48));
            t543 = (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, t542), 1u, 0u, 0u), 0u);
            t544 = (*out_ecx);
            t545 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            XI_GLOBAL(uint8_t, 0x10487fc9u) = (uint8_t)(1u);
;
            *out_ebx = 0u;
            *out_ecx = t544;
            *out_edx = t545;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
            t546 = pnx_gcall(0x100a8cc0u, 0x0u, 0u, 0u, 0u, 3u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))));
            t547 = (*out_ecx);
            t548 = (*out_edx);
            eax = t546;
            ecx = t547;
            edx = t548;
        }
E_10095334:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
        t549 = EventLock(1u, eax);
        t550 = (*out_ecx);
        t551 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(1u);
;
        XI_GLOBAL(uint8_t, 0x10487e48u) = (uint8_t)(1u);
;
        eax = t549;
        ecx = t550;
        edx = t551;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
L_10095358: ;
E_10095358:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t558 = StAvatarInfo_SendBytePairKind0(ecx, 9u, 0xfu, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t559 = (*out_ecx);
    t560 = (*out_edx);
    t561 = (XiInfo_Stop(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return (t561 & 0xffffff00u) | 1u;
    return eax;
}
