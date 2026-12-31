/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10239720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CharMakeProcess_10239720.h"
#include "IwYesNoMenuConst2_1023e370.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmMusicServer_Play_10037350.h"
#include "gcLoginSafeError_100ed760.h"
#include "CIwMenu_reset_list_1023d920.h"
#include "CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba240.h"
#include "CIwOnePic_fn_102396f0_102396f0.h"
#include "CIwRaceMenu_DispRace_102375a0.h"
#include "CIwTownMenu_fn_10238f50_10238f50.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "CharMakeProcess_shared_step_101ba260.h"
#include "CharMakeProcess_step_SYS_getWorldNameForKita_1023d6c0.h"
#include "CharMakeProcess_step_SYS_getWorldNameForKita_a_1023adb0.h"
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "FDtXi_fn_10114b10_10114b10.h"
#include "IwClearCharInfo_1023df00.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwLoadCharInfo_1023dbb0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "LobbyScreen_ReleaseResource_10245500.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "LobbyUi_WaitForState1_wrapper_1023ac40.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "StAvatar_SetActive_10251640.h"
#include "StAvatar_SetLevel_10251770.h"
#include "StAvatar_SetMode_10251740.h"
#include "StDancer_IsCheatActive_10251970.h"
#include "StDancer_SetFlags_102517d0.h"
#include "StDancer_StDancer_SetJobsActive_wrapper_10251880.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiFileImpl__updateUserDirTimestamp_thunk_thunk_101c4ce0.h"
#include "XiFileManager_XiFileManager_forward_for_CharMakeProcess_101c4cd0.h"
#include "XiFileManager_execUserDirectory_101c4d10.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "XiZone_Open_1018b3a0.h"
#include "XiZone_ResetState_1018b620.h"
#include "YmMusicServer_FadeOut_10037a70.h"
#include "YmMusicServer_Read_wrapper_10245570.h"
#include "YmScheduler_LoadAndExecute_wrapper_1023e5f0.h"
#include "YmScheduler_LoadAndExecute_wrapper_a_1023e5d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "YmSoundElem_SetSystemVolume_10036070.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"
#include "camera_manager_set_scheduler_target_10014f20.h"
#include "clearmenuall_1023ac60.h"
#include "config_get_value_10193850.h"
#include "fn_103149d3_103149d3.h"
#include "free_IwGetPolIrcStts_1023e4c0_1023e4c0.h"
#include "gcLoginGetXiError_100ef920.h"
#include "menu_keytops3_fn_10239480_10239480.h"
#include "sqGetLocalTime_10310b0d.h"

uint32_t CharMakeProcess(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8c4u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_830;
    uint32_t loc_834;
    uint32_t loc_838;
    uint32_t loc_83c;
    uint32_t loc_840;
    uint32_t loc_844;
    uint32_t loc_848;
    uint32_t loc_84c;
    uint32_t loc_850;
    uint32_t loc_854;
    uint32_t loc_858;
    uint32_t loc_85c;
    uint32_t loc_878;
    uint32_t loc_87c;
    uint32_t loc_890;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10239735u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2188)); in_esi = xi_ld32(pnx_sp0 + (-2184)); in_ebx = xi_ld32(pnx_sp0 + (-2176)); *out_ebx = xi_ld32(pnx_sp0 + (-2176)); *out_edi = xi_ld32(pnx_sp0 + (-2188)); *out_esi = xi_ld32(pnx_sp0 + (-2184)); goto E_10239735;
    case 0x10239739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2188)); in_esi = xi_ld32(pnx_sp0 + (-2184)); in_ebx = xi_ld32(pnx_sp0 + (-2176)); *out_ebx = xi_ld32(pnx_sp0 + (-2176)); *out_edi = xi_ld32(pnx_sp0 + (-2188)); *out_esi = xi_ld32(pnx_sp0 + (-2184)); goto E_10239739;
    case 0x102397f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102397f9;
    case 0x10239827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239827;
    case 0x1023983cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023983c;
    case 0x1023993fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023993f;
    case 0x10239a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239a47;
    case 0x10239a51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239a51;
    case 0x10239a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239a56;
    case 0x10239a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239a7c;
    case 0x10239a81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239a81;
    case 0x10239aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); loc_854 = xi_ld32(pnx_sp0 + (-2132)); loc_850 = xi_ld32(pnx_sp0 + (-2128)); loc_84c = xi_ld32(pnx_sp0 + (-2124)); loc_848 = xi_ld32(pnx_sp0 + (-2120)); loc_844 = xi_ld32(pnx_sp0 + (-2116)); loc_840 = xi_ld32(pnx_sp0 + (-2112)); loc_83c = xi_ld32(pnx_sp0 + (-2108)); loc_838 = xi_ld32(pnx_sp0 + (-2104)); loc_834 = xi_ld32(pnx_sp0 + (-2100)); loc_830 = xi_ld32(pnx_sp0 + (-2096)); goto E_10239aa0;
    case 0x10239b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b1d;
    case 0x10239b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b2b;
    case 0x10239b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b32;
    case 0x10239b46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b46;
    case 0x10239b53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b53;
    case 0x10239b60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b60;
    case 0x10239b6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b6d;
    case 0x10239b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b7a;
    case 0x10239b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239b84;
    case 0x10239ba6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239ba6;
    case 0x10239bacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239bac;
    case 0x10239bbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239bba;
    case 0x10239bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239bc1;
    case 0x10239bd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239bd8;
    case 0x10239befu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239bef;
    case 0x10239c06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239c06;
    case 0x10239c1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239c1d;
    case 0x10239c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239c34;
    case 0x10239c45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239c45;
    case 0x10239c5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_10239c5d;
    case 0x10239c90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239c90;
    case 0x10239cf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239cf6;
    case 0x10239d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_10239d01;
    case 0x10239d0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239d0e;
    case 0x10239d18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239d18;
    case 0x10239d27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239d27;
    case 0x10239d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239d31;
    case 0x10239d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239d39;
    case 0x10239d48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239d48;
    case 0x10239d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239d54;
    case 0x10239dbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239dbf;
    case 0x10239dcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239dcd;
    case 0x10239dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239dd4;
    case 0x10239ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239ddc;
    case 0x10239de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239de4;
    case 0x10239df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239df1;
    case 0x10239dfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239dfb;
    case 0x10239e05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239e05;
    case 0x10239e0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239e0f;
    case 0x10239e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239e1d;
    case 0x10239e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239e37;
    case 0x10239e3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239e3f;
    case 0x10239ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_10239ea0;
    case 0x10239ea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_10239ea7;
    case 0x10239eacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_10239eac;
    case 0x10239ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239ec4;
    case 0x10239ed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239ed2;
    case 0x10239edfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239edf;
    case 0x10239eecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239eec;
    case 0x10239ef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239ef3;
    case 0x10239f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239f01;
    case 0x10239f0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239f0c;
    case 0x10239f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239f12;
    case 0x10239f18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239f18;
    case 0x10239fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239fa5;
    case 0x10239fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10239fb4;
    case 0x10239fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239fc3;
    case 0x10239fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239fd4;
    case 0x10239fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239fd5;
    case 0x10239fd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239fd9;
    case 0x10239fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239fde;
    case 0x10239fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239fe6;
    case 0x10239feeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_10239fee;
    case 0x1023a00bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a00b;
    case 0x1023a019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a019;
    case 0x1023a020u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a020;
    case 0x1023a091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a091;
    case 0x1023a097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a097;
    case 0x1023a09du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a09d;
    case 0x1023a0a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a0a9;
    case 0x1023a0adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a0ad;
    case 0x1023a0cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a0ca;
    case 0x1023a0d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a0d2;
    case 0x1023a0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a0d9;
    case 0x1023a0e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a0e0;
    case 0x1023a0e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a0e7;
    case 0x1023a0eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a0ee;
    case 0x1023a0f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a0f5;
    case 0x1023a114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a114;
    case 0x1023a11eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a11e;
    case 0x1023a128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a128;
    case 0x1023a139u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a139;
    case 0x1023a14du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a14d;
    case 0x1023a156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a156;
    case 0x1023a167u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a167;
    case 0x1023a185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a185;
    case 0x1023a18du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a18d;
    case 0x1023a191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a191;
    case 0x1023a19bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a19b;
    case 0x1023a1a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1a5;
    case 0x1023a1a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1a9;
    case 0x1023a1aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1ae;
    case 0x1023a1b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1b2;
    case 0x1023a1c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1c1;
    case 0x1023a1c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1c9;
    case 0x1023a1cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1cd;
    case 0x1023a1d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1d7;
    case 0x1023a1e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1e1;
    case 0x1023a1e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1e5;
    case 0x1023a1eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1ea;
    case 0x1023a1eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1ee;
    case 0x1023a1fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a1fd;
    case 0x1023a205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a205;
    case 0x1023a209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a209;
    case 0x1023a213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a213;
    case 0x1023a21du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a21d;
    case 0x1023a221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a221;
    case 0x1023a226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a226;
    case 0x1023a22eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a22e;
    case 0x1023a245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a245;
    case 0x1023a250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a250;
    case 0x1023a25au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a25a;
    case 0x1023a25cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a25c;
    case 0x1023a264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a264;
    case 0x1023a27bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a27b;
    case 0x1023a27fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a27f;
    case 0x1023a283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a283;
    case 0x1023a297u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a297;
    case 0x1023a2a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a2a4;
    case 0x1023a2a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a2a8;
    case 0x1023a2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a2bc;
    case 0x1023a2c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a2c8;
    case 0x1023a2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a2ca;
    case 0x1023a2e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a2e1;
    case 0x1023a2fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a2fb;
    case 0x1023a302u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a302;
    case 0x1023a30fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a30f;
    case 0x1023a316u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a316;
    case 0x1023a325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a325;
    case 0x1023a32du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a32d;
    case 0x1023a331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a331;
    case 0x1023a33bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a33b;
    case 0x1023a345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a345;
    case 0x1023a349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a349;
    case 0x1023a34eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a34e;
    case 0x1023a358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a358;
    case 0x1023a362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a362;
    case 0x1023a36au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a36a;
    case 0x1023a36eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a36e;
    case 0x1023a378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a378;
    case 0x1023a382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a382;
    case 0x1023a386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a386;
    case 0x1023a38bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a38b;
    case 0x1023a38fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a38f;
    case 0x1023a394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a394;
    case 0x1023a3abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a3ab;
    case 0x1023a3c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a3c4;
    case 0x1023a3d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a3d5;
    case 0x1023a3ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a3ec;
    case 0x1023a3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a3f5;
    case 0x1023a40bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a40b;
    case 0x1023a427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a427;
    case 0x1023a439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a439;
    case 0x1023a44bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a44b;
    case 0x1023a455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a455;
    case 0x1023a466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a466;
    case 0x1023a470u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a470;
    case 0x1023a48bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a48b;
    case 0x1023a49du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a49d;
    case 0x1023a49fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a49f;
    case 0x1023a4b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a4b1;
    case 0x1023a4b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a4b3;
    case 0x1023a4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a4c5;
    case 0x1023a4d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a4d5;
    case 0x1023a4d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a4d7;
    case 0x1023a4e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a4e9;
    case 0x1023a4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a4eb;
    case 0x1023a4fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a4fd;
    case 0x1023a513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a513;
    case 0x1023a51du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a51d;
    case 0x1023a52fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a52f;
    case 0x1023a539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a539;
    case 0x1023a54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a54a;
    case 0x1023a554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a554;
    case 0x1023a559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a559;
    case 0x1023a570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a570;
    case 0x1023a579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a579;
    case 0x1023a58fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a58f;
    case 0x1023a5abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a5ab;
    case 0x1023a5bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a5bd;
    case 0x1023a5cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a5cf;
    case 0x1023a5d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a5d9;
    case 0x1023a5ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a5eb;
    case 0x1023a5f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a5f5;
    case 0x1023a610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a610;
    case 0x1023a622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a622;
    case 0x1023a624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a624;
    case 0x1023a636u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a636;
    case 0x1023a638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a638;
    case 0x1023a64au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a64a;
    case 0x1023a65au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a65a;
    case 0x1023a65cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a65c;
    case 0x1023a66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a66e;
    case 0x1023a670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a670;
    case 0x1023a682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a682;
    case 0x1023a697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a697;
    case 0x1023a6a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a6a1;
    case 0x1023a6b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a6b3;
    case 0x1023a6bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a6bd;
    case 0x1023a6cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a6cf;
    case 0x1023a6d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a6d9;
    case 0x1023a6dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023a6db;
    case 0x1023a6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a6e2;
    case 0x1023a6f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a6f2;
    case 0x1023a6fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a6fb;
    case 0x1023a70au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a70a;
    case 0x1023a70fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a70f;
    case 0x1023a718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a718;
    case 0x1023a74fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a74f;
    case 0x1023a764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a764;
    case 0x1023a777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a777;
    case 0x1023a77cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a77c;
    case 0x1023a791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a791;
    case 0x1023a7a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a7a2;
    case 0x1023a7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a7c2;
    case 0x1023a7cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a7cb;
    case 0x1023a7cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a7cf;
    case 0x1023a7dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a7dc;
    case 0x1023a7e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a7e4;
    case 0x1023a7e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023a7e9;
    case 0x1023a823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a823;
    case 0x1023a828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a828;
    case 0x1023a84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a84e;
    case 0x1023a858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a858;
    case 0x1023a861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a861;
    case 0x1023a88eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a88e;
    case 0x1023a89fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a89f;
    case 0x1023a8a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a8a9;
    case 0x1023a8c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a8c3;
    case 0x1023a8e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a8e1;
    case 0x1023a8e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a8e3;
    case 0x1023a8e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a8e5;
    case 0x1023a90au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a90a;
    case 0x1023a92eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a92e;
    case 0x1023a937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a937;
    case 0x1023a94du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a94d;
    case 0x1023a95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a95c;
    case 0x1023a96eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a96e;
    case 0x1023a970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a970;
    case 0x1023a982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a982;
    case 0x1023a984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a984;
    case 0x1023a996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a996;
    case 0x1023a99bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a99b;
    case 0x1023a99du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023a99d;
    case 0x1023a9b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a9b5;
    case 0x1023a9d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a9d7;
    case 0x1023a9d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a9d9;
    case 0x1023a9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a9e4;
    case 0x1023a9eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a9ea;
    case 0x1023a9f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023a9f3;
    case 0x1023aa63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); goto E_1023aa63;
    case 0x1023aa7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023aa7b;
    case 0x1023aa85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023aa85;
    case 0x1023aaacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023aaac;
    case 0x1023aac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023aac9;
    case 0x1023aacfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023aacf;
    case 0x1023aadfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023aadf;
    case 0x1023aaf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023aaf2;
    case 0x1023ab07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); loc_87c = xi_ld32(pnx_sp0 + (-2172)); loc_878 = xi_ld32(pnx_sp0 + (-2168)); goto E_1023ab07;
    case 0x1023ab49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023ab49;
    case 0x1023ab4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023ab4d;
    case 0x1023ab5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023ab5b;
    case 0x1023ab77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023ab77;
    case 0x1023abb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023abb9;
    case 0x1023abbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023abbf;
    default: break;
    }
E_10239720:
    xi_st32(pnx_sp0 + (-2176), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2180), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2184), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2188), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104566e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_10239735:
        xi_st16(XI_PTR(unsigned char *, eax) + (30), (uint16_t)(0u));
    }
E_10239739:
    xi_st8(pnx_sp0 + (-1280), (uint8_t)(0x20u));
    xi_st8(pnx_sp0 + (-1279), (uint8_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1278));
    eax = 0u;
    ecx = 0x3fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st32(pnx_sp0 + (-1024), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-1020), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-2048), (uint8_t)(0x20u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1016));
    eax = 0u;
    ecx = 0xfeu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-2047), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1536), (uint8_t)(0x20u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-2046));
    ecx = 0x3fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(pnx_sp0 + (-1535), (uint8_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1534));
    eax = 0u;
    ecx = 0x3fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(pnx_sp0 + (-1792), (uint8_t)(0x20u));
    xi_st8(pnx_sp0 + (-1791), (uint8_t)(0u));
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(0u);
;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1790));
    eax = 0u;
    ecx = 0x3fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x10668fecu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fe4u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-2168), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    *out_eax = eax;
    *out_edx = 0x20u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t1 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-2152)))), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebp = in_ebp;
L_102397f9: ;
E_102397f9:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t3 = (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668fd8u))), 0u), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x103502e8u));
    *out_ebx = 0u;
    *out_edx = t4;
    t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x103502e8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10456aa4u)) != 0u)
    {
        eax = t5;
        edx = t6;
E_10239a47:
        if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
E_10239a51:
            *out_ebx = 0u;
            *out_edi = 1u;
            *out_ebp = ebp;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            *out_eax = XiZone_ResetState(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        }
E_10239a56:
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20)) & 0x80000007u) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20)) * 8u;
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20)) & 0x80000007u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20)) * 8u;
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20)) & 0x80000007u;
E_10239a7c:
            edx = (edx - 1u | 0xfffffff8u) + 1u;
        }
E_10239a81:
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(0xafu));
        t66 = eax * 8u + edx;
        t67 = (XI_GLOBAL(uint32_t, 0x10668fd8u));
        xi_st32(XI_PTR(unsigned char *, t67) + (28), (uint32_t)(t66));
        *out_ecx = t67;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t68 = (config_get_value(0xafu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t69 = (*out_ecx);
        t70 = (*out_edx);
        xi_st32(pnx_sp0 + (-2196), (uint32_t)(t68));
        *out_ebx = 0u;
        pnx_esp = pnx_sp0_src - 0x890u;
        *out_eax = (YmMusicServer_Read_wrapper(t68, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        loc_85c = xi_ld32(pnx_sp0 + (-2140));
        loc_858 = xi_ld32(pnx_sp0 + (-2136));
        loc_854 = xi_ld32(pnx_sp0 + (-2132));
        loc_850 = xi_ld32(pnx_sp0 + (-2128));
        loc_84c = xi_ld32(pnx_sp0 + (-2124));
        loc_848 = xi_ld32(pnx_sp0 + (-2120));
        loc_838 = xi_ld32(pnx_sp0 + (-2104));
        loc_834 = xi_ld32(pnx_sp0 + (-2100));
        loc_830 = xi_ld32(pnx_sp0 + (-2096));
        loc_844 = xi_ld32(pnx_sp0 + (-2116));
        loc_840 = xi_ld32(pnx_sp0 + (-2112));
        loc_83c = xi_ld32(pnx_sp0 + (-2108));
    }
    else
    {
        eax = t5;
        edx = t6;
E_10239827:
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10u));
        *out_eax = eax;
        *out_edx = edx;
        t7 = (XI_GLOBAL(uint32_t, 0x106693fcu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t8 = (StDancer_IsCheatActive(XI_CAST(uint32_t *, t7), 0x10u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if ((uint8_t)t8 == 0u)
        {
            eax = t8;
            edx = t10;
E_1023993f:
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0xbu));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            t37 = (Time_FromHours(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-2152))), 0xbu, (pnx_esp - 0x8u)), 0u);
            t38 = (*out_ecx);
            t39 = xi_ld32(pnx_sp0 + (-2152));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(t39));
            *out_ecx = t38;
            *out_edx = t39;
            t40 = (XiDateTime_SetCurrentDateTime(t39, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(0x2e8u));
            *out_ecx = t41;
            *out_edx = t42;
            pnx_esp = pnx_sp0_src - 0x890u;
            *out_eax = XiZone_Open(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x2e8u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            xi_st32(pnx_sp0 + (-2200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2092))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2092));
            *out_edx = t44;
            pnx_esp = pnx_sp0_src - 0x894u;
            t45 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, t43), (uint32_t)(pnx_sp0_src + (uint32_t)(-2092)), (pnx_sp0_src - 0x898u)), 0u);
            t46 = (*out_edx);
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
            *out_edx = t46;
            pnx_esp = pnx_sp0_src - 0x890u;
            t47 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-2192)), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t48 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-2196), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (0))));
            xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x796e7573u));
            *out_ebx = 0u;
            *out_esi = t45;
            *out_edx = t48;
            t49 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            t50 = XiArea_SetWeather(0u, XI_CAST(unsigned char *, t49), 0x796e7573u, xi_ld32(XI_PTR(unsigned char *, t45) + (0)), xi_ld32(pnx_sp0 + (-2192)), ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
            *out_ecx = t51;
            t53 = (MoTask_KillAllGlobalSlots(0u, (*out_eax), t52, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t54 = (*out_ecx);
            t55 = (*out_edx);
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(0x3f800000u));
            pnx_esp = pnx_sp0_src - 0x890u;
            *out_eax = (YmSoundElem_SetSystemVolume(0x3f800000u, t55, (pnx_esp - 0x8u), 0x3f800000u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            xi_st32(pnx_sp0 + (-2104), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2104))));
            xi_st32(pnx_sp0 + (-2100), (uint32_t)(0xc0a00000u));
            xi_st32(pnx_sp0 + (-2096), (uint32_t)(0x42200000u));
            *out_eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
            t56 = (XI_GLOBAL(uint32_t, 0x104568fcu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            t57 = (Camera_SetPosition(xi_ld32(XI_PTR(unsigned char *, t56) + (80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-2104)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2116))));
            xi_st32(pnx_sp0 + (-2116), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2112), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2108), (uint32_t)(0u));
            *out_eax = Camera_SetTargetIfMoved(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80))), (uint32_t)(pnx_sp0_src + (uint32_t)(-2116)), edi, esi, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(1u));
            t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20));
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(t58));
            xi_st32(pnx_sp0 + (-2200), (uint32_t)(1u));
            t59 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20));
            xi_st32(pnx_sp0 + (-2204), (uint32_t)(t59));
            *out_eax = t59;
            t60 = (StAvatar_SetActive(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t59, 1u, t58, 1u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t61 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(t61));
            t62 = (Dancer_SetStateIfIdle(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t61, t61, (pnx_esp - 0x8u)), 0u);
            t63 = (*out_edx);
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
            *out_eax = (StAvatar_SetLevel(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), 0u, edi, t63, esi, 0u, (pnx_esp - 0x8u)), 0u);
            t64 = (*out_edx);
            t65 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fbcu))) + (20));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(t65));
            *out_eax = (StAvatar_SetMode(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t65, t64, (pnx_esp - 0x8u)), 0u);
            loc_85c = xi_ld32(pnx_sp0 + (-2140));
            loc_858 = xi_ld32(pnx_sp0 + (-2136));
            loc_854 = xi_ld32(pnx_sp0 + (-2132));
            loc_850 = xi_ld32(pnx_sp0 + (-2128));
            loc_84c = xi_ld32(pnx_sp0 + (-2124));
            loc_848 = xi_ld32(pnx_sp0 + (-2120));
            loc_838 = 0u;
            loc_834 = 0xc0a00000u;
            loc_830 = 0x42200000u;
            loc_844 = 0u;
            loc_840 = 0u;
            loc_83c = 0u;
        }
        else
        {
            eax = t8;
            ecx = t9;
            edx = t10;
E_1023983c:
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x84u));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            *out_eax = XiZone_Open(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x84u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st32(pnx_sp0 + (-2196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2088))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2088));
            *out_edx = t12;
            pnx_esp = pnx_sp0_src - 0x890u;
            t13 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, t11), (uint32_t)(pnx_sp0_src + (uint32_t)(-2088)), (pnx_sp0_src - 0x89cu)), 0u);
            t14 = (*out_edx);
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
            *out_edx = t14;
            t15 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-2192)), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t16 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-2196), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))));
            xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x656e6966u));
            *out_ebx = 0u;
            *out_esi = t13;
            *out_edx = t16;
            t17 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            t18 = XiArea_SetWeather(0u, XI_CAST(unsigned char *, t17), 0x656e6966u, xi_ld32(XI_PTR(unsigned char *, t13) + (0)), 0x84u, ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
            *out_ecx = t19;
            t21 = (MoTask_KillAllGlobalSlots(0u, (*out_eax), t20, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t22 = (*out_ecx);
            t23 = (*out_edx);
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(0x3f800000u));
            pnx_esp = pnx_sp0_src - 0x890u;
            *out_eax = (YmSoundElem_SetSystemVolume(0x3f800000u, t23, (pnx_esp - 0x8u), 0x3f800000u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            xi_st32(pnx_sp0 + (-2140), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2140))));
            xi_st32(pnx_sp0 + (-2136), (uint32_t)(0xc0a00000u));
            xi_st32(pnx_sp0 + (-2132), (uint32_t)(0x42200000u));
            *out_eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
            t24 = (XI_GLOBAL(uint32_t, 0x104568fcu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            t25 = (Camera_SetPosition(xi_ld32(XI_PTR(unsigned char *, t24) + (80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-2140)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2128))));
            xi_st32(pnx_sp0 + (-2128), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2124), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2120), (uint32_t)(0u));
            *out_edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
            t26 = (XI_GLOBAL(uint32_t, 0x104568fcu));
            t27 = Camera_SetTargetIfMoved(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (80))), (uint32_t)(pnx_sp0_src + (uint32_t)(-2128)), edi, esi, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t28 = (*out_edx);
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(1u));
            *out_eax = (StDancer_StDancer_SetJobsActive_wrapper(XI_CAST(struct StDancer *, (XI_GLOBAL(uint32_t, 0x106693fcu))), 1u, eax, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(1u));
            t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20));
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(t29));
            xi_st32(pnx_sp0 + (-2200), (uint32_t)(0u));
            t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20));
            xi_st32(pnx_sp0 + (-2204), (uint32_t)(t30));
            *out_eax = t30;
            t31 = (StAvatar_SetActive(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t30, 0u, t29, 1u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(t32));
            t33 = (Dancer_SetStateIfIdle(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t32, t32, (pnx_esp - 0x8u)), 0u);
            t34 = (*out_edx);
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(3u));
            *out_eax = (StAvatar_SetLevel(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), 3u, edi, t34, esi, 0u, (pnx_esp - 0x8u)), 0u);
            t35 = (*out_edx);
            t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fbcu))) + (20));
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(t36));
            *out_eax = (StAvatar_SetMode(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t36, t35, (pnx_esp - 0x8u)), 0u);
            loc_85c = 0u;
            loc_858 = 0xc0a00000u;
            loc_854 = 0x42200000u;
            loc_850 = 0u;
            loc_84c = 0u;
            loc_848 = 0u;
            loc_838 = xi_ld32(pnx_sp0 + (-2104));
            loc_834 = xi_ld32(pnx_sp0 + (-2100));
            loc_830 = xi_ld32(pnx_sp0 + (-2096));
            loc_844 = xi_ld32(pnx_sp0 + (-2116));
            loc_840 = xi_ld32(pnx_sp0 + (-2112));
            loc_83c = xi_ld32(pnx_sp0 + (-2108));
        }
    }
E_10239aa0:
    t71 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (24), (uint32_t)(t71));
    t72 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (28), (uint32_t)(t72));
    t73 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (32), (uint32_t)(t73));
    t74 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fbcu))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (36), (uint32_t)(t74));
    t75 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc0u))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (40), (uint32_t)(t75));
    t76 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t76) + (20), (uint32_t)(1u));
    t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t77));
    *out_eax = t77;
    *out_edx = t76;
    t78 = (XI_GLOBAL(uint32_t, 0x10668facu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t79 = (CIwRaceMenu_DispRace(XI_CAST(uint32_t *, t78), t77, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    *out_ecx = t80;
    *out_edx = t81;
    *out_eax = (YmScheduler_LoadAndExecute_wrapper_a((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t82 = (*out_ecx);
    t83 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10668fe4u) = (uint32_t)(1u);
;
    ecx = t82;
    edx = t83;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
L_10239b1d: ;
E_10239b1d:
    if ((XI_GLOBAL(uint32_t, 0x10668fe8u)) > 6u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
        goto L_10239cf6;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
E_10239b2b:
    switch (eax)
    {
    case 0: goto L_10239b32;
    case 1: goto L_10239b46;
    case 2: goto L_10239b53;
    case 3: goto L_10239b60;
    case 4: goto L_10239b6d;
    case 5: goto L_10239b7a;
    case 6: goto L_10239b84;
    default: XI_TRAP(0x239b2bu, "switch");
    }
    return 0;
L_10239b32: ;
E_10239b32:
    t92 = (XI_GLOBAL(uint32_t, 0x10668facu));
    xi_st32(XI_PTR(unsigned char *, t92) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t92) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t92) + (28), (uint32_t)(0xffffffffu));
L_10239bac: ;
E_10239bac:
    if ((XI_GLOBAL(uint32_t, 0x10668fe8u)) > 6u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
        goto L_10239cf6;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
E_10239bba:
    switch (eax)
    {
    case 0: goto L_10239bc1;
    case 1: goto L_10239bd8;
    case 2: goto L_10239bef;
    case 3: goto L_10239c06;
    case 4: goto L_10239c1d;
    case 5: goto L_10239c34;
    case 6: goto L_10239c90;
    default: XI_TRAP(0x239bbau, "switch");
    }
    return 0;
L_10239b46: ;
E_10239b46:
    t91 = (XI_GLOBAL(uint32_t, 0x10668fb4u));
    xi_st32(XI_PTR(unsigned char *, t91) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t91) + (24), (uint32_t)(0u));
    goto L_10239bac;
L_10239b53: ;
E_10239b53:
    t90 = (XI_GLOBAL(uint32_t, 0x10668fb8u));
    xi_st32(XI_PTR(unsigned char *, t90) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t90) + (24), (uint32_t)(0u));
    goto L_10239bac;
L_10239b60: ;
E_10239b60:
    t89 = (XI_GLOBAL(uint32_t, 0x10668fbcu));
    xi_st32(XI_PTR(unsigned char *, t89) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t89) + (24), (uint32_t)(0u));
    goto L_10239bac;
L_10239b6d: ;
E_10239b6d:
    t88 = (XI_GLOBAL(uint32_t, 0x10668fc0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (24), (uint32_t)(0u));
    goto L_10239bac;
L_10239b7a: ;
E_10239b7a:
    t87 = (XI_GLOBAL(uint32_t, 0x10668fc4u));
    xi_st32(XI_PTR(unsigned char *, t87) + (36), (uint32_t)(0u));
    eax = t87;
L_10239ba6: ;
E_10239ba6:
    xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (44), (uint32_t)(0u));
    goto L_10239bac;
L_10239b84: ;
E_10239b84:
    t85 = (XI_GLOBAL(uint32_t, 0x10668fccu));
    xi_st32(XI_PTR(unsigned char *, t85) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t85) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t85) + (60), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t85) + (64), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t85) + (68), (uint32_t)(0u));
    t86 = (XI_GLOBAL(uint32_t, 0x10668fd0u));
    xi_st32(XI_PTR(unsigned char *, t86) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t86) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t86) + (52), (uint32_t)(0u));
    eax = t86;
    goto L_10239ba6;
L_10239bc1: ;
E_10239bc1:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x103881a4u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t132 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103881a4u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x103881a4u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t133 = (*out_ecx);
    t134 = (*out_edx);
    eax = t132;
    ecx = t133;
    edx = t134;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
L_10239cf6: ;
E_10239cf6:
    ebp = 0u;
    edi = loc_87c;
L_10239d01: ;
E_10239d01:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t135 = (free_IwGetPolIrcStts_1023e4c0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t136 = (*out_ecx);
    t137 = (*out_edx);
    if ((int32_t)t135 < 0)
    {
        eax = t135;
        ecx = t136;
        edx = t137;
        goto L_1023aadf;
    }
E_10239d0e:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (36)) == 1u)
    {
E_10239d27:
        if ((XI_GLOBAL(uint32_t, 0x10668fe8u)) != 6u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
            goto L_10239d48;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
E_10239d31:
        if ((XI_GLOBAL(uint32_t, 0x10668fecu)) != 1u) goto L_10239d48;
E_10239d39:
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x22u));
    }
    else
    {
E_10239d18:
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x21u));
    }
L_10239d54: ;
E_10239d54:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    t138 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (24), (uint32_t)(t138));
    t139 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (28), (uint32_t)(t139));
    t140 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (32), (uint32_t)(t140));
    t141 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fbcu))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (36), (uint32_t)(t141));
    t142 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc0u))) + (20));
    t143 = (XI_GLOBAL(uint32_t, 0x10669078u));
    t144 = (XI_GLOBAL(uint32_t, 0x10668fc0u));
    xi_st32(XI_PTR(unsigned char *, t143) + (40), (uint32_t)(t142));
    *out_eax = t142;
    *out_ecx = t143;
    *out_edx = t144;
    pnx_esp = pnx_sp0_src - 0x884u;
    t145 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t146 = (*out_ecx);
    t147 = (*out_edx);
    if ((int32_t)t145 < 0)
    {
        eax = t145;
        ecx = t146;
        edx = t147;
        goto L_1023ab77;
    }
    ecx = t146;
    edx = t147;
E_10239dbf:
    if ((XI_GLOBAL(uint32_t, 0x10668fe8u)) > 6u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
        goto L_10239fde;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
E_10239dcd:
    switch (eax)
    {
    case 0: goto L_10239dd4;
    case 1: goto L_10239df1;
    case 2: goto L_10239dfb;
    case 3: goto L_10239e05;
    case 4: goto L_10239e0f;
    case 5: goto L_10239ec4;
    case 6: goto L_10239edf;
    default: XI_TRAP(0x239dcdu, "switch");
    }
    return 0;
L_10239bd8: ;
E_10239bd8:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x10388190u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t129 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388190u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x10388190u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t130 = (*out_ecx);
    t131 = (*out_edx);
    eax = t129;
    ecx = t130;
    edx = t131;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_10239cf6;
L_10239bef: ;
E_10239bef:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x1038817cu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t126 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038817cu, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x1038817cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t127 = (*out_ecx);
    t128 = (*out_edx);
    eax = t126;
    ecx = t127;
    edx = t128;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_10239cf6;
L_10239c06: ;
E_10239c06:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x10388168u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t123 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388168u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x10388168u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t124 = (*out_ecx);
    t125 = (*out_edx);
    eax = t123;
    ecx = t124;
    edx = t125;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_10239cf6;
L_10239c1d: ;
E_10239c1d:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x10388154u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t120 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388154u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x10388154u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t121 = (*out_ecx);
    t122 = (*out_edx);
    eax = t120;
    ecx = t121;
    edx = t122;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_10239cf6;
L_10239c34: ;
E_10239c34:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2084))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-2084));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t105 = (sqGetLocalTime(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t106 = (*out_ecx);
    t107 = (*out_edx);
    if (t105 == 0u)
    {
        eax = t105;
        edx = t107;
    }
    else
    {
        eax = t105;
        ecx = t106;
E_10239c45:
        t108 = xi_ld32(pnx_sp0 + (-2080)) * xi_ld32(pnx_sp0 + (-2084)) * 0x3bd1948u;
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(t108));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t109 = (fn_103149d3(t108, (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t110 = (*out_edx);
        eax = t109;
        edx = t110;
    }
E_10239c5d:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x10388140u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t111 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388140u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x10388140u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t112 = (*out_edx);
    *out_eax = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t113 = (*out_edx);
    t114 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (48));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t114));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
    *out_edx = t113;
    t115 = (XI_GLOBAL(uint32_t, 0x10668fc4u));
    t116 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    t117 = (XiTextInputManager_textInputManagerOn(t116, t114, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t118 = (*out_ecx);
    t119 = (*out_edx);
    eax = t117;
    ecx = t118;
    edx = t119;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_10239cf6;
L_10239c90: ;
E_10239c90:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x10388140u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t94 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388140u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x10388140u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t95 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x1038812cu));
    *out_ebx = 0u;
    *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038812cu, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x1038812cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-2156), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879dcu))));
    t96 = (XI_GLOBAL(uint32_t, 0x103879dcu)) + 0x40u;
    xi_st32(pnx_sp0 + (-2156), (uint32_t)(t96));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2160))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-2160), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879d8u))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2160));
    t97 = (XI_GLOBAL(uint32_t, 0x103879d8u));
    t98 = CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-2160)), (pnx_sp0_src - 0x89cu), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t99 = xi_ld32(pnx_sp0 + (-2156));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t99));
    t100 = xi_ld32(pnx_sp0 + (-2160));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(t100));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0u));
    t101 = (XI_GLOBAL(uint32_t, 0x1066901cu));
    t102 = (CharMakeProcess_step_SYS_getWorldNameForKita(0u, XI_CAST(unsigned char *, t101), 0u, t100, t99, af, cf, in_df, ebp, in_ebx, edi, t100, esi, of, pf, sf, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t103 = (*out_ecx);
    t104 = (*out_edx);
    eax = t102;
    ecx = t103;
    edx = t104;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_10239cf6;
L_10239d48: ;
E_10239d48:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(eax + 0x13u));
    goto L_10239d54;
L_10239dd4: ;
E_10239dd4:
    eax = (XI_GLOBAL(uint32_t, 0x10668facu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (32));
L_10239ddc: ;
E_10239ddc:
    if (ecx != 1u)
    {
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
    }
    else
    {
E_10239de4:
        t213 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        xi_st32(pnx_sp0 + (-2172), (uint32_t)(t213));
        ebp = ebp + 1u;
        edi = t213;
        loc_87c = t213;
    }
L_10239fde: ;
E_10239fde:
    if (ebp == 0u)
    {
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
        goto L_10239d01;
    }
E_10239fe6:
    if ((XI_GLOBAL(uint32_t, 0x10456aa4u)) != 0u)
    {
E_10239fee:
        xi_st8(pnx_sp0 + (-2162), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-2163), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-2164), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-2161), (uint8_t)(0u));
        t214 = xi_ld32(pnx_sp0 + (-2164));
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(t214));
        *out_ecx = ecx;
        *out_edx = t214;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        *out_eax = (camera_manager_set_scheduler_target(t214), 0u);
        t215 = (*out_ecx);
        t216 = (*out_edx);
        ecx = t215;
        edx = t216;
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
    }
E_1023a00b:
    if ((XI_GLOBAL(uint32_t, 0x10668fe8u)) > 6u) goto L_1023a11e;
    eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
E_1023a019:
    switch (eax)
    {
    case 0: goto L_1023a0d2;
    case 1: goto L_1023a0d9;
    case 2: goto L_1023a0e0;
    case 3: goto L_1023a0e7;
    case 4: goto L_1023a0ee;
    case 6: goto L_1023a0f5;
    case 5: goto L_1023a11e;
    default: XI_TRAP(0x23a019u, "switch");
    }
    return 0;
L_10239df1: ;
E_10239df1:
    eax = (XI_GLOBAL(uint32_t, 0x10668fb4u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (28));
    goto L_10239ddc;
L_10239dfb: ;
E_10239dfb:
    eax = (XI_GLOBAL(uint32_t, 0x10668fb8u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (28));
    goto L_10239ddc;
L_10239e05: ;
E_10239e05:
    eax = (XI_GLOBAL(uint32_t, 0x10668fbcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fbcu))) + (28));
    goto L_10239ddc;
L_10239e0f: ;
E_10239e0f:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc0u))) + (28)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc0u));
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc0u));
E_10239e1d:
        t185 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        xi_st32(pnx_sp0 + (-2172), (uint32_t)(t185));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (36)) == 1u)
        {
            edx = (XI_GLOBAL(uint32_t, 0x10669050u));
            ebp = ebp + 1u;
            edi = t185;
            loc_87c = t185;
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x10669050u));
            ebp = ebp + 1u;
            esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (36));
            edi = t185;
            loc_87c = t185;
E_10239e37:
            if ((int32_t)edi > 0)
            {
E_10239e3f:
                xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x87u));
                xi_st32(pnx_sp0 + (-2196), (uint32_t)(8u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
                t186 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x87u, 0u, pnx_esp, 8u, 0x87u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t187 = (*out_ecx);
                t188 = (*out_edx);
                xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x88u));
                xi_st32(pnx_sp0 + (-2204), (uint32_t)(8u));
                *out_ecx = t187;
                *out_edx = t188;
                pnx_esp = pnx_sp0_src - 0x894u;
                t189 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x88u, 0u, pnx_esp, 8u, 0x88u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t190 = (*out_ecx);
                t191 = (*out_edx);
                xi_st32(pnx_sp0 + (-2208), (uint32_t)(0x89u));
                xi_st32(pnx_sp0 + (-2212), (uint32_t)(8u));
                *out_ecx = t190;
                *out_edx = t191;
                pnx_esp = pnx_sp0_src - 0x89cu;
                t192 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x89u, 0u, pnx_esp, 8u, 0x89u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t193 = (*out_ecx);
                t194 = (*out_edx);
                xi_st32(pnx_sp0 + (-2216), (uint32_t)(0x8au));
                xi_st32(pnx_sp0 + (-2220), (uint32_t)(8u));
                *out_ecx = t193;
                *out_edx = t194;
                pnx_esp = pnx_sp0_src - 0x8a4u;
                t195 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x8au, 0u, pnx_esp, 8u, 0x8au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t196 = (*out_ecx);
                t197 = (*out_edx);
                xi_st32(pnx_sp0 + (-2224), (uint32_t)(0x8bu));
                xi_st32(pnx_sp0 + (-2228), (uint32_t)(8u));
                *out_ecx = t196;
                *out_edx = t197;
                pnx_esp = pnx_sp0_src - 0x8acu;
                t198 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x8bu, 0u, pnx_esp, 8u, 0x8bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t199 = (*out_ecx);
                t200 = (*out_edx);
                xi_st32(pnx_sp0 + (-2232), (uint32_t)(0x8cu));
                xi_st32(pnx_sp0 + (-2236), (uint32_t)(8u));
                *out_ecx = t199;
                *out_edx = t200;
                pnx_esp = pnx_sp0_src - 0x8b4u;
                t201 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x8cu, 0u, pnx_esp, 8u, 0x8cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t202 = (*out_ecx);
                t203 = (*out_edx);
                xi_st32(pnx_sp0 + (-2240), (uint32_t)(0xc6u));
                xi_st32(pnx_sp0 + (-2244), (uint32_t)(8u));
                xi_st32(pnx_sp0 + (-2172), (uint32_t)(0u));
                *out_ecx = t202;
                *out_edx = t203;
                pnx_esp = pnx_sp0_src - 0x8bcu;
                t204 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc6u, 0u, pnx_esp, 8u, 0xc6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t205 = (*out_ecx);
                t206 = (*out_edx);
                if (esi == 0u)
                {
                    eax = t204;
                    ecx = t205;
                    edx = t206;
E_10239ea7:
                    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0xd8u));
                    loc_890 = 0xd8u;
                }
                else
                {
                    eax = t204;
                    ecx = t205;
                    edx = t206;
E_10239ea0:
                    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0xc6u));
                    loc_890 = 0xc6u;
                }
E_10239eac:
                xi_st32(pnx_sp0 + (-2196), (uint32_t)(8u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
                t207 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_890, 0u, pnx_esp, 8u, loc_890, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t208 = (*out_ecx);
                t209 = (*out_edx);
                xi_st32(pnx_sp0 + (-2192), (uint32_t)(t207));
                *out_ebx = 0u;
                *out_ecx = t208;
                *out_edx = t209;
                t210 = (Iw_show_menu_and_wait(t207, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t211 = (*out_ecx);
                t212 = (*out_edx);
                eax = t210;
                ecx = t211;
                edx = t212;
                edi = 0u;
                loc_87c = 0u;
            }
        }
    }
L_10239fd9: ;
E_10239fd9:
    goto L_10239fde;
L_10239ec4: ;
E_10239ec4:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (40)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
E_10239ed2:
        t184 = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
        xi_st32(pnx_sp0 + (-2172), (uint32_t)(t184));
        ebp = ebp + 1u;
        edi = t184;
        loc_87c = t184;
    }
    goto L_10239fde;
L_10239edf: ;
E_10239edf:
    if ((XI_GLOBAL(uint32_t, 0x10668fecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fecu));
        goto L_10239fa5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668fecu));
E_10239eec:
    if (eax != 1u)
    {
        eax = eax - 1u;
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
    }
    else
    {
E_10239ef3:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fd0u))) + (20)) != 1u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10668fd0u));
            loc_87c = xi_ld32(pnx_sp0 + (-2172));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10668fd0u));
E_10239f01:
            t149 = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
            xi_st32(pnx_sp0 + (-2172), (uint32_t)(t149));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (40)) <= 0)
            {
                edi = t149;
                sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (40)) < 0;
                loc_87c = t149;
E_10239f12:
                if (sf)
                {
E_10239f18:
                    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10388118u));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
                    *out_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388118u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                    t150 = (*out_edx);
                    t151 = (XI_GLOBAL(uint32_t, 0x10668fccu));
                    xi_st32(XI_PTR(unsigned char *, t151) + (20), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t151) + (24), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t151) + (60), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t151) + (64), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t151) + (68), (uint32_t)(0u));
                    *out_eax = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t152 = (*out_edx);
                    xi_st32(pnx_sp0 + (-2192), (uint32_t)(1u));
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-2148), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879d8u))));
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-2144), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879dcu))));
                    xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-2200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2148))));
                    t153 = (XI_GLOBAL(uint32_t, 0x103879dcu)) + 0x40u;
                    xi_st32(pnx_sp0 + (-2144), (uint32_t)(t153));
                    t154 = (XI_GLOBAL(uint32_t, 0x103879d8u));
                    *out_eax = CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-2148)), (pnx_sp0_src - 0x89cu), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t155 = xi_ld32(pnx_sp0 + (-2144));
                    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t155));
                    t156 = xi_ld32(pnx_sp0 + (-2148));
                    xi_st32(pnx_sp0 + (-2196), (uint32_t)(t156));
                    xi_st32(pnx_sp0 + (-2200), (uint32_t)(1u));
                    *out_eax = (CharMakeProcess_step_SYS_getWorldNameForKita(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066901cu))), 1u, t156, t155, af, cf, in_df, ebp, in_ebx, edi, t155, esi, of, pf, sf, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t157 = (XI_GLOBAL(uint32_t, 0x10668fccu));
                    xi_st32(XI_PTR(unsigned char *, t157) + (64), (uint32_t)(1u));
                    t158 = (XI_GLOBAL(uint32_t, 0x10668fd0u));
                    xi_st32(XI_PTR(unsigned char *, t158) + (48), (uint32_t)(0u));
                    t159 = (XI_GLOBAL(uint32_t, 0x10668fecu)) - 1u;
                    XI_GLOBAL(uint32_t, 0x10668fecu) = (uint32_t)(t159);
;
                    eax = t159;
                    ecx = t157;
                    edx = t158;
                    loc_87c = xi_ld32(pnx_sp0 + (-2172));
                }
            }
            else
            {
                edi = t149;
                loc_87c = t149;
E_10239f0c:
                ebp = ebp + 1u;
            }
        }
    }
    goto L_10239fde;
L_10239fa5: ;
E_10239fa5:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fccu))) + (20)) != 1u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fccu));
        goto L_1023a09d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10668fccu));
E_10239fb4:
    t160 = xi_ld32(XI_PTR(unsigned char *, ecx) + (60));
    xi_st32(pnx_sp0 + (-2172), (uint32_t)(t160));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (60)) <= 0)
    {
        edi = t160;
        sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (60)) < 0;
        loc_87c = t160;
        goto L_1023a091;
    }
    loc_87c = t160;
E_10239fc3:
    edi = ecx + 0x1cu;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
E_1023a020:
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x10388118u));
        t161 = (XI_GLOBAL(uint32_t, 0x10668fd0u));
        xi_st32(XI_PTR(unsigned char *, t161) + (20), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t161) + (40), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t161) + (44), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t161) + (48), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t161) + (52), (uint32_t)(0u));
        *out_ebx = 0u;
        *out_eax = t161;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t162 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388118u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x10388118u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fccu))) + (64), (uint32_t)(0u));
        t163 = (XI_GLOBAL(uint32_t, 0x10668fd0u));
        xi_st32(XI_PTR(unsigned char *, t163) + (48), (uint32_t)(1u));
        *out_edi = edi;
        t164 = (CIwMenu_reset_list((XI_GLOBAL(uint32_t, 0x1066901cu)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t165 = (*out_edx);
        *out_eax = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t166 = (*out_edx);
        t167 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fd0u))) + (56));
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(t167));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10668fd0u));
        *out_edx = t166;
        t168 = (XI_GLOBAL(uint32_t, 0x10668fd0u));
        t169 = (XI_GLOBAL(uint32_t, 0x10662da0u));
        t170 = (XiTextInputManager_textInputManagerOn(t169, t167, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t171 = (*out_ecx);
        t172 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668fecu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10668fecu)) + 1u);
;
        eax = t170;
        ecx = t171;
        edx = t172;
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
    }
    else
    {
        ecx = ~ecx - 1u;
E_10239fd4:
        ebp = ebp + 1u;
    }
E_10239fd5:
    edi = loc_87c;
    goto L_10239fd9;
L_1023a091: ;
E_1023a091:
    if (sf)
    {
E_1023a097:
        ebp = ebp + 1u;
    }
    goto L_10239fde;
L_1023a09d: ;
E_1023a09d:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (24)) == 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
        goto L_1023aaf2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
E_1023a0a9:
    if (eax == 1u)
    {
E_1023a0ad:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t173 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t174 = (*out_ecx);
        t175 = (*out_edx);
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x34u));
        xi_st32(pnx_sp0 + (-2196), (uint32_t)(7u));
        *out_ecx = t174;
        *out_edx = t175;
        t176 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x34u, 0u, pnx_esp, 7u, 0x34u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t177 = (*out_ecx);
        t178 = (*out_edx);
        xi_st32(pnx_sp0 + (-2200), (uint32_t)(t176));
        *out_ebx = 0u;
        *out_edx = t178;
        pnx_esp = pnx_sp0_src - 0x894u;
        t179 = (Iw_show_menu_and_wait(t176, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t180 = (*out_edx);
        eax = t179;
        ecx = (XI_GLOBAL(uint32_t, 0x10668fccu));
        edx = t180;
    }
E_1023a0ca:
    xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(0u));
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    goto L_10239fde;
L_1023a0d2: ;
E_1023a0d2:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x103881a4u));
    loc_890 = 0x103881a4u;
L_1023a114: ;
E_1023a114:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    *out_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), loc_890, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t222 = (*out_ecx);
    t223 = (*out_edx);
    ecx = t222;
    edx = t223;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
L_1023a11e: ;
E_1023a11e:
    if ((XI_GLOBAL(uint32_t, 0x10668fe8u)) != 5u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
        goto L_1023a14d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668fe8u));
E_1023a128:
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(eax + edi);
;
    if (eax + edi != 4u)
    {
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
    }
    else
    {
E_1023a139:
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10388140u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        *out_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388140u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t224 = (*out_ecx);
        t225 = (*out_edx);
        ecx = t224;
        edx = t225;
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
    }
L_1023a6e2: ;
E_1023a6e2:
    t305 = (XI_GLOBAL(uint32_t, 0x10668fe8u));
    XI_GLOBAL(uint32_t, 0x10668fecu) = (uint32_t)(0u);
;
    if (t305 == 0xffffffffu)
    {
        eax = t305;
        goto L_1023a6fb;
    }
    eax = t305;
E_1023a6f2:
    if (eax != 7u) goto L_10239b1d;
L_1023a6fb: ;
E_1023a6fb:
    if ((XI_GLOBAL(uint32_t, 0x10456aa4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456aa4u));
E_1023a777:
        if (eax != 0xffffffffu)
        {
E_1023a791:
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2200), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2204), (uint32_t)(0x7fu));
            xi_st32(pnx_sp0 + (-2208), (uint32_t)(0x7fu));
            xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x78u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x888u;
            t328 = (YmMusicServer_Play(0u, 0u, 0u, 0x78u, 0x7fu, 0x7fu, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
            t329 = (*out_ecx);
            t330 = (*out_edx);
            eax = t328;
            ecx = t329;
            edx = t330;
        }
        else
        {
E_1023a77c:
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0xafu));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            t322 = (config_get_value(0xafu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t323 = (*out_ecx);
            t324 = (*out_edx);
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(t322));
            *out_ebx = 0u;
            *out_ecx = t323;
            *out_edx = t324;
            pnx_esp = pnx_sp0_src - 0x890u;
            t325 = (YmMusicServer_Read_wrapper(t322, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t326 = (*out_ecx);
            t327 = (*out_edx);
            eax = t325;
            ecx = t326;
            edx = t327;
        }
E_1023a7a2:
        XI_GLOBAL(uint32_t, 0x10668fe4u) = (uint32_t)(0u);
;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t331 = (YmScheduler_LoadAndExecute_wrapper((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t332 = (*out_ecx);
        t333 = (*out_edx);
        *out_ecx = t332;
        *out_edx = t333;
        t334 = clearmenuall(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t335 = (*out_ecx);
        t336 = (*out_edx);
        *out_edx = t336;
        t337 = (LobbyUi_WaitForState1_wrapper(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t338 = (*out_edx);
        *out_edx = t338;
        t339 = (XI_GLOBAL(uint32_t, 0x10668fd8u));
        *out_eax = (CIwOnePic_fn_102396f0(XI_CAST(struct CIwOnePic *, t339), edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t340 = (*out_ecx);
        t341 = (*out_edx);
        ecx = t340;
        edx = t341;
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456aa4u));
E_1023a70a:
        if (eax == 0xffffffffu) goto L_1023a718;
E_1023a70f:
        if (eax != 7u) goto L_1023a7c2;
L_1023a718: ;
E_1023a718:
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
        t306 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20));
        xi_st32(pnx_sp0 + (-2196), (uint32_t)(t306));
        xi_st32(pnx_sp0 + (-2200), (uint32_t)(1u));
        t307 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20));
        xi_st32(pnx_sp0 + (-2204), (uint32_t)(t307));
        *out_eax = t307;
        *out_edx = (XI_GLOBAL(uint32_t, 0x10668facu));
        t308 = (XI_GLOBAL(uint32_t, 0x10668facu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t309 = (StAvatar_SetActive(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t307, 1u, t306, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t310 = (*out_edx);
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2196), (uint32_t)(8u));
        *out_edx = t310;
        t311 = (XI_GLOBAL(uint32_t, 0x106693fcu));
        t312 = (StDancer_SetFlags(XI_CAST(uint32_t *, t311), 8u, 0u), 0u);
        t313 = (*out_ecx);
        t314 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10668fe8u)) != 0xffffffffu)
        {
            eax = t312;
            ecx = t313;
            edx = t314;
E_1023a764:
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2200), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-2204), (uint32_t)(0x7fu));
            xi_st32(pnx_sp0 + (-2208), (uint32_t)(0x7fu));
            xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x78u));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x888u;
            *out_eax = (YmMusicServer_Play(0u, 0u, 0u, 0x78u, 0x7fu, 0x7fu, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
            t320 = (*out_ecx);
            t321 = (*out_edx);
            ecx = t320;
            edx = t321;
            loc_878 = xi_ld32(pnx_sp0 + (-2168));
        }
        else
        {
            eax = t312;
            ecx = t313;
            edx = t314;
E_1023a74f:
            xi_st32(pnx_sp0 + (-2192), (uint32_t)(0xafu));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
            t315 = (config_get_value(0xafu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t316 = (*out_ecx);
            t317 = (*out_edx);
            xi_st32(pnx_sp0 + (-2196), (uint32_t)(t315));
            *out_ebx = 0u;
            *out_ecx = t316;
            *out_edx = t317;
            pnx_esp = pnx_sp0_src - 0x890u;
            *out_eax = (YmMusicServer_Read_wrapper(t315, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t318 = (*out_ecx);
            t319 = (*out_edx);
            ecx = t318;
            edx = t319;
            loc_878 = xi_ld32(pnx_sp0 + (-2168));
        }
    }
L_1023a7c2: ;
E_1023a7c2:
    if ((XI_GLOBAL(uint32_t, 0x104566e8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_1023a7cb:
        xi_st16(XI_PTR(unsigned char *, eax) + (30), (uint16_t)(1u));
    }
E_1023a7cf:
    if ((XI_GLOBAL(uint32_t, 0x10668fe8u)) == 0xffffffffu) goto L_1023ab07;
E_1023a7dc:
    if ((XI_GLOBAL(uint32_t, 0x10456aa4u)) != 0u)
    {
E_1023a7e4:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t342 = (YmScheduler_LoadAndExecute_wrapper_a((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t343 = (*out_edx);
        eax = t342;
        edx = t343;
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
    }
E_1023a7e9:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t344 = (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668fd8u))), 1u), 0u);
    t345 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x103502e8u));
    *out_ebx = 0u;
    *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x103502e8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t346 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc8u))) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fd8u))) + (28), (uint32_t)(t346));
L_1023a828: ;
E_1023a828:
    t347 = (XI_GLOBAL(uint32_t, 0x10668fc8u));
    xi_st32(XI_PTR(unsigned char *, t347) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t347) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t347) + (28), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (20), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (36)) == 1u)
    {
        eax = t347;
        edx = (XI_GLOBAL(uint32_t, 0x10669050u));
E_1023a858:
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x1au));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x10669050u));
E_1023a84e:
        t348 = (XI_GLOBAL(uint32_t, 0x10669078u));
        xi_st32(XI_PTR(unsigned char *, t348) + (44), (uint32_t)(0x1fu));
        eax = t348;
    }
E_1023a861:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0xffffffffu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t349 = (CIwRaceMenu_DispRace(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668facu))), 0xffffffffu, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t350 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc8u))) + (20));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t350));
    *out_ebx = 0u;
    *out_edx = t350;
    t351 = CIwTownMenu_fn_10238f50(t350, 0u, edi, edx, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t352 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0x10388104u));
    *out_ebx = 0u;
    *out_edx = t352;
    t353 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388104u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x10388104u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t354 = (*out_ecx);
    t355 = (*out_edx);
    eax = t353;
    ecx = t354;
    edx = t355;
L_1023a88e: ;
E_1023a88e:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x884u;
    t356 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t357 = (*out_ecx);
    t358 = (*out_edx);
    if ((int32_t)t356 < 0)
    {
        eax = t356;
        ecx = t357;
        edx = t358;
        goto L_1023ab77;
    }
    ecx = t357;
    edx = t358;
E_1023a89f:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc8u))) + (32)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc8u));
        goto L_1023a88e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668fc8u));
E_1023a8a9:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10388104u));
    t359 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    xi_st32(pnx_sp0 + (-2172), (uint32_t)(t359));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t360 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388104u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t361 = (*out_ecx);
    t362 = (*out_edx);
    if ((int32_t)t359 <= 0)
    {
        eax = t360;
        ecx = t361;
        edx = t362;
        ebp = t359;
        sf = (int32_t)t359 < 0;
        goto L_1023a8e3;
    }
    ecx = t361;
    edx = t362;
    ebp = t359;
E_1023a8c3:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048))));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2204), (uint32_t)(5u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x87cu;
    t363 = (IwYesNoMenuConst2(5u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-2048)), 1u, (*out_ebx), (*out_edi), (*out_esi), in_zf, pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t364 = (*out_ecx);
    t365 = (*out_edx);
    if (t363 == 1u) goto L_1023a823;
    eax = t363;
    ecx = t364;
    edx = t365;
E_1023a8e1:
    sf = (int32_t)ebp < 0;
L_1023a8e3: ;
E_1023a8e3:
    if (!sf) goto L_1023a90a;
E_1023a8e5:
    t366 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(0u);
;
    t367 = xi_ld32(XI_PTR(unsigned char *, t366) + (128));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t367));
    *out_eax = eax;
    *out_ecx = t366;
    *out_edx = t367;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t368 = (IwClearCharInfo(t367, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t369 = (*out_ecx);
    t370 = (*out_edx);
    *out_edx = t370;
    t371 = IwLoadCharInfo(in_df, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t372 = (*out_edx);
    eax = t371;
    edx = t372;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
L_1023aa63: ;
E_1023aa63:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x103502e8u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t425 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t426 = (*out_ecx);
    t427 = (*out_edx);
    *out_ecx = t426;
    *out_edx = t427;
    t428 = (LobbyUi_WaitForState1_wrapper(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t429 = (*out_ecx);
    t430 = (*out_edx);
    if ((int32_t)ebp >= 0)
    {
        eax = t428;
        ecx = t429;
        edx = t430;
    }
    else
    {
        eax = t428;
        ecx = t429;
        edx = t430;
E_1023aa7b:
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x1eu));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
        t431 = (YmMusicServer_FadeOut(0x1eu, (pnx_esp - 0x8u)), 0u);
        t432 = (*out_ecx);
        t433 = (*out_edx);
        eax = t431;
        ecx = t432;
        edx = t433;
    }
E_1023aa85:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t434 = (Iw_load_and_execute_scheduler((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t435 = (*out_ecx);
    t436 = (*out_edx);
    *out_ecx = t435;
    *out_edx = t436;
    t437 = clearmenuall(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t438 = (*out_ecx);
    t439 = (*out_edx);
    *out_edx = t439;
    t440 = (LobbyUi_WaitForState1_wrapper(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t441 = (*out_edx);
    *out_edx = t441;
    t442 = (XI_GLOBAL(uint32_t, 0x10668fd8u));
    t443 = (CIwOnePic_fn_102396f0(XI_CAST(struct CIwOnePic *, t442), edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t444 = (*out_ecx);
    t445 = (*out_edx);
    *out_ecx = t444;
    *out_edx = t445;
    t446 = (LobbyScreen_ReleaseResource(ebp, 0u, edi, edx, esi, 0u, pf, sf, zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t447 = (*out_ecx);
    t448 = (*out_edx);
    if ((int32_t)ebp <= 0)
    {
        eax = t446;
        edx = t448;
        goto L_102397f9;
    }
    eax = t446;
    ecx = t447;
    edx = t448;
E_1023aaac:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t449 = CharMakeProcess_shared_step((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx));
    t450 = (*out_ecx);
    t451 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    *out_ecx = t450;
    t452 = YmSoundElem_SetZoneVolume(0u, t451, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t453 = (*out_ecx);
    t454 = (*out_edx);
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x890u;
    *out_eax = (YmSoundElem_SetEffectVolume(0u, t454, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if ((XI_GLOBAL(uint32_t, 0x104566e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_1023aac9:
        xi_st16(XI_PTR(unsigned char *, eax) + (30), (uint16_t)(1u));
    }
E_1023aacf:
    *out_ebx = xi_ld32(pnx_sp0 + (-2176));
    *out_esi = xi_ld32(pnx_sp0 + (-2184));
    *out_edi = xi_ld32(pnx_sp0 + (-2188));
    *out_ebp = xi_ld32(pnx_sp0 + (-2180));
    return 1u;
L_1023a0d9: ;
E_1023a0d9:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10388190u));
    loc_890 = 0x10388190u;
    goto L_1023a114;
L_1023a0e0: ;
E_1023a0e0:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x1038817cu));
    loc_890 = 0x1038817cu;
    goto L_1023a114;
L_1023a0e7: ;
E_1023a0e7:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10388168u));
    loc_890 = 0x10388168u;
    goto L_1023a114;
L_1023a0ee: ;
E_1023a0ee:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10388154u));
    loc_890 = 0x10388154u;
    goto L_1023a114;
L_1023a0f5: ;
E_1023a0f5:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x1038812cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t218 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038812cu, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t219 = (*out_edx);
    *out_edi = edi;
    t220 = (CIwMenu_reset_list((XI_GLOBAL(uint32_t, 0x1066901cu)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t221 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10388118u));
    eax = t220;
    edx = t221;
    loc_890 = 0x10388118u;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    goto L_1023a114;
L_1023a14d: ;
E_1023a14d:
    if (eax != 6u) goto L_1023a6db;
E_1023a156:
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(eax + edi);
;
    if (eax + edi != 7u)
    {
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
        goto L_1023a6e2;
    }
E_1023a167:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x10388140u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    *out_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388140u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t226 = (*out_ecx);
    t227 = (*out_edx);
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048));
    ecx = t226;
    edx = t227;
    esi = (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u;
L_1023a185: ;
E_1023a185:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1023a1a9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1023a18d:
    if ((uint8_t)ecx == 0u) goto L_1023a1a5;
E_1023a191:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1023a1a9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1023a19b:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1023a185;
    }
L_1023a1a5: ;
E_1023a1a5:
    eax = 0u;
L_1023a1ae: ;
E_1023a1ae:
    if (eax != 0u) goto L_1023a22e;
E_1023a1b2:
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536));
    esi = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu;
L_1023a1c1: ;
E_1023a1c1:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1023a1e5;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1023a1c9:
    if ((uint8_t)ecx == 0u) goto L_1023a1e1;
E_1023a1cd:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1023a1e5;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1023a1d7:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1023a1c1;
    }
L_1023a1e1: ;
E_1023a1e1:
    eax = 0u;
L_1023a1ea: ;
E_1023a1ea:
    if (eax != 0u) goto L_1023a22e;
E_1023a1ee:
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
    esi = (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u;
L_1023a1fd: ;
E_1023a1fd:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1023a221;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1023a205:
    if ((uint8_t)ecx == 0u) goto L_1023a21d;
E_1023a209:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1023a221;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1023a213:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1023a1fd;
    }
L_1023a21d: ;
E_1023a21d:
    eax = 0u;
L_1023a226: ;
E_1023a226:
    if (eax == 0u)
    {
        loc_87c = xi_ld32(pnx_sp0 + (-2172));
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
        goto L_1023a6e2;
    }
L_1023a22e: ;
E_1023a22e:
    t228 = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu;
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t228));
    *out_eax = t228;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t229 = CharMakeProcess_step_SYS_getWorldNameForKita_a(0u, t228, af, cf, in_df, eax, ebp, in_ebx, edi, edx, esi, of, pf, sf, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t229 == 0u)
    {
        esi = t229;
E_1023a25c:
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fccu))) + (44), (uint8_t)(0u));
    }
    else
    {
        eax = t229;
        esi = t229;
E_1023a245:
        ecx = esi;
        edx = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x2cu;
L_1023a250: ;
E_1023a250:
        t230 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t230));
        if ((uint8_t)t230 != 0u)
        {
            eax = (eax & 0xffffff00u) | t230;
            ecx = ecx + 1u;
            edx = edx + 1u;
            goto L_1023a250;
        }
E_1023a25a: ;
    }
E_1023a264:
    t231 = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu;
    edi = t231;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        ecx = ~ecx - 1u;
        edx = t231;
        goto L_1023a283;
    }
    ecx = ~ecx - 1u;
    edx = t231;
E_1023a27b:
    if (esi != 0u) goto L_1023a283;
E_1023a27f:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x76u));
    loc_890 = 0x76u;
L_1023a2ca: ;
E_1023a2ca:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    *out_eax = (IwErrorConst(loc_890, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t233 = (*out_ecx);
    t234 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(6u);
;
    ecx = t233;
    edx = t234;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_1023a6e2;
L_1023a1a9: ;
E_1023a1a9:
    eax = -cf + 1u - cf;
    goto L_1023a1ae;
L_1023a1e5: ;
E_1023a1e5:
    eax = -cf + 1u - cf;
    goto L_1023a1ea;
L_1023a221: ;
E_1023a221:
    eax = -cf + 1u - cf;
    goto L_1023a226;
L_1023a283: ;
E_1023a283:
    t232 = (XI_GLOBAL(uint32_t, 0x10668fd0u));
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        ecx = ~ecx - 1u;
        edx = t232;
        goto L_1023a2a8;
    }
    ecx = ~ecx - 1u;
    edx = t232;
E_1023a297:
    edi = edx + 0x18u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        ecx = ~ecx - 1u;
        goto L_1023a2a8;
    }
    ecx = ~ecx - 1u;
E_1023a2a4:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x77u));
    loc_890 = 0x77u;
    goto L_1023a2ca;
L_1023a2a8: ;
E_1023a2a8:
    edi = edx + 0x18u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u >= 0xau)
    {
        ecx = ~ecx - 1u;
        goto L_1023a2e1;
    }
    ecx = ~ecx - 1u;
    edx = edx + 0x18u;
E_1023a2bc:
    edi = edx;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        ecx = ~ecx - 1u;
        goto L_1023a2e1;
    }
    ecx = ~ecx - 1u;
E_1023a2c8:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x6fu));
    loc_890 = 0x6fu;
    goto L_1023a2ca;
L_1023a2e1: ;
E_1023a2e1:
    t235 = (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u;
    edi = t235;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u >= 3u)
    {
        ecx = ~ecx - 1u;
        edx = t235;
        goto L_1023a302;
    }
    ecx = ~ecx - 1u;
    edx = t235;
E_1023a2fb:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x6eu));
    loc_890 = 0x6eu;
L_1023a394: ;
E_1023a394:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    *out_eax = (IwErrorConst(loc_890, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t240 = (*out_ecx);
    t241 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(5u);
;
    ecx = t240;
    edx = t241;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_1023a6e2;
L_1023a302: ;
E_1023a302:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(edx));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t236 = (CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper(edx, cf, in_df, edi, esi, of, pf, sf, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t237 = (*out_ecx);
    t238 = (*out_edx);
    if (t236 == 0u)
    {
        ecx = t237;
        edx = t238;
        goto L_1023a316;
    }
    eax = t236;
    ecx = t237;
    edx = t238;
E_1023a30f:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x142u));
    loc_890 = 0x142u;
    goto L_1023a394;
L_1023a316: ;
E_1023a316:
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
    esi = (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u;
L_1023a325: ;
E_1023a325:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1023a349;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1023a32d:
    if ((uint8_t)ecx == 0u) goto L_1023a345;
E_1023a331:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1023a349;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1023a33b:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1023a325;
    }
L_1023a345: ;
E_1023a345:
    eax = 0u;
L_1023a34e: ;
E_1023a34e:
    if (eax != 0u)
    {
        ebp = (XI_GLOBAL(uint32_t, 0x10668fccu));
        goto L_1023a3ab;
    }
    ebp = (XI_GLOBAL(uint32_t, 0x10668fccu));
E_1023a358:
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    esi = ebp + 0x1cu;
L_1023a362: ;
E_1023a362:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1023a386;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1023a36a:
    if ((uint8_t)ecx == 0u) goto L_1023a382;
E_1023a36e:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1023a386;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1023a378:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1023a362;
    }
L_1023a382: ;
E_1023a382:
    eax = 0u;
L_1023a38b: ;
E_1023a38b:
    if (eax != 0u) goto L_1023a3ab;
E_1023a38f:
    t239 = xi_ld32(pnx_sp0 + (-2168));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t239));
    eax = t239;
    loc_890 = t239;
    goto L_1023a394;
L_1023a349: ;
E_1023a349:
    eax = -cf + 1u - cf;
    goto L_1023a34e;
L_1023a386: ;
E_1023a386:
    eax = -cf + 1u - cf;
    goto L_1023a38b;
L_1023a3ab: ;
E_1023a3ab:
    edi = (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        ecx = ~ecx - 1u;
        goto L_1023a559;
    }
    ecx = ~ecx - 1u;
E_1023a3c4:
    edi = ebp + 0x1cu;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        ecx = ~ecx - 1u;
        goto L_1023a559;
    }
    ecx = ~ecx - 1u;
E_1023a3d5:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2204), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0u));
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x774u;
    t242 = IwNetLoginPhase(0u, 0u, 1u, 0u, 4u, esi, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x130u), 0u, 0u, 4u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t243 = (*out_ecx);
    t244 = (*out_edx);
    if ((int32_t)t242 >= 0)
    {
        ecx = t243;
        goto L_1023a4d5;
    }
    eax = t242;
    ecx = t243;
    edx = t244;
E_1023a3ec:
    if (eax == 0xfffffffeu) goto L_1023ab77;
E_1023a3f5:
    *out_eax = eax;
    *out_edx = edx;
    t245 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t246 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t247 = (*out_ecx);
    t248 = (*out_edx);
    if (t246 == 0x14bu)
    {
        eax = t246;
        ecx = t247;
        edx = t248;
        goto L_1023ab77;
    }
    eax = t246;
    edx = t248;
E_1023a40b:
    t249 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(6u);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t250 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t251 = (*out_ecx);
    t252 = (*out_edx);
    if (t250 == 0x139u)
    {
        ecx = t251;
        goto L_1023a439;
    }
    eax = t250;
    edx = t252;
E_1023a427:
    *out_eax = eax;
    *out_edx = edx;
    t253 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t254 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t255 = (*out_ecx);
    t256 = (*out_edx);
    if (t254 != 0x142u)
    {
        ecx = t255;
        edx = t256;
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
        goto L_1023a49d;
    }
    ecx = t255;
L_1023a439: ;
E_1023a439:
    eax = (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)) - ((XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u);
L_1023a44b: ;
E_1023a44b:
    t257 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t257));
    if ((uint8_t)t257 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t257;
        goto L_1023a44b;
    }
    ecx = (ecx & 0xffffff00u) | t257;
E_1023a455:
    eax = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)) - ((XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu);
L_1023a466: ;
E_1023a466:
    t258 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t258));
    if ((uint8_t)t258 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t258;
        goto L_1023a466;
    }
    eax = eax + 1u;
E_1023a470:
    *out_eax = eax;
    *out_edx = edx;
    t259 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t260 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t261 = (*out_ecx);
    t262 = (*out_edx);
    xi_st32(pnx_sp0 + (-2168), (uint32_t)(t260));
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(5u);
;
    eax = 0u;
    ecx = t261;
    edx = t262;
    loc_878 = t260;
L_1023a48b: ;
E_1023a48b:
    t263 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-2048))), (uint8_t)((uint8_t)t263));
    if ((uint8_t)t263 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t263;
        goto L_1023a48b;
    }
    ecx = (ecx & 0xffffff00u) | t263;
L_1023a49d: ;
E_1023a49d:
    eax = 0u;
L_1023a49f: ;
E_1023a49f:
    t264 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1536))), (uint8_t)((uint8_t)t264));
    if ((uint8_t)t264 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t264;
        goto L_1023a49f;
    }
    ecx = (ecx & 0xffffff00u) | t264;
E_1023a4b1:
    eax = 0u;
L_1023a4b3: ;
E_1023a4b3:
    t265 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1792))), (uint8_t)((uint8_t)t265));
    if ((uint8_t)t265 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t265;
        goto L_1023a4b3;
    }
    eax = eax + 1u;
E_1023a4c5:
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t266 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    *out_eax = (gcLoginSafeError(&pnx_callee_eax), pnx_callee_eax);
    t267 = (*out_ecx);
    t268 = (*out_edx);
    ecx = t267;
    edx = t268;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_1023a6e2;
L_1023a4d5: ;
E_1023a4d5:
    eax = 0u;
L_1023a4d7: ;
E_1023a4d7:
    t269 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1280))), (uint8_t)((uint8_t)t269));
    if ((uint8_t)t269 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t269;
        goto L_1023a4d7;
    }
    ecx = (ecx & 0xffffff00u) | t269;
E_1023a4e9:
    eax = 0u;
L_1023a4eb: ;
E_1023a4eb:
    t270 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1024))), (uint8_t)((uint8_t)t270));
    if ((uint8_t)t270 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t270;
        goto L_1023a4eb;
    }
E_1023a4fd:
    xi_st32(pnx_sp0 + (-2168), (uint32_t)(0u));
    eax = (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u;
    ecx = (XI_GLOBAL(uint32_t, 0x10668fc4u));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048)) - ((XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u);
L_1023a513: ;
E_1023a513:
    t271 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t271));
    if ((uint8_t)t271 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t271;
        goto L_1023a513;
    }
    ecx = (ecx & 0xffffff00u) | t271;
E_1023a51d:
    eax = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536)) - ((XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu);
L_1023a52f: ;
E_1023a52f:
    t272 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t272));
    if ((uint8_t)t272 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t272;
        goto L_1023a52f;
    }
    ecx = (ecx & 0xffffff00u) | t272;
E_1023a539:
    eax = (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792)) - ((XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u);
L_1023a54a: ;
E_1023a54a:
    t273 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t273));
    if ((uint8_t)t273 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t273;
        goto L_1023a54a;
    }
    ecx = (ecx & 0xffffff00u) | t273;
E_1023a554:
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = 0u;
    goto L_1023a6e2;
L_1023a559: ;
E_1023a559:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2204), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0u));
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x774u;
    t274 = IwNetLoginPhase(0u, 0u, 1u, 0u, 4u, esi, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x130u), 0u, 0u, 4u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t275 = (*out_ecx);
    t276 = (*out_edx);
    if ((int32_t)t274 >= 0)
    {
        ecx = t275;
        goto L_1023a65a;
    }
    eax = t274;
    ecx = t275;
    edx = t276;
E_1023a570:
    if (eax == 0xfffffffeu) goto L_1023ab77;
E_1023a579:
    *out_eax = eax;
    *out_edx = edx;
    t277 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t278 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t279 = (*out_ecx);
    t280 = (*out_edx);
    if (t278 == 0x14bu)
    {
        eax = t278;
        ecx = t279;
        edx = t280;
        goto L_1023ab77;
    }
    eax = t278;
    edx = t280;
E_1023a58f:
    t281 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(6u);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t282 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t283 = (*out_edx);
    if (t282 == 0x139u) goto L_1023a5bd;
    eax = t282;
    edx = t283;
E_1023a5ab:
    *out_eax = eax;
    *out_edx = edx;
    t284 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t285 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t286 = (*out_ecx);
    t287 = (*out_edx);
    if (t285 != 0x142u)
    {
        ecx = t286;
        edx = t287;
        loc_878 = xi_ld32(pnx_sp0 + (-2168));
        goto L_1023a622;
    }
L_1023a5bd: ;
E_1023a5bd:
    eax = (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u;
    ecx = (XI_GLOBAL(uint32_t, 0x10668fc4u));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)) - ((XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u);
L_1023a5cf: ;
E_1023a5cf:
    t288 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t288));
    if ((uint8_t)t288 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t288;
        goto L_1023a5cf;
    }
    ecx = (ecx & 0xffffff00u) | t288;
E_1023a5d9:
    eax = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)) - ((XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu);
L_1023a5eb: ;
E_1023a5eb:
    t289 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t289));
    if ((uint8_t)t289 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t289;
        goto L_1023a5eb;
    }
    eax = eax + 1u;
E_1023a5f5:
    *out_eax = eax;
    *out_edx = edx;
    t290 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t291 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t292 = (*out_ecx);
    t293 = (*out_edx);
    xi_st32(pnx_sp0 + (-2168), (uint32_t)(t291));
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(5u);
;
    eax = 0u;
    ecx = t292;
    edx = t293;
    loc_878 = t291;
L_1023a610: ;
E_1023a610:
    t294 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-2048))), (uint8_t)((uint8_t)t294));
    if ((uint8_t)t294 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t294;
        goto L_1023a610;
    }
    ecx = (ecx & 0xffffff00u) | t294;
L_1023a622: ;
E_1023a622:
    eax = 0u;
L_1023a624: ;
E_1023a624:
    t295 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1536))), (uint8_t)((uint8_t)t295));
    if ((uint8_t)t295 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t295;
        goto L_1023a624;
    }
    ecx = (ecx & 0xffffff00u) | t295;
E_1023a636:
    eax = 0u;
L_1023a638: ;
E_1023a638:
    t296 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1792))), (uint8_t)((uint8_t)t296));
    if ((uint8_t)t296 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t296;
        goto L_1023a638;
    }
    eax = eax + 1u;
E_1023a64a:
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t297 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    *out_eax = (gcLoginSafeError(&pnx_callee_eax), pnx_callee_eax);
    t298 = (*out_ecx);
    t299 = (*out_edx);
    ecx = t298;
    edx = t299;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_1023a6e2;
L_1023a65a: ;
E_1023a65a:
    eax = 0u;
L_1023a65c: ;
E_1023a65c:
    t300 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1280))), (uint8_t)((uint8_t)t300));
    if ((uint8_t)t300 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t300;
        goto L_1023a65c;
    }
    ecx = (ecx & 0xffffff00u) | t300;
E_1023a66e:
    eax = 0u;
L_1023a670: ;
E_1023a670:
    t301 = xi_ld8(XI_PTR(unsigned char *, 0x1034f2b8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1024))), (uint8_t)((uint8_t)t301));
    if ((uint8_t)t301 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t301;
        goto L_1023a670;
    }
    ecx = (ecx & 0xffffff00u) | t301;
E_1023a682:
    xi_st32(pnx_sp0 + (-2168), (uint32_t)(0u));
    eax = (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048)) - ((XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u);
L_1023a697: ;
E_1023a697:
    t302 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t302));
    if ((uint8_t)t302 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t302;
        goto L_1023a697;
    }
E_1023a6a1:
    eax = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu;
    ecx = (XI_GLOBAL(uint32_t, 0x10668fccu));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536)) - ((XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu);
L_1023a6b3: ;
E_1023a6b3:
    t303 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t303));
    if ((uint8_t)t303 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t303;
        goto L_1023a6b3;
    }
    ecx = (ecx & 0xffffff00u) | t303;
E_1023a6bd:
    eax = (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792)) - ((XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u);
L_1023a6cf: ;
E_1023a6cf:
    t304 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t304));
    if ((uint8_t)t304 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t304;
        goto L_1023a6cf;
    }
    ecx = (ecx & 0xffffff00u) | t304;
E_1023a6d9:
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    loc_878 = 0u;
    goto L_1023a6e2;
L_1023a6db: ;
E_1023a6db:
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(eax + edi);
;
    loc_878 = xi_ld32(pnx_sp0 + (-2168));
    goto L_1023a6e2;
L_1023a823: ;
E_1023a823:
    goto L_1023a828;
L_1023a90a: ;
E_1023a90a:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048))));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2204), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t373 = (FDtXi_fn_10114b10(1u, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-2048)), in_df, eax, ebp, 0u, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t374 = (*out_ecx);
    t375 = (*out_edx);
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2224), (uint32_t)(0u));
    *out_ebp = ebp;
    *out_ecx = t374;
    *out_edx = t375;
    pnx_esp = pnx_sp0_src - 0x784u;
    t376 = IwNetLoginPhase(0u, 0u, 1u, 0u, 3u, esi, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x130u), 0u, 0u, 3u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t377 = (*out_ecx);
    t378 = (*out_edx);
    if ((int32_t)t376 >= 0)
    {
        eax = t376;
        ecx = t377;
        edx = t378;
        goto L_1023a99b;
    }
    eax = t376;
    ecx = t377;
    edx = t378;
E_1023a92e:
    if (eax == 0xfffffffeu) goto L_1023ab77;
E_1023a937:
    *out_eax = eax;
    *out_edx = edx;
    t379 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t380 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t381 = (*out_ecx);
    t382 = (*out_edx);
    if (t380 == 0x14bu)
    {
        eax = t380;
        ecx = t381;
        edx = t382;
        goto L_1023ab77;
    }
    ecx = t381;
    edx = t382;
E_1023a94d:
    XI_GLOBAL(uint32_t, 0x10668fe8u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-2172), (uint32_t)(0xffffffffu));
    eax = 0u;
L_1023a95c: ;
E_1023a95c:
    t383 = xi_ld8(XI_PTR(unsigned char *, 0x103d3c84u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-2048))), (uint8_t)((uint8_t)t383));
    if ((uint8_t)t383 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t383;
        goto L_1023a95c;
    }
    ecx = (ecx & 0xffffff00u) | t383;
E_1023a96e:
    eax = 0u;
L_1023a970: ;
E_1023a970:
    t384 = xi_ld8(XI_PTR(unsigned char *, 0x103d3c84u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1536))), (uint8_t)((uint8_t)t384));
    if ((uint8_t)t384 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t384;
        goto L_1023a970;
    }
    ecx = (ecx & 0xffffff00u) | t384;
E_1023a982:
    eax = 0u;
L_1023a984: ;
E_1023a984:
    t385 = xi_ld8(XI_PTR(unsigned char *, 0x103d3c84u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-1792))), (uint8_t)((uint8_t)t385));
    if ((uint8_t)t385 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t385;
        goto L_1023a984;
    }
    eax = eax + 1u;
E_1023a996:
    ebp = 0xffffffffu;
    loc_87c = 0xffffffffu;
    goto L_1023aa63;
L_1023a99b: ;
E_1023a99b:
    esi = 0u;
L_1023a99d: ;
E_1023a99d:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x884u;
    t386 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t387 = (*out_edx);
    *out_edx = t387;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t388 = (XiFileManager_XiFileManager_forward_for_CharMakeProcess(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t389 = (*out_edx);
    if ((uint8_t)t388 != 1u)
    {
        eax = t388;
        edx = t389;
        goto L_1023a9d9;
    }
    edx = t389;
E_1023a9b5:
    t390 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t390));
    *out_eax = t390;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t391 = (NetCellFont_GetRecordDwordFwd(t390, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t392 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t391));
    *out_edx = t392;
    t393 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t394 = XiFileImpl__updateUserDirTimestamp_thunk_thunk(XI_CAST(unsigned char *, t393), eax, edx, (pnx_esp - 0x8u));
    t395 = (*out_ecx);
    t396 = (*out_edx);
    if ((int32_t)t394 >= 0)
    {
        eax = t394;
        ecx = t395;
        edx = t396;
        goto L_1023a9ea;
    }
    eax = t394;
    ecx = t395;
    edx = t396;
E_1023a9d7:
L_1023a9e4: ;
E_1023a9e4:
    if ((int32_t)(esi + 1u) < 5)
    {
        esi = esi + 1u;
        goto L_1023a99d;
    }
    esi = esi + 1u;
L_1023a9ea: ;
E_1023a9ea:
    if (esi == 5u) goto L_1023ab5b;
E_1023a9f3:
    t401 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t401));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t402 = (NT_SYS_getChrName(t401, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t403 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t402));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(t401));
    *out_edx = t403;
    pnx_esp = pnx_sp0_src - 0x890u;
    t404 = (NetCellFont_GetRecordDwordFwd(t401, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t405 = (*out_edx);
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(t404));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(t401));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = t405;
    t406 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    pnx_esp = pnx_sp0_src - 0x894u;
    t407 = (NetCellFont_GetRecordWordFwd(t401, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t408 = (*out_ecx);
    t409 = (*out_edx);
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(t407));
    xi_st32(pnx_sp0 + (-2204), (uint32_t)(1u));
    *out_edx = t409;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t410 = (FDtXi_fn_10114b10(1u, t407, xi_ld32(pnx_sp0 + (-2196)), xi_ld32(pnx_sp0 + (-2192)), in_df, eax, ebp, 0u, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t411 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t401));
    *out_edx = t411;
    t412 = (NetCellFont_GetRecordWordFwd(t401, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t413 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t401));
    *out_edx = t413;
    t414 = (NetCellFont_GetRecordDwordFwd(t401, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t415 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t401));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = t415;
    t416 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t417 = (NT_SYS_getChrName(t401, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t418 = (*out_ecx);
    t419 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x82u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(8u));
    *out_ecx = t418;
    *out_edx = t419;
    t420 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x82u, 0u, pnx_esp, 8u, 0x82u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t421 = (*out_ecx);
    t422 = (*out_edx);
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(t420));
    *out_ebx = 0u;
    *out_edx = t422;
    pnx_esp = pnx_sp0_src - 0x894u;
    t423 = (Iw_show_menu_and_wait(t420, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t424 = (*out_edx);
    eax = t423;
    edx = t424;
    loc_87c = xi_ld32(pnx_sp0 + (-2172));
    goto L_1023aa63;
L_1023a9d9: ;
E_1023a9d9:
    *out_eax = eax;
    *out_edx = edx;
    t397 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t398 = (XiFileManager_execUserDirectory(eax, ebp, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t399 = (*out_ecx);
    t400 = (*out_edx);
    eax = t398;
    ecx = t399;
    edx = t400;
    goto L_1023a9e4;
L_1023aadf: ;
E_1023aadf:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t485 = (free_IwGetPolIrcStts_1023e4c0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t486 = (*out_ecx);
    t487 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(t485));
    *out_ecx = t486;
    *out_edx = t487;
    t488 = (IwErrorConst(t485, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t489 = (*out_ecx);
    t490 = (*out_edx);
    eax = t488;
    ecx = t489;
    edx = t490;
L_1023ab77: ;
E_1023ab77:
    XI_GLOBAL(uint32_t, 0x10668fe4u) = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t491 = (Iw_load_and_execute_scheduler((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t492 = (*out_ecx);
    t493 = (*out_edx);
    *out_ecx = t492;
    *out_edx = t493;
    t494 = clearmenuall(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t495 = (*out_ecx);
    t496 = (*out_edx);
    *out_edx = t496;
    t497 = (LobbyUi_WaitForState1_wrapper(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t498 = (*out_edx);
    *out_edx = t498;
    t499 = (XI_GLOBAL(uint32_t, 0x10668fd8u));
    t500 = (CIwOnePic_fn_102396f0(XI_CAST(struct CIwOnePic *, t499), edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t501 = (*out_ecx);
    t502 = (*out_edx);
    *out_ecx = t501;
    *out_edx = t502;
    t503 = (LobbyScreen_ReleaseResource(ebp, 0u, edi, edx, esi, 0u, pf, sf, zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t504 = (*out_ecx);
    t505 = (*out_edx);
    *out_ecx = t504;
    *out_edx = t505;
    t506 = CharMakeProcess_shared_step((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx));
    t507 = (*out_ecx);
    t508 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    *out_ecx = t507;
    t509 = YmSoundElem_SetZoneVolume(0u, t508, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t510 = (*out_ecx);
    t511 = (*out_edx);
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x890u;
    *out_eax = (YmSoundElem_SetEffectVolume(0u, t511, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if ((XI_GLOBAL(uint32_t, 0x104566e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_1023abb9:
        xi_st16(XI_PTR(unsigned char *, eax) + (30), (uint16_t)(1u));
    }
E_1023abbf:
    *out_ebx = xi_ld32(pnx_sp0 + (-2176));
    *out_esi = xi_ld32(pnx_sp0 + (-2184));
    *out_edi = xi_ld32(pnx_sp0 + (-2188));
    *out_ebp = xi_ld32(pnx_sp0 + (-2180));
    return 0xfffffffeu;
L_1023aaf2: ;
E_1023aaf2:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x67u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t181 = (IwErrorConst(0x67u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t182 = (*out_edx);
    t183 = (XI_GLOBAL(uint32_t, 0x10668fccu));
    xi_st32(XI_PTR(unsigned char *, t183) + (24), (uint32_t)(0u));
    eax = t181;
    ecx = t183;
    edx = t182;
    goto L_1023ab77;
L_1023ab07: ;
E_1023ab07:
    XI_GLOBAL(uint32_t, 0x10668fe4u) = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t464 = (Iw_load_and_execute_scheduler((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t465 = (*out_ecx);
    t466 = (*out_edx);
    *out_ecx = t465;
    *out_edx = t466;
    t467 = clearmenuall(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t468 = (*out_ecx);
    t469 = (*out_edx);
    *out_edx = t469;
    t470 = (LobbyUi_WaitForState1_wrapper(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t471 = (*out_edx);
    *out_edx = t471;
    t472 = (XI_GLOBAL(uint32_t, 0x10668fd8u));
    t473 = (CIwOnePic_fn_102396f0(XI_CAST(struct CIwOnePic *, t472), edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t474 = (*out_ecx);
    t475 = (*out_edx);
    *out_ecx = t474;
    *out_edx = t475;
    t476 = (LobbyScreen_ReleaseResource(ebp, 0u, edi, edx, esi, 0u, pf, sf, zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t477 = (*out_ecx);
    t478 = (*out_edx);
    *out_ecx = t477;
    *out_edx = t478;
    t479 = CharMakeProcess_shared_step((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx));
    t480 = (*out_ecx);
    t481 = (*out_edx);
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    *out_ecx = t480;
    t482 = YmSoundElem_SetZoneVolume(0u, t481, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t483 = (*out_ecx);
    t484 = (*out_edx);
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x890u;
    *out_eax = (YmSoundElem_SetEffectVolume(0u, t484, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if ((XI_GLOBAL(uint32_t, 0x104566e8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_1023ab49:
        xi_st16(XI_PTR(unsigned char *, eax) + (30), (uint16_t)(1u));
    }
E_1023ab4d:
    *out_ebx = xi_ld32(pnx_sp0 + (-2176));
    *out_esi = xi_ld32(pnx_sp0 + (-2184));
    *out_edi = xi_ld32(pnx_sp0 + (-2188));
    *out_ebp = xi_ld32(pnx_sp0 + (-2180));
    return 0xffffffffu;
L_1023ab5b: ;
E_1023ab5b:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0x82u));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88cu);
    t455 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x82u, 0u, pnx_esp, 8u, 0x82u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t456 = (*out_ecx);
    t457 = (*out_edx);
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(t455));
    *out_ebx = 0u;
    *out_ecx = t456;
    *out_edx = t457;
    pnx_esp = pnx_sp0_src - 0x894u;
    t458 = (Iw_show_menu_and_wait(t455, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t459 = (*out_ecx);
    t460 = (*out_edx);
    xi_st32(pnx_sp0 + (-2204), (uint32_t)(0x75u));
    *out_ecx = t459;
    *out_edx = t460;
    pnx_esp = pnx_sp0_src - 0x898u;
    t461 = (IwErrorConst(0x75u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t462 = (*out_ecx);
    t463 = (*out_edx);
    eax = t461;
    ecx = t462;
    edx = t463;
    goto L_1023ab77;
    return eax;
}
