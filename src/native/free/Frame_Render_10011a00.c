/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10011a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Frame_Render_10011a00.h"
#include "AppMainLoop_AppendWithSpace_10001e70.h"
#include "App_DispatchSubState_10014170.h"
#include "App_SetErrorCode_100164c0.h"
#include "App_SetGlobalAndClearCamera_set_global_helper_10016400.h"
#include "App_SetSeqStep_10010ce0.h"
#include "App_StepGameState6_10013df0.h"
#include "App_StepGameState8_10014030.h"
#include "CApp_get_instance_10016410.h"
#include "CDx_CompositeUITarget_1000abe0.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "CEnv_UpdateStereoMode_1000d630.h"
#include "CMoTaskMng_DrawAll_10074c30.h"
#include "CTkInputCtrl_Loop_101579c0.h"
#include "CTkMenuMng_CTkMenuMng_OnCalc_1015fa00.h"
#include "CTkMenuMng_CTkMenuMng_OnDraw_1015f6a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_101604b0_101604b0.h"
#include "CTkMenuMng_fn_10160650_10160650.h"
#include "CTkMouse_ReptCalc_101248a0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "CXiMovie_CXiMovie_DrawFrame_1021d4c0.h"
#include "CYySoundElem_UpdateQueue_10036230.h"
#include "Dancer_WorldEnd_10251610.h"
#include "DebugOverlay_Draw_10003650.h"
#include "FontGlyphCache_GetCounterBlock_1025e0d0.h"
#include "Font_DrawPass_10038520.h"
#include "Font_QueueText_100384b0.h"
#include "FrameRender_ReturnTrue_10013ac0.h"
#include "Frame_Render_clear_global_helper_10123e90.h"
#include "Frame_Render_step_GetRenderTargetTop_100132b0.h"
#include "Frame_Render_step_XiPowerThreadResume_10013ad0.h"
#include "Frame_Render_step_sys_get_frame_delta_clamped_10005a40.h"
#include "Frame_Render_touch_globals_helper_10245b70.h"
#include "FsGameProc_101ab770.h"
#include "FsMacroController_onKeyDown_101a2e80.h"
#include "GammaRamp_ApplyIfChanged_10017230.h"
#include "Input_IsCursorActive_10008830.h"
#include "KO_MapLocation_fn_10009670_10009670.h"
#include "KO_MapLocation_fn_10009710_10009710.h"
#include "KO_MapLocation_fn_10009720_10009720.h"
#include "KO_MapLocation_fn_10009730_10009730.h"
#include "KO_MapLocation_fn_10009740_10009740.h"
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000a390_1000a390.h"
#include "KO_MapLocation_fn_1000a4f0_1000a4f0.h"
#include "KO_MapLocation_fn_1000a800_1000a800.h"
#include "KO_MapLocation_fn_1000a820_1000a820.h"
#include "KO_MapLocation_fn_1000aab0_1000aab0.h"
#include "KO_MapLocation_fn_1000ae40_1000ae40.h"
#include "KO_MapLocation_fn_1000bb10_1000bb10.h"
#include "KO_MapLocation_fn_1000bb20_1000bb20.h"
#include "KO_MapLocation_fn_1000bb90_1000bb90.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000c0b0_1000c0b0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MainFlow_MainFlow_pol_message_update_10014a30.h"
#include "MainFlow_draw_copyright_line_101d0b00.h"
#include "MainFlow_fn_100149b0_100149b0.h"
#include "MainFlow_fn_10014a20_10014a20.h"
#include "MainFlow_keyboard_shortcut_dispatch_101ae3e0.h"
#include "MainFlow_mouse_button_up_dispatch_100088f0.h"
#include "MainFlow_open_item_data_and_picture_10014120.h"
#include "MainFlow_open_title_picture_menu_10013f10.h"
#include "MainFlow_wait_menu_ok_10014ad0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_SYS_Init_100da6a0.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "Post_Afterimage_10012f40.h"
#include "Scene_GetTableValue_1025b580.h"
#include "StAvatarInfo_SendBytePairKind2_10253690.h"
#include "StDancer_Update_10251520.h"
#include "StOverlayRequest_100185a0.h"
#include "SysMove_10XiDateTimeFv_native_1018c2b0.h"
#include "TargetMenu_UpdatePendingRead_10154860.h"
#include "TexMgr_UploadPumpEntry_1003ab70.h"
#include "TextInputFiles_HandleMenuKeys_101ab820.h"
#include "XiErrDispose_100182e0.h"
#include "XiFileImpl__updateUserDirTimestamp_thunk_thunk_101c4ce0.h"
#include "XiFileManager_XiFileManager_forward_for_CharMakeProcess_101c4cd0.h"
#include "XiFileManager_dispatchFileSystemError_101c46a0.h"
#include "XiFileManager_execUserDirectory_101c4d10.h"
#include "XiFileManager_fn_101c4cc0_101c4cc0.h"
#include "XiZone_DrawScene_1018b860.h"
#include "XiZone_GetInstance_1018b130.h"
#include "YkMyroom_fn_101d5680_101d5680.h"
#include "YmDB_SetScreenCol_10015740.h"
#include "YmMusicServer_ReadFinish_100361d0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "ZoneMap_GetByteRef1CPlus10_10187000.h"
#include "ZoneMap_GetFloatRef1CPlus4_10186fe0.h"
#include "frame_set_skip_draw_flag_100163c0.h"
#include "frame_set_skip_update_flag_100163e0.h"
#include "frame_set_timer_slot_101037f0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "free_snprintf_10313507_10313507.h"
#include "gamepad_config_is_running_101bce30.h"
#include "item_data_files_close_10010520.h"
#include "menu_keytops3_fn_10239480_10239480.h"
#include "movie_dir_resolve_100139e0.h"
#include "music_resolve_bgw_path_10018850.h"
#include "project_world_to_screen_100276f0.h"

uint32_t Frame_Render(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[700];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 660;
double d2;
    double d218;
    double d374;
    double d388;
    double d400;
    double d405;
    double d406;
    double d407;
    double d408;
    double d411;
    double d415;
    double d420;
    double d421;
    double d422;
    double d424;
    double d425;
    double d431;
    double d432;
    double d438;
    double d440;
    double d441;
    double d444;
    double d445;
    double d446;
    double d453;
    double d460;
    double d461;
    double d462;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_238;
    double loc_238_f;
    double loc_240_f;
    uint32_t loc_244;
    uint32_t loc_248;
    uint32_t loc_24c;
    uint32_t loc_250;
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
    uint32_t t401;
    uint32_t t402;
    uint32_t t403;
    uint32_t t404;
    uint32_t t409;
    uint32_t t41;
    uint32_t t410;
    uint32_t t412;
    uint32_t t413;
    uint32_t t414;
    uint32_t t416;
    uint32_t t417;
    uint32_t t418;
    uint32_t t419;
    uint32_t t42;
    uint32_t t423;
    uint32_t t426;
    uint32_t t427;
    uint32_t t428;
    uint32_t t429;
    uint32_t t43;
    uint32_t t430;
    uint32_t t433;
    uint32_t t434;
    uint32_t t435;
    uint32_t t436;
    uint32_t t437;
    uint32_t t439;
    uint32_t t44;
    uint32_t t442;
    uint32_t t443;
    uint32_t t447;
    uint32_t t448;
    uint32_t t449;
    uint32_t t45;
    uint32_t t450;
    uint32_t t451;
    uint32_t t452;
    uint32_t t454;
    uint32_t t455;
    uint32_t t456;
    uint32_t t457;
    uint32_t t458;
    uint32_t t459;
    uint32_t t46;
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
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x10011a24u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-592)); in_esi = xi_ld32(pnx_sp0 + (-588)); in_ebp = xi_ld32(pnx_sp0 + (-584)); in_ebx = xi_ld32(pnx_sp0 + (-580)); *out_ebp = xi_ld32(pnx_sp0 + (-584)); *out_ebx = xi_ld32(pnx_sp0 + (-580)); *out_edi = xi_ld32(pnx_sp0 + (-592)); *out_esi = xi_ld32(pnx_sp0 + (-588)); goto E_10011a24;
    case 0x10011a34u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-592)); in_esi = xi_ld32(pnx_sp0 + (-588)); in_ebp = xi_ld32(pnx_sp0 + (-584)); in_ebx = xi_ld32(pnx_sp0 + (-580)); *out_ebp = xi_ld32(pnx_sp0 + (-584)); *out_ebx = xi_ld32(pnx_sp0 + (-580)); *out_edi = xi_ld32(pnx_sp0 + (-592)); *out_esi = xi_ld32(pnx_sp0 + (-588)); goto E_10011a34;
    case 0x10011a3cu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-592)); in_esi = xi_ld32(pnx_sp0 + (-588)); in_ebp = xi_ld32(pnx_sp0 + (-584)); in_ebx = xi_ld32(pnx_sp0 + (-580)); *out_ebp = xi_ld32(pnx_sp0 + (-584)); *out_ebx = xi_ld32(pnx_sp0 + (-580)); *out_edi = xi_ld32(pnx_sp0 + (-592)); *out_esi = xi_ld32(pnx_sp0 + (-588)); goto E_10011a3c;
    case 0x10011a3fu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-592)); in_esi = xi_ld32(pnx_sp0 + (-588)); in_ebp = xi_ld32(pnx_sp0 + (-584)); in_ebx = xi_ld32(pnx_sp0 + (-580)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-584)); *out_ebx = xi_ld32(pnx_sp0 + (-580)); *out_edi = xi_ld32(pnx_sp0 + (-592)); *out_esi = xi_ld32(pnx_sp0 + (-588)); goto E_10011a3f;
    case 0x10011a44u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011a44;
    case 0x10011a4cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_10011a4c;
    case 0x10011a57u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011a57;
    case 0x10011a5bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_10011a5b;
    case 0x10011a6cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_10011a6c;
    case 0x10011a73u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_10011a73;
    case 0x10011a83u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_10011a83;
    case 0x10011a8au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_10011a8a;
    case 0x10011a9au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011a9a;
    case 0x10011aa5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011aa5;
    case 0x10011ab0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011ab0;
    case 0x10011abbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011abb;
    case 0x10011ac6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011ac6;
    case 0x10011ad0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011ad0;
    case 0x10011ad6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011ad6;
    case 0x10011adau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011ada;
    case 0x10011adfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011adf;
    case 0x10011aeau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011aea;
    case 0x10011aeeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011aee;
    case 0x10011b0eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011b0e;
    case 0x10011b28u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011b28;
    case 0x10011b35u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011b35;
    case 0x10011b55u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011b55;
    case 0x10011b73u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011b73;
    case 0x10011b8cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011b8c;
    case 0x10011b98u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011b98;
    case 0x10011ba3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011ba3;
    case 0x10011baeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bae;
    case 0x10011bb7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bb7;
    case 0x10011bc5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bc5;
    case 0x10011bcau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bca;
    case 0x10011bceu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bce;
    case 0x10011bdcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bdc;
    case 0x10011be1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011be1;
    case 0x10011beeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bee;
    case 0x10011bf5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bf5;
    case 0x10011bffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011bff;
    case 0x10011c07u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c07;
    case 0x10011c0eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c0e;
    case 0x10011c19u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c19;
    case 0x10011c23u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c23;
    case 0x10011c2bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c2b;
    case 0x10011c32u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c32;
    case 0x10011c3cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c3c;
    case 0x10011c44u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c44;
    case 0x10011c4au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c4a;
    case 0x10011c50u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c50;
    case 0x10011c55u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c55;
    case 0x10011c5du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c5d;
    case 0x10011c67u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c67;
    case 0x10011c6fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c6f;
    case 0x10011c81u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c81;
    case 0x10011c86u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c86;
    case 0x10011c91u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c91;
    case 0x10011c9cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011c9c;
    case 0x10011ca7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011ca7;
    case 0x10011cb4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011cb4;
    case 0x10011cb9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011cb9;
    case 0x10011cbfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011cbf;
    case 0x10011cc9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011cc9;
    case 0x10011cd4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011cd4;
    case 0x10011cddu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011cdd;
    case 0x10011ce9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011ce9;
    case 0x10011cf0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011cf0;
    case 0x10011cffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011cff;
    case 0x10011d0fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011d0f;
    case 0x10011d4fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011d4f;
    case 0x10011d57u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011d57;
    case 0x10011d63u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011d63;
    case 0x10011d6fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011d6f;
    case 0x10011d7fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011d7f;
    case 0x10011d85u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011d85;
    case 0x10011d99u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011d99;
    case 0x10011da7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011da7;
    case 0x10011db2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011db2;
    case 0x10011dc7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011dc7;
    case 0x10011dccu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011dcc;
    case 0x10011dd7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011dd7;
    case 0x10011ddfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011ddf;
    case 0x10011de2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011de2;
    case 0x10011de9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011de9;
    case 0x10011dfeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011dfe;
    case 0x10011e04u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e04;
    case 0x10011e0au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e0a;
    case 0x10011e10u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e10;
    case 0x10011e43u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e43;
    case 0x10011e48u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e48;
    case 0x10011e4eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e4e;
    case 0x10011e6bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e6b;
    case 0x10011e71u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e71;
    case 0x10011e76u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e76;
    case 0x10011e7bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e7b;
    case 0x10011e83u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e83;
    case 0x10011e8bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e8b;
    case 0x10011e92u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e92;
    case 0x10011e9au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011e9a;
    case 0x10011ea6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011ea6;
    case 0x10011ebau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011eba;
    case 0x10011ec4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011ec4;
    case 0x10011eeau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011eea;
    case 0x10011ef5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011ef5;
    case 0x10011ef9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011ef9;
    case 0x10011f00u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f00;
    case 0x10011f0bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f0b;
    case 0x10011f1au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f1a;
    case 0x10011f1fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f1f;
    case 0x10011f29u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f29;
    case 0x10011f36u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f36;
    case 0x10011f3eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f3e;
    case 0x10011f4au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f4a;
    case 0x10011f51u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f51;
    case 0x10011f59u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f59;
    case 0x10011f61u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f61;
    case 0x10011f6cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f6c;
    case 0x10011f76u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f76;
    case 0x10011f7fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f7f;
    case 0x10011f91u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011f91;
    case 0x10011fa6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011fa6;
    case 0x10011fb2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011fb2;
    case 0x10011fc3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011fc3;
    case 0x10011fcbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10011fcb;
    case 0x10011fd1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011fd1;
    case 0x10011fd8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011fd8;
    case 0x10011fe4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011fe4;
    case 0x1001200bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001200b;
    case 0x10012020u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012020;
    case 0x1001202cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001202c;
    case 0x10012030u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012030;
    case 0x1001203bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001203b;
    case 0x1001203fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001203f;
    case 0x1001204au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001204a;
    case 0x1001205cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001205c;
    case 0x10012068u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012068;
    case 0x10012071u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012071;
    case 0x10012080u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012080;
    case 0x1001208du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001208d;
    case 0x10012095u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012095;
    case 0x100120a1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120a1;
    case 0x100120aeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120ae;
    case 0x100120b6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120b6;
    case 0x100120c2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120c2;
    case 0x100120cfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120cf;
    case 0x100120d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120d7;
    case 0x100120e3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120e3;
    case 0x100120f0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120f0;
    case 0x100120f8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100120f8;
    case 0x10012104u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012104;
    case 0x1001210bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001210b;
    case 0x10012110u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012110;
    case 0x10012116u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012116;
    case 0x10012124u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012124;
    case 0x1001212cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001212c;
    case 0x10012131u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012131;
    case 0x1001214cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001214c;
    case 0x1001214eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001214e;
    case 0x10012169u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012169;
    case 0x1001216du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001216d;
    case 0x10012172u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012172;
    case 0x1001217fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001217f;
    case 0x10012191u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10012191;
    case 0x1001219au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001219a;
    case 0x1001219fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1001219f;
    case 0x100121bbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100121bb;
    case 0x100121bdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100121bd;
    case 0x100121c4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100121c4;
    case 0x100121d9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100121d9;
    case 0x100121deu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100121de;
    case 0x100121e9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100121e9;
    case 0x100121f5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100121f5;
    case 0x10012200u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012200;
    case 0x1001220cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001220c;
    case 0x1001221eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001221e;
    case 0x1001222cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001222c;
    case 0x10012231u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012231;
    case 0x10012239u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012239;
    case 0x1001224fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001224f;
    case 0x10012266u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012266;
    case 0x1001227du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001227d;
    case 0x10012294u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012294;
    case 0x100122abu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100122ab;
    case 0x100122c2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100122c2;
    case 0x100122d9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100122d9;
    case 0x100122f0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100122f0;
    case 0x10012307u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012307;
    case 0x1001231fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001231f;
    case 0x10012337u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012337;
    case 0x1001234cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001234c;
    case 0x10012361u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012361;
    case 0x10012381u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012381;
    case 0x1001239au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001239a;
    case 0x100123a7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100123a7;
    case 0x100123bdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100123bd;
    case 0x100123d2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100123d2;
    case 0x100123fdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100123fd;
    case 0x10012413u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012413;
    case 0x10012428u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012428;
    case 0x1001243cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001243c;
    case 0x1001244bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001244b;
    case 0x10012465u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012465;
    case 0x1001246au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001246a;
    case 0x10012471u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012471;
    case 0x1001247au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001247a;
    case 0x100124b5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100124b5;
    case 0x100124cau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100124ca;
    case 0x100124e1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100124e1;
    case 0x100124f8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100124f8;
    case 0x1001250fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001250f;
    case 0x10012526u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012526;
    case 0x1001253du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001253d;
    case 0x10012554u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012554;
    case 0x1001256au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001256a;
    case 0x10012581u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012581;
    case 0x10012598u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012598;
    case 0x100125aeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100125ae;
    case 0x100125c6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100125c6;
    case 0x100125deu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100125de;
    case 0x100125f3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100125f3;
    case 0x10012608u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012608;
    case 0x10012648u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012648;
    case 0x10012683u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012683;
    case 0x10012699u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012699;
    case 0x100126a6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100126a6;
    case 0x100126e2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100126e2;
    case 0x1001274au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001274a;
    case 0x1001275eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001275e;
    case 0x10012773u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012773;
    case 0x1001277eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001277e;
    case 0x10012787u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012787;
    case 0x10012791u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012791;
    case 0x1001279du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001279d;
    case 0x100127a4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100127a4;
    case 0x100127a7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100127a7;
    case 0x100127c0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100127c0;
    case 0x100127c8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100127c8;
    case 0x100127d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100127d7;
    case 0x100127ebu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100127eb;
    case 0x100127ffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100127ff;
    case 0x10012826u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012826;
    case 0x1001283bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001283b;
    case 0x10012851u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012851;
    case 0x1001286au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001286a;
    case 0x10012875u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012875;
    case 0x10012880u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012880;
    case 0x10012885u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012885;
    case 0x10012890u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012890;
    case 0x1001289au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001289a;
    case 0x1001289fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001289f;
    case 0x100128aau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128aa;
    case 0x100128b4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128b4;
    case 0x100128b9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128b9;
    case 0x100128c3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128c3;
    case 0x100128c8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128c8;
    case 0x100128d2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128d2;
    case 0x100128d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128d7;
    case 0x100128e1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128e1;
    case 0x100128ebu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128eb;
    case 0x100128f0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128f0;
    case 0x100128fbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100128fb;
    case 0x10012900u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012900;
    case 0x10012905u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012905;
    case 0x1001290cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001290c;
    case 0x1001291bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001291b;
    case 0x10012923u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012923;
    case 0x1001292du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001292d;
    case 0x1001293fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001293f;
    case 0x10012949u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012949;
    case 0x10012953u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012953;
    case 0x10012958u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012958;
    case 0x1001295fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001295f;
    case 0x10012964u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012964;
    case 0x1001296bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001296b;
    case 0x10012971u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012971;
    case 0x1001297fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001297f;
    case 0x10012989u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012989;
    case 0x1001298eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001298e;
    case 0x10012998u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012998;
    case 0x1001299du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001299d;
    case 0x100129a8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100129a8;
    case 0x100129b6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100129b6;
    case 0x100129beu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100129be;
    case 0x100129c5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100129c5;
    case 0x100129dcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100129dc;
    case 0x100129e2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100129e2;
    case 0x100129efu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100129ef;
    case 0x10012a1au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012a1a;
    case 0x10012a1fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012a1f;
    case 0x10012a24u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012a24;
    case 0x10012a29u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012a29;
    case 0x10012a31u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012a31;
    case 0x10012a35u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10012a35;
    case 0x10012a7fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012a7f;
    case 0x10012a84u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012a84;
    case 0x10012a99u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012a99;
    case 0x10012aa1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012aa1;
    case 0x10012aaau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012aaa;
    case 0x10012ab0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012ab0;
    case 0x10012acdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012acd;
    case 0x10012aefu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012aef;
    case 0x10012afau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012afa;
    case 0x10012b05u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012b05;
    case 0x10012b12u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012b12;
    case 0x10012b20u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012b20;
    case 0x10012b2bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012b2b;
    case 0x10012b57u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012b57;
    case 0x10012b62u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012b62;
    case 0x10012b66u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012b66;
    case 0x10012b6du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012b6d;
    case 0x10012b7bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012b7b;
    case 0x10012b89u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012b89;
    case 0x10012b94u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012b94;
    case 0x10012bb3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012bb3;
    case 0x10012bc2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012bc2;
    case 0x10012bc4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012bc4;
    case 0x10012bc6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012bc6;
    case 0x10012bceu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012bce;
    case 0x10012bdeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012bde;
    case 0x10012bf8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012bf8;
    case 0x10012c1eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c1e;
    case 0x10012c30u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c30;
    case 0x10012c41u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c41;
    case 0x10012c5eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_240_f = xi_ldf32(pnx_sp0 + (-576)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c5e;
    case 0x10012c65u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_240_f = xi_ldf32(pnx_sp0 + (-576)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c65;
    case 0x10012c77u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_240_f = xi_ldf32(pnx_sp0 + (-576)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c77;
    case 0x10012c7eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_240_f = xi_ldf32(pnx_sp0 + (-576)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c7e;
    case 0x10012c8du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_240_f = xi_ldf32(pnx_sp0 + (-576)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c8d;
    case 0x10012c95u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_240_f = xi_ldf32(pnx_sp0 + (-576)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012c95;
    case 0x10012cb5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012cb5;
    case 0x10012cb8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012cb8;
    case 0x10012cc3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012cc3;
    case 0x10012cc8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012cc8;
    case 0x10012cdfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_240_f = xi_ldf32(pnx_sp0 + (-576)); goto E_10012cdf;
    case 0x10012ceau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012cea;
    case 0x10012cfcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012cfc;
    case 0x10012d04u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012d04;
    case 0x10012d30u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238 = xi_ld32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012d30;
    case 0x10012d36u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238 = xi_ld32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012d36;
    case 0x10012d55u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012d55;
    case 0x10012d57u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012d57;
    case 0x10012d64u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012d64;
    case 0x10012d6bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012d6b;
    case 0x10012d72u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012d72;
    case 0x10012d81u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); goto E_10012d81;
    case 0x10012d9bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012d9b;
    case 0x10012dabu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012dab;
    case 0x10012db8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012db8;
    case 0x10012dbdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); goto E_10012dbd;
    case 0x10012dcfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); goto E_10012dcf;
    case 0x10012ddcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10012ddc;
    case 0x10012df0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238_f = xi_ldf32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012df0;
    case 0x10012dffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238_f = xi_ldf32(pnx_sp0 + (-568)); goto E_10012dff;
    case 0x10012e0bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012e0b;
    case 0x10012e11u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238_f = xi_ldf32(pnx_sp0 + (-568)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10012e11;
    case 0x10012e13u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238_f = xi_ldf32(pnx_sp0 + (-568)); goto E_10012e13;
    case 0x10012e1eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_240_f = xi_ldf32(pnx_sp0 + (-576)); loc_238_f = xi_ldf32(pnx_sp0 + (-568)); goto E_10012e1e;
    case 0x10012e23u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012e23;
    case 0x10012e50u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012e50;
    case 0x10012e85u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_10012e85;
    case 0x10012e8au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_10012e8a;
    case 0x10012e94u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_10012e94;
    case 0x10012e9bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_10012e9b;
    case 0x10012e9fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_10012e9f;
    case 0x10012ea6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_10012ea6;
    case 0x10012eabu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_10012eab;
    case 0x10012ec5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012ec5;
    case 0x10012ed2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012ed2;
    case 0x10012eddu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10012edd;
    default: break;
    }
E_10011a00:
    xi_st32(pnx_sp0 + (-580), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint32_t, 0x104566e8u));
    XI_GLOBAL(uint32_t, 0x10456904u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(0u);
;
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_244 = in_ebx;
        loc_248 = in_ebp;
        loc_24c = in_esi;
        loc_250 = in_edi;
    }
    else
    {
        edi = t1;
E_10011a24:
        d2 = (double)xi_ldf32(self + (40));
        if (!(d2 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
        {
            eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10011a3c:
            x0 = (double)xi_ldf32(self + (40));
        }
        else
        {
            eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10011a34:
            x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
        }
E_10011a3f:
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (-632), xi_ld32(pnx_sp0 + (-592)));

        t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
E_10011a44:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t5 = (CEnv_UpdateStereoMode(edi, eax), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
        loc_244 = xi_ld32(pnx_sp0 + (-580));
        loc_248 = xi_ld32(pnx_sp0 + (-584));
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
    }
E_10011a4c:
    *out_eax = eax;
    t7 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t8 = (KO_MapLocation_fn_10009710(eax, t7, edx, &pnx_callee_eax), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
E_10011a57:
    if ((uint8_t)eax != 0u) goto L_10011a9a;
E_10011a5b:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (28), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        goto L_10011a83;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
E_10011a6c:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0xau));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t11 = (App_SetErrorCode(0xau), 0u);
    eax = t11;
E_10011a73:
    *out_ebx = xi_ld32(pnx_sp0 + (-580));
    *out_esi = xi_ld32(pnx_sp0 + (-588));
    *out_edi = xi_ld32(pnx_sp0 + (-592));
    *out_ebp = xi_ld32(pnx_sp0 + (-584));
    return eax & 0xffffff00u;
L_10011a83: ;
E_10011a83:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(3u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t12 = (App_SetErrorCode(3u), 0u);
    eax = t12;
E_10011a8a:
    *out_ebx = xi_ld32(pnx_sp0 + (-580));
    *out_esi = xi_ld32(pnx_sp0 + (-588));
    *out_edi = xi_ld32(pnx_sp0 + (-592));
    *out_ebp = xi_ld32(pnx_sp0 + (-584));
    return eax & 0xffffff00u;
L_10011a9a: ;
E_10011a9a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t13 = (KO_MapLocation_fn_10009730(eax, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t14 = machine_edx;
    eax = t13;
    edx = t14;
E_10011aa5:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t15 = (CDx_SetDefaultRenderState(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), eax, (XI_GLOBAL(uint32_t, 0x1045666cu)), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t16 = machine_edx;
    eax = t15;
    edx = t16;
E_10011ab0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t17 = (KO_MapLocation_fn_1000bb10(), 0u);
    t18 = machine_edx;
    eax = t17;
    edx = t18;
E_10011abb:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t19 = (TexMgr_UploadPumpEntry(eax, (XI_GLOBAL(uint32_t, 0x1047b970u)), edx, &pnx_callee_eax), 0u);
    t20 = machine_edx;
    eax = t19;
    edx = t20;
E_10011ac6:
    if ((XI_GLOBAL(uint32_t, 0x10455c20u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
E_10011ad0:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t21 = Input_IsCursorActive(XI_CAST(unsigned char *, ecx), 0u, 0u, &pnx_callee_eax);
        t22 = in_ecx;
        t23 = machine_edx;
        eax = t21;
        ecx = t22;
        edx = t23;
E_10011ad6:
        if ((uint8_t)eax != 0u)
        {
E_10011ada:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t24 = pnx_gcall(0x1019c5b0u, 0x0u, 0u, 0u, 0u, 0u);
            t25 = machine_edx;
            eax = t24;
            edx = t25;
        }
    }
E_10011adf:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t26 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, (XI_GLOBAL(uint32_t, 0x104566e8u))));
    eax = t26;
E_10011aea:
    if ((uint8_t)eax != 0u)
    {
E_10011aee:
        t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (424));
        xi_st32(pnx_sp0 + (-596), (uint32_t)(t27));
        t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (416));
        xi_st32(pnx_sp0 + (-600), (uint32_t)(t28));
        t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (408));
        xi_st32(pnx_sp0 + (-604), (uint32_t)(t29));
        *out_ebx = 0u;
        *out_edx = t29;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        (KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t29, t28, t27, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t30 = machine_edx;
        edx = t30;
E_10011b0e:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)(0x3f800000u));
        t31 = xi_ld32(self + (776));
        xi_st32(pnx_sp0 + (-604), (uint32_t)(t31));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(3u));
        *out_eax = t31;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t32 = (KO_MapLocation_fn_1000a390(3u, t31, 0x3f800000u, 0u, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
        t33 = machine_edx;
        eax = t32;
        edx = t33;
E_10011b28:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, edx), 0u);
    }
E_10011b35:
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (420));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(t34));
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (412));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(t35));
    t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t36));
    *out_ebx = 0u;
    *out_eax = t34;
    *out_edx = t35;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t37 = (KO_MapLocation_fn_1000a800(t36, t35, t34, eax, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx, &pnx_callee_eax), 0u);
    t38 = machine_edx;
    eax = t37;
    edx = t38;
E_10011b55:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x3f800000u));
    t39 = xi_ld32(self + (776));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(3u));
    t40 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st8(pnx_sp0 + (-569), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (KO_MapLocation_fn_1000a390(3u, t39, 0x3f800000u, 0u, t40, edx), 0u);
E_10011b73:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0xa0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10011b98;
    }
E_10011b8c:
    xi_st32(self + (68), (uint32_t)(0xdu));
L_10011cb9: ;
E_10011cb9:
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
L_10011cbf: ;
E_10011cbf:
    if (xi_ld32(self + (68)) == xi_ld32(self + (64)))
    {
        ecx = xi_ld32(self + (64));
    }
    else
    {
        eax = xi_ld32(self + (68));
E_10011cc9:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
        xi_st32(self + (64), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        (App_SetSeqStep((uint32_t *)(uintptr_t)(uintptr_t)(self), xi_ld32(pnx_sp0 + (-596))), 0u);
        t68 = in_ecx;
        ecx = t68;
E_10011cd4:
        xi_st32(self + (72), (uint32_t)(0u));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    }
E_10011cdd:
    if (xi_ld32(self + (68)) > 0x11u)
    {
        edi = 0xcu;
        goto L_100121c4;
    }
    eax = xi_ld32(self + (68));
E_10011ce9:
    t69 = xi_ld32(XI_PTR(unsigned char *, 0x10012eecu + eax * 4u));
    switch (t69 - XI_RD)
    {
    case 0x10011cf0u: goto L_10011cf0;
    case 0x10011d6fu: goto L_10011d6f;
    case 0x10011e83u: goto L_10011e83;
    case 0x10011ea6u: goto L_10011ea6;
    case 0x10011f1fu: goto L_10011f1f;
    case 0x10011f4au: goto L_10011f4a;
    case 0x10011fb2u: goto L_10011fb2;
    case 0x10012080u: goto L_10012080;
    case 0x100120a1u: goto L_100120a1;
    case 0x100120c2u: goto L_100120c2;
    case 0x100120e3u: goto L_100120e3;
    case 0x10012104u: goto L_10012104;
    case 0x10012110u: goto L_10012110;
    case 0x1001214eu: goto L_1001214e;
    case 0x1001219au: goto L_1001219a;
    case 0x100121c4u: edi = 0xcu; goto L_100121c4;
    default: XI_TRAP(0x10011ce9u, "switch");
    }
    return 0;
L_10011b98: ;
E_10011b98:
    if (xi_ld32(self + (68)) == 0x11u) goto L_10011cbf;
    ecx = xi_ld32(self + (68));
E_10011ba3:
    if (eax == 0x90u) goto L_10011cbf;
E_10011bae:
    if (ecx == 0xdu) goto L_10011c6f;
E_10011bb7:
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
        goto L_10011c4a;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_10011bc5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t41 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t42 = in_ecx;
    t43 = machine_edx;
    eax = t41;
    ecx = t42;
    edx = t43;
E_10011bca:
    if (eax != 0xcu) goto L_10011bdc;
E_10011bce:
    xi_st32(self + (68), (uint32_t)(0x11u));
    XI_GLOBAL(uint32_t, 0x10456948u) = (uint32_t)(0xcu);
;
    edi = 0xcu;
L_100121c4: ;
E_100121c4:
    t177 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st8(XI_PTR(unsigned char *, t177) + (2088), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10455af8u)) == 0u)
    {
        eax = t177;
    }
    else
    {
        eax = t177;
        ecx = (XI_GLOBAL(uint32_t, 0x10455af8u));
E_100121d9:
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t178 = (DebugOverlay_Draw(eax, ecx, edx), 0u);
        t179 = machine_edx;
        eax = t178;
        edx = t179;
    }
E_100121de:
    *out_edx = edx;
    t180 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t181 = (CDx_SetDefaultRenderState(XI_CAST(unsigned char *, t180), eax, t180, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t182 = in_ecx;
    t183 = machine_edx;
    eax = t181;
    ecx = t182;
    edx = t183;
E_100121e9:
    t184 = (XI_GLOBAL(uint32_t, 0x10456ad8u));
    if (t184 != 0u)
    {
E_100121f5:
        t185 = xi_ld8(pnx_sp0 + (-569));
        if ((uint8_t)t185 == 1u)
        {
E_10012200:
            t186 = (XI_GLOBAL(uint32_t, 0x10666e7cu));
            if (t186 == 0u)
            {
E_1001220c:
                t187 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (448));
                if (t187 == 0u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                }
                else
                {
E_1001221e:
                    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) == 0u)
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
                    }
                    else
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
E_1001222c:
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                        t188 = (ZoneMap_GetByteRef1CPlus10(ecx, &pnx_callee_eax), 0u);
                        t189 = in_ecx;
                        t190 = machine_edx;
                        eax = t188;
                        ecx = t189;
                        edx = t190;
E_10012231:
                        if (eax != 0u)
                        {
E_10012239:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0xbu));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t191 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t191));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t191) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t191) + (0))), (uint32_t)(uintptr_t)(t191), 0u, 0xbu, 0u);
E_1001224f:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0x10u));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t192 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t192));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t192) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t192) + (0))), (uint32_t)(uintptr_t)(t192), 0u, 0x10u, 2u);
E_10012266:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0x11u));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t193 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t193));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t193) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t193) + (0))), (uint32_t)(uintptr_t)(t193), 0u, 0x11u, 2u);
E_1001227d:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(3u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0xdu));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t194 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t194));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t194) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t194) + (0))), (uint32_t)(uintptr_t)(t194), 0u, 0xdu, 3u);
E_10012294:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(3u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t195 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t195));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t195) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t195) + (0))), (uint32_t)(uintptr_t)(t195), 0u, 0xeu, 3u);
E_100122ab:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t196 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t196));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t196) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t196) + (0))), (uint32_t)(uintptr_t)(t196), 0u, 1u, 2u);
E_100122c2:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t197 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t197));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t197) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t197) + (0))), (uint32_t)(uintptr_t)(t197), 0u, 2u, 2u);
E_100122d9:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t198 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t198));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t198) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t198) + (0))), (uint32_t)(uintptr_t)(t198), 0u, 4u, 2u);
E_100122f0:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(5u));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
                            t199 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t199));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t199) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t199) + (0))), (uint32_t)(uintptr_t)(t199), 0u, 5u, 2u);
E_10012307:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(1u));
                            t200 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t200));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t200) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t200) + (0))), (uint32_t)(uintptr_t)(t200), 1u, 4u, 1u);
E_1001231f:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(1u));
                            t201 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-608), (uint32_t)(t201));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t201), 1u, 1u, 1u);
E_10012337:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(7u));
                            t202 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(t202));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t202) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t202) + (0))), (uint32_t)(uintptr_t)(t202), 7u, 0u);
E_1001234c:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
                            t203 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(t203));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t203) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t203) + (0))), (uint32_t)(uintptr_t)(t203), 0xeu, 0u);
E_10012361:
                            t204 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (456));
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(t204));
                            t205 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (452));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(t205));
                            t206 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (448));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(t206));
                            *out_ebx = 0u;
                            *out_edx = t206;
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            (KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t206, t205, t204, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                            t207 = machine_edx;
                            edx = t207;
E_10012381:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(0xffffffffu));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0x80808080u));
                            t208 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(t208));
                            *out_eax = t208;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            t209 = (KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t208, 0x80808080u), 0u);
                            t210 = machine_edx;
                            eax = t209;
                            edx = t210;
E_1001239a:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, edx), 0u);
E_100123a7:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(7u));
                            t211 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(t211));
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, t211) + (0));
                            t212 = xi_ld32(XI_PTR(unsigned char *, t211) + (0));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t212) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t211), 7u, 1u);
                            t213 = machine_edx;
                            edx = t213;
E_100123bd:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
                            t214 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-604), (uint32_t)(t214));
                            *out_eax = t214;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            t215 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t214) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t214) + (0))), (uint32_t)(uintptr_t)(t214), 0xeu, 1u);
                            t216 = machine_edx;
                            eax = t215;
                            edx = t216;
E_100123d2:
                            xi_st32(pnx_sp0 + (-568), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-564), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-560), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-556), (uint32_t)(0x3f800000u));
                            *out_eax = eax;
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            t217 = ZoneMap_GetFloatRef1CPlus4(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), &pnx_callee_st, &pnx_callee_top, 0u);
                            d218 = xi_fpop(pnx_st, pnx_top);
                            eax = t217;
                            x0 = d218;
E_100123fd:
                            xi_stf32(pnx_sp0 + (-560), (float)((float)(double)(float)-x0));
                            xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568))));
                            *out_eax = eax;
                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t219 = (uint32_t)(uintptr_t)((KzObject_SetPosFromVec((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x294u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568)), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
                            t220 = machine_edx;
                            eax = t219;
                            edx = t220;
E_10012413:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(0x104568a8u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(0x100u));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, 0x104568a8u, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
                            t221 = machine_edx;
                            edx = t221;
E_10012428:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(2u));
                            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u);
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t222 = (uint32_t)(uintptr_t)((KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u), (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u));
                            eax = t222;
E_1001243c:
                            xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568))));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568))));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            (project_world_to_screen((uint32_t)(uintptr_t)(pnx_sp0 + (-568)), (uint32_t)(uintptr_t)(pnx_sp0 + (-568)), ecx, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
E_1001244b:
                            t223 = xi_ld32(pnx_sp0 + (-560));
                            xi_st32(pnx_sp0 + (-596), (uint32_t)(t223));
                            t224 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (448));
                            xi_st32(pnx_sp0 + (-600), (uint32_t)(t224));
                            *out_edx = t224;
                            t225 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                            t226 = (KO_MapLocation_fn_1000aab0(0u, XI_CAST(struct KO_MapLocation *, t225), t224, t223, t223, t225, machine_edx, in_esi, t223, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
                            t227 = in_ecx;
                            t228 = machine_edx;
                            eax = t226;
                            ecx = t227;
                            edx = t228;
                        }
                    }
                }
            }
        }
    }
E_10012465:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t229 = (Post_Afterimage(ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t230 = machine_edx;
    eax = t229;
    edx = t230;
E_1001246a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t231 = (uint32_t)(uintptr_t)((Frame_Render_step_GetRenderTargetTop((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, 0u, edi, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t232 = in_ecx;
    t233 = machine_edx;
    eax = t231;
    ecx = t232;
    edx = t233;
E_10012471:
    if ((XI_GLOBAL(uint32_t, 0x10350174u)) < 0x80u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10350174u));
E_1001247a:
        t234 = xi_ld8(self + (802));
        t235 = xi_ld8(self + (801));
        xi_st8(pnx_sp0 + (-574), (uint8_t)((uint8_t)((uint8_t)((uint8_t)eax + t234) + 0x80u)));
        t236 = xi_ld8(self + (800));
        xi_st8(pnx_sp0 + (-575), (uint8_t)((uint8_t)((uint8_t)((uint8_t)eax + t235) + 0x80u)));
        xi_st8(pnx_sp0 + (-573), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-576), (uint8_t)((uint8_t)((uint8_t)((uint8_t)eax + t236) + 0x80u)));
        t237 = xi_ld32(pnx_sp0 + (-576));
        xi_st32(self + (824), (uint32_t)(t237));
        edx = t237;
    }
E_100124b5:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t238 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t238));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t238) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t238) + (0))), (uint32_t)(uintptr_t)(t238), 0u, 0xbu, 0u);
E_100124ca:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t239 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t239));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t239) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t239) + (0))), (uint32_t)(uintptr_t)(t239), 0u, 0x10u, 2u);
E_100124e1:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t240 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t240));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t240) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t240) + (0))), (uint32_t)(uintptr_t)(t240), 0u, 0x11u, 2u);
E_100124f8:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t241 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t241));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t241) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t241) + (0))), (uint32_t)(uintptr_t)(t241), 0u, 0xdu, 3u);
E_1001250f:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t242 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t242));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t242) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t242) + (0))), (uint32_t)(uintptr_t)(t242), 0u, 0xeu, 3u);
E_10012526:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t243 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t243));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t243) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t243) + (0))), (uint32_t)(uintptr_t)(t243), 0u, 1u, 5u);
E_1001253d:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t244 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t244));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t244) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t244) + (0))), (uint32_t)(uintptr_t)(t244), 0u, 2u, 2u);
E_10012554:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t245 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t245));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t245) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t245) + (0))), (uint32_t)(uintptr_t)(t245), 0u, 3u, 0u);
E_1001256a:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t246 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t246));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t246) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t246) + (0))), (uint32_t)(uintptr_t)(t246), 0u, 4u, 5u);
E_10012581:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t247 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t247));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t247) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t247) + (0))), (uint32_t)(uintptr_t)(t247), 0u, 5u, 2u);
E_10012598:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t248 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t248));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t248), 0u, 6u, 0u);
E_100125ae:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(1u));
    t249 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t249));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t249) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t249) + (0))), (uint32_t)(uintptr_t)(t249), 1u, 4u, 1u);
E_100125c6:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(1u));
    t250 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t250));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t250) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t250) + (0))), (uint32_t)(uintptr_t)(t250), 1u, 1u, 1u);
E_100125de:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(7u));
    t251 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t251));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t251) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t251) + (0))), (uint32_t)(uintptr_t)(t251), 7u, 0u);
E_100125f3:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
    t252 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t252));
    *out_eax = t252;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t253 = xi_ld32(XI_PTR(unsigned char *, t252) + (0));
    t254 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t255 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t253) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t253), (uint32_t)(uintptr_t)(t252), 0xeu, 0u);
    t256 = in_ecx;
    t257 = machine_edx;
    eax = t255;
    ecx = t256;
    edx = t257;
E_10012608:
    t258 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t259 = xi_ld16(self + (24));
    t260 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t261 = (XI_GLOBAL(uint32_t, 0x106218bau));
    t262 = (XI_GLOBAL(uint32_t, 0x106218b6u));
    xi_st16(pnx_sp0 + (-568), (uint16_t)((uint16_t)t260));
    XI_GLOBAL(uint32_t, 0x106218b8u) = (uint16_t)((uint16_t)t259);
;
    t263 = xi_ld16(self + (26));
    xi_st16(pnx_sp0 + (-564), (uint16_t)((uint16_t)t258));
    XI_GLOBAL(uint32_t, 0x106218bau) = (uint16_t)((uint16_t)t263);
;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = (eax & 0xffff0000u) | t258;
    *out_ecx = (ecx & 0xffff0000u) | t259;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t264 = (MainFlow_draw_copyright_line(ebp, 0u, ecx, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t265 = in_ecx;
    eax = t264;
    ecx = t265;
    ebp = t261;
    edi = (edi & 0xffff0000u) | t262;
E_10012648:
    t266 = xi_ld16(pnx_sp0 + (-564));
    t267 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x106218b4u) = (uint16_t)(xi_ld16(pnx_sp0 + (-568)));
;
    XI_GLOBAL(uint32_t, 0x106218b6u) = (uint16_t)((uint16_t)edi);
;
    XI_GLOBAL(uint32_t, 0x106218b8u) = (uint16_t)((uint16_t)t266);
;
    XI_GLOBAL(uint32_t, 0x106218bau) = (uint16_t)((uint16_t)ebp);
;
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(7u));
    t268 = xi_ld32(XI_PTR(unsigned char *, t267) + (12));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t268));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t267) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t267) + (12))) + (0))), (uint32_t)(uintptr_t)(t268), 7u, 1u);
E_10012683:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
    t269 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t269));
    *out_eax = t269;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t270 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t271 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t269) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t269) + (0))), (uint32_t)(uintptr_t)(t269), 0xeu, 1u);
    t272 = machine_edx;
    eax = t271;
    edx = t272;
E_10012699:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, edx), 0u);
E_100126a6:
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    t273 = xi_ld16(self + (16));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t273));
    t274 = xi_ld16(self + (18));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t274));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-536))));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (KO_MapLocation_fn_10009dc0(0u, XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(pnx_sp0 + (-536)), in_df, eax, (XI_GLOBAL(uint32_t, 0x1045666cu)), edi, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), 0u);
E_100126e2:
    t275 = xi_ld16(self + (16));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t275));
    t276 = xi_ld16(self + (24));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(t276));
    t277 = xi_ld16(self + (18));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t277));
    t278 = xi_ld16(self + (26));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t278));
    xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568))));
    t279 = xi_ld32(self + (800));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t279));
    t280 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st8(pnx_sp0 + (-573), (uint8_t)(0x80u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552))));
    t281 = xi_ld32(pnx_sp0 + (-576));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t281));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t280 + 0x190u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edx = t280 + 0x190u;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (KO_MapLocation_fn_1000c0b0(0u, XI_CAST(struct KO_MapLocation *, t280), t280 + 0x190u, t281, (uint32_t)(uintptr_t)(pnx_sp0 + (-552)), (uint32_t)(uintptr_t)(pnx_sp0 + (-568)), eax, ebp, in_ebx, t280, edi, edx, in_esi, ebp, in_ebx, edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t282 = machine_edx;
    edx = t282;
E_1001274a:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(7u));
    t283 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t283));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t283) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t283) + (0))), (uint32_t)(uintptr_t)(t283), 7u, 0u);
E_1001275e:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
    t284 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t284));
    *out_eax = t284;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t285 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t286 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t284) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t284) + (0))), (uint32_t)(uintptr_t)(t284), 0xeu, 0u);
    t287 = machine_edx;
    eax = t286;
    edx = t287;
E_10012773:
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    *out_edx = edx;
    t288 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (KO_MapLocation_fn_1000bb20(), 0u);
    t289 = in_ecx;
    t290 = machine_edx;
    ecx = t289;
    edx = t290;
E_1001277e:
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_10012787:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (184)) < 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (184));
E_10012791:
            XI_GLOBAL(uint32_t, 0x10456900u) = (uint32_t)(eax);
;
            if (eax == 0xfffffbe0u)
            {
E_1001279d:
                xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                (frame_set_skip_update_flag(1u), 0u);
                t291 = in_ecx;
                t292 = machine_edx;
                ecx = t291;
                edx = t292;
E_100127a4: ;
            }
        }
    }
E_100127a7:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (480)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        edi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (480));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        ebp = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (488));
        edi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (480));
E_100127c0:
        if (ebp != 0u)
        {
E_100127c8:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(7u));
            t293 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t293));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t293) + (0));
            t294 = xi_ld32(XI_PTR(unsigned char *, t293) + (0));
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t294) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t293), 7u, 0u);
            t295 = machine_edx;
            edx = t295;
E_100127d7:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
            t296 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t296));
            *out_eax = t296;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t297 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t296) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t296) + (0))), (uint32_t)(uintptr_t)(t296), 0xeu, 0u);
            eax = t297;
E_100127eb:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(ebp));
            t298 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (484));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(t298));
            xi_st32(pnx_sp0 + (-604), (uint32_t)(edi));
            *out_ebx = 0u;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, t298, ebp, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
E_100127ff:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(0xffffffffu));
            t299 = xi_ld32(self + (800));
            xi_st32(pnx_sp0 + (-576), (uint32_t)(t299));
            xi_st8(pnx_sp0 + (-573), (uint8_t)(0u));
            t300 = xi_ld32(pnx_sp0 + (-576));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(t300));
            t301 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t301));
            *out_edx = t301;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t301, t300), 0u);
            t302 = machine_edx;
            edx = t302;
E_10012826:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(7u));
            t303 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t303));
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t303) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t303) + (0))), (uint32_t)(uintptr_t)(t303), 7u, 1u);
E_1001283b:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(0xeu));
            t304 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t304));
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t304) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t304) + (0))), (uint32_t)(uintptr_t)(t304), 0xeu, 1u);
E_10012851:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(0xfu));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(0xa8u));
            t305 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t305));
            *out_eax = t305;
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t306 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t307 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t305) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t305) + (0))), (uint32_t)(uintptr_t)(t305), 0xa8u, 0xfu);
            t308 = machine_edx;
            eax = t307;
            edx = t308;
        }
    }
E_1001286a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t309 = (gamepad_config_is_running(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dbcu))), eax, (XI_GLOBAL(uint32_t, 0x10662dbcu)), edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t310 = machine_edx;
    eax = t309;
    edx = t310;
E_10012875:
    *out_edx = edx;
    t311 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-124)));
    t312 = Frame_Render_step_sys_get_frame_delta_clamped(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-592))), in_cf, in_df, eax, ebp, in_ebx, ecx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, eax, ebp, in_ebx, edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t313 = in_ecx;
    t314 = machine_edx;
    eax = t312;
    ecx = t313;
    edx = t314;
E_10012880:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-592)));

    t315 = (Frame_Render_clear_global_helper(), 0u);
    t316 = machine_edx;
    eax = t315;
    edx = t316;
E_10012885:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t317 = (MainFlow_mouse_button_up_dispatch(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10455c20u))), edx, edx, &pnx_callee_edx), 0u);
    t318 = machine_edx;
    eax = t317;
    edx = t318;
E_10012890:
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1001289a:
        *out_ebx = 0u;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-572)));

        t319 = (CTkInputCtrl_Loop(XI_CAST(unsigned char *, ecx), ebp, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        eax = t319;
    }
E_1001289f:
    t320 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
    if ((uint8_t)t320 == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
E_100128aa:
        if ((XI_GLOBAL(uint32_t, 0x106627ecu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106627ecu));
E_100128b4:
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-592)));

            t321 = (TextInputFiles_HandleMenuKeys(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t322 = machine_edx;
            eax = t321;
            edx = t322;
        }
E_100128b9:
        if ((XI_GLOBAL(uint32_t, 0x10662da8u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10662da8u));
E_100128c3:
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t323 = (MainFlow_keyboard_shortcut_dispatch(ecx, edx, 0u), 0u);
            t324 = machine_edx;
            eax = t323;
            edx = t324;
        }
E_100128c8:
        if ((XI_GLOBAL(uint32_t, 0x1066279cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1066279cu));
E_100128d2:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (FsMacroController_onKeyDown(XI_CAST(unsigned char *, ecx), 0u, ecx, edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t325 = machine_edx;
            edx = t325;
        }
    }
E_100128d7:
    t326 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
    if ((uint8_t)t326 == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
E_100128e1:
        if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
E_100128eb:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t327 = (XiFileManager_dispatchFileSystemError(eax, ecx, edx), 0u);
            t328 = machine_edx;
            eax = t327;
            edx = t328;
        }
    }
E_100128f0:
    t329 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
    if ((uint8_t)t329 == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
E_100128fb:
        *out_ebx = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t330 = (FsGameProc(eax, in_ecx, machine_edx), 0u);
        t331 = in_ecx;
        t332 = machine_edx;
        eax = t330;
        ecx = t331;
        edx = t332;
    }
E_10012900:
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t333 = (CTkSocial_fn_10153ff0(eax, ecx, edx, &pnx_callee_eax), 0u);
    t334 = machine_edx;
    eax = t333;
    edx = t334;
E_10012905:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t335 = (TargetMenu_UpdatePendingRead(XI_CAST(unsigned char *, eax), eax, eax, edx, edx, &pnx_callee_edx), 0u);
    t336 = in_ecx;
    eax = t335;
    ecx = t336;
E_1001290c:
    t337 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8));
    if ((uint8_t)t337 == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
E_1001291b:
        t338 = (XI_GLOBAL(uint32_t, 0x106627ecu));
        if (t338 != 0u)
        {
E_10012923:
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (CTkMenuMng_fn_101604b0(in_ecx, edx), 0u);
            t339 = machine_edx;
            edx = t339;
E_1001292d:
            t340 = (XI_GLOBAL(uint32_t, 0x106627ecu));
            xi_st8(XI_PTR(unsigned char *, t340) + (0), (uint8_t)(1u));
            *out_ebx = 0u;
            *out_edi = edi;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t341 = (CTkMenuMng_CTkMenuMng_OnCalc(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), in_df, t340, ebp, in_ebx, 0x10621838u, edi, machine_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, t340, ebp, in_ebx, edi, machine_edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t342 = machine_edx;
            eax = t341;
            edx = t342;
E_1001293f:
            *out_ebx = 0u;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t343 = (CTkMenuMng_CTkMenuMng_OnDraw(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, in_ebx, 0x10621838u, edi, edx, in_esi, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t344 = machine_edx;
            eax = t343;
            edx = t344;
E_10012949:
            *out_eax = eax;
            *out_ecx = 0x10621838u;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t345 = (CTkMenuMng_fn_10160650(in_ecx, edx), 0u);
            t346 = in_ecx;
            t347 = machine_edx;
            eax = t345;
            ecx = t346;
            edx = t347;
        }
E_10012953:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t348 = (FontGlyphCache_GetCounterBlock(&pnx_callee_eax), 0u);
        t349 = machine_edx;
        eax = t348;
        edx = t349;
E_10012958:
        *out_eax = eax;
        *out_ecx = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t350 = pnx_gcall(0x1025e100u, 0x0u, 0u, 0u, 0u, 0u);
        t351 = in_ecx;
        t352 = machine_edx;
        eax = t350;
        ecx = t351;
        edx = t352;
E_1001295f:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t353 = (FontGlyphCache_GetCounterBlock(&pnx_callee_eax), 0u);
        t354 = machine_edx;
        eax = t353;
        edx = t354;
E_10012964:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t355 = pnx_gcall(0x1025e110u, 0x0u, 0u, 0u, 0u, 0u);
        t356 = machine_edx;
        eax = t355;
        edx = t356;
E_1001296b:
        t357 = xi_ld32(self + (68));
        if (t357 != 0x11u)
        {
E_10012971:
            t358 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
            if (t358 != 0x90u)
            {
E_1001297f:
                if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_10012989:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                    t359 = (YkMyroom_fn_101d5680(ecx, eax, ecx, edx), 0u);
                    t360 = machine_edx;
                    eax = t359;
                    edx = t360;
                }
            }
        }
E_1001298e:
        if ((XI_GLOBAL(uint32_t, 0x10456d1cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10456d1cu));
E_10012998:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t361 = (music_resolve_bgw_path(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, eax, ebp, 0u, ecx, edi, edx, 0u, 0u, 0u, 0u, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t362 = machine_edx;
            eax = t361;
            edx = t362;
        }
    }
E_1001299d:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t363 = (CTkMouse_ReptCalc(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), eax, (XI_GLOBAL(uint32_t, 0x104e1d4cu)), machine_edx, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t364 = machine_edx;
    eax = t363;
    edx = t364;
E_100129a8:
    t365 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (480));
    if (t365 == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_100129b6:
        t366 = xi_ld32(XI_PTR(unsigned char *, ecx) + (488));
        if (t366 != 0u)
        {
E_100129be:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t367 = (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, ecx), 0u, 0u, edx), 0u);
            eax = t367;
E_100129c5:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(0x3f800000u));
            t368 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (480));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(t368));
            *out_edx = t368;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (CDx_CompositeUITarget(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t368, 0x3f800000u, eax, (XI_GLOBAL(uint32_t, 0x1045666cu)), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t369 = machine_edx;
            edx = t369;
E_100129dc:
            ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        }
    }
E_100129e2:
    t370 = xi_ld32(self + (796));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(t370));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (KO_MapLocation_fn_1000a820(XI_CAST(struct KO_MapLocation *, ecx), 0u, t370, 0u, ecx, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx), 0u);
    t371 = machine_edx;
    edx = t371;
E_100129ef:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0xc3200000u));
    t372 = xi_ld16(self + (18));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t372));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        x0 = xi_fr(pnx_fcw, (double)(int32_t)t372 * (double)(XI_GLOBAL(uint32_t, 0x10329cf8u)));
        goto L_10012a24;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    x0 = xi_fr(pnx_fcw, (double)(int32_t)t372 * (double)(XI_GLOBAL(uint32_t, 0x10329cf8u)));
E_10012a1a:
    if (ecx == 2u) goto L_10012a29;
E_10012a1f:
    if (ecx == 3u) goto L_10012a29;
L_10012a24: ;
E_10012a24:
    if (ecx != 1u) goto L_10012a31;
L_10012a29: ;
E_10012a29:
    x1 = (double)(XI_GLOBAL(uint32_t, 0x10329cf4u));
L_10012a35: ;
E_10012a35:
    t373 = xi_ld16(self + (16));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t373));
    xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552))));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    d374 = xi_fr(pnx_fcw, (double)(int32_t)t373 * (double)(XI_GLOBAL(uint32_t, 0x10329cf0u)));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-548), (float)((float)(double)(float)d374));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-544), (float)((float)(double)(float)x1));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0x280u));
    xi_stf32(pnx_sp0 + (-540), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x200u));
    *out_ebx = 0u;
    *out_eax = 0u;
    *out_ecx = 0x280u;
    *out_edx = 0x200u;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t375 = (CXiMovie_CXiMovie_DrawFrame(0u, 0u, 0x280u, 0x200u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552)), edx, 0u, 0u, 0x280u, 0x200u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t376 = in_ecx;
    t377 = machine_edx;
    eax = t375;
    ecx = t376;
    edx = t377;
E_10012a7f:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-612)));

    t378 = pnx_gcall(0x101d0c70u, 0x0u, 0u, 0u, 0u, 0u);
    t379 = in_ecx;
    t380 = machine_edx;
    eax = t378;
    ecx = t379;
    edx = t380;
E_10012a84:
    xi_st32(pnx_sp0 + (-616), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x42400000u));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x43a50000u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x1034f2b8u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-612)));

    t381 = (Font_QueueText(0x1034f2b8u, 0x43a50000u, 0x42400000u, 0u, 0u), 0u);
    t382 = in_ecx;
    t383 = machine_edx;
    eax = t381;
    ecx = t382;
    edx = t383;
E_10012a99:
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-592)));

    (Font_DrawPass(0u, XI_CAST(unsigned char *, ecx), eax, ebp, ecx, edi, edx, in_esi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_esi), 0u);
    t384 = in_ecx;
    t385 = machine_edx;
    ecx = t384;
    edx = t385;
E_10012aa1:
    if ((XI_GLOBAL(uint32_t, 0x104566e8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_10012aaa:
        t386 = xi_ld8(XI_PTR(unsigned char *, eax) + (28));
        if (t386 & 1u)
        {
E_10012ab0:
            xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
            t387 = xi_ld16(self + (18));
            xi_st32(pnx_sp0 + (-568), (uint32_t)(t387));
            d388 = xi_fr(pnx_fcw, (double)(int32_t)t387 - (double)(XI_GLOBAL(uint32_t, 0x10329cecu)));
            xi_fpush(pnx_st, pnx_top, d388);
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t389 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            eax = t389;
            edi = t387;
E_10012acd:
            xi_st32(pnx_sp0 + (-548), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552))));
            t390 = xi_ld16(self + (16));
            xi_st32(pnx_sp0 + (-544), (uint32_t)(t390));
            xi_st32(pnx_sp0 + (-540), (uint32_t)(edi));
            *out_ebx = 0u;
            *out_edx = t390;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t391 = (KO_MapLocation_fn_1000bb90(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552)), (XI_GLOBAL(uint32_t, 0x1045666cu)), machine_edx, &pnx_callee_edx), 0u);
            t392 = machine_edx;
            eax = t391;
            edx = t392;
        }
    }
E_10012aef:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t393 = (KO_MapLocation_fn_10009740(eax, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t394 = machine_edx;
    eax = t393;
    edx = t394;
E_10012afa:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t395 = (KO_MapLocation_fn_10009720(machine_eax, in_ecx, edi, edx, 0u), 0u);
    eax = t395;
E_10012b05:
    t396 = (XI_GLOBAL(uint32_t, 0x103290f8u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-569), (uint8_t)(0u));
    ebp = t396;
L_10012b12: ;
E_10012b12:
    t397 = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t397));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t397) + (0));
    t398 = xi_ld32(XI_PTR(unsigned char *, t397) + (0));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t398) + (48))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t397));
    t399 = machine_edx;
    d400 = xi_fpop(pnx_st, pnx_top);
    edx = t399;
    edi = t397;
    x0 = d400;
E_10012b20:
    xi_stf32(pnx_sp0 + (-568), (float)((float)(double)(float)x0));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t401 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t402 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t401) + (36))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t403 = in_ecx;
    t404 = machine_edx;
    d405 = xi_fpop(pnx_st, pnx_top);
    eax = t402;
    ecx = t403;
    edx = t404;
    x0 = d405;
E_10012b2b:
    d406 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-568)));
    XI_GLOBAL(uint32_t, 0x10456960u) = (float)d406;
;
    d407 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce8u)) / (double)(XI_GLOBAL(uint32_t, 0x10456960u)));
    xi_stf32(self + (44), (float)((float)d407));
    xi_stf32(self + (40), (float)((float)d407));
    d408 = (double)(int32_t)xi_ld32(self + (48));
    if ((xi_fsw(d407, d408, (*pnx_top), 1u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d407, d408, (*pnx_top), 1u, in_fswx) & 0x100u;
        x0 = d407;
        goto L_10012b66;
    }
    eax = xi_fsw(d407, d408, (*pnx_top), 1u, in_fswx) & 0x100u;
    x0 = d407;
E_10012b57:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    xi_st8(pnx_sp0 + (-569), (uint8_t)(1u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t409 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    eax = t409;
E_10012b62:
    goto L_10012b12;
L_10011bdc: ;
E_10011bdc:
    if (eax != 0x15u) goto L_10011bee;
E_10011be1:
    xi_st32(self + (68), (uint32_t)(0x11u));
    XI_GLOBAL(uint32_t, 0x10456948u) = (uint32_t)(eax);
;
    edi = 0xcu;
    goto L_100121c4;
L_10011bee: ;
E_10011bee:
    if (eax != 0xcau) goto L_10011c07;
E_10011bf5:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0xfa3u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (XiErrDispose(0xfa3u, eax, ecx, edx), 0u);
    t44 = machine_edx;
    edx = t44;
E_10011bff:
    edi = 0xcu;
    goto L_100121c4;
L_10011c07: ;
E_10011c07:
    if (eax != 0xcbu) goto L_10011c2b;
E_10011c0e:
    t45 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    if (t45 == 0x40u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10011c4a;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_10011c19:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0xfa4u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (XiErrDispose(0xfa4u, eax, ecx, edx), 0u);
    t46 = machine_edx;
    edx = t46;
E_10011c23:
    edi = 0xcu;
    goto L_100121c4;
L_10011c2b: ;
E_10011c2b:
    if (eax != 0xc9u) goto L_10011c44;
E_10011c32:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0xfa5u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (XiErrDispose(0xfa5u, eax, ecx, edx), 0u);
    t47 = machine_edx;
    edx = t47;
E_10011c3c:
    edi = 0xcu;
    goto L_100121c4;
L_10011c44: ;
E_10011c44:
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
L_10011c4a: ;
E_10011c4a:
    t48 = xi_ld32(self + (68));
    if ((int32_t)t48 < 5) goto L_10011c6f;
E_10011c50:
    t49 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    if (t49 == 0x40u) goto L_10011c6f;
E_10011c55:
    t50 = (XI_GLOBAL(uint32_t, 0x10456900u));
    if ((int32_t)t50 >= 0) goto L_10011c6f;
E_10011c5d:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x7d1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (XiErrDispose(0x7d1u, eax, ecx, edx), 0u);
    t51 = machine_edx;
    edx = t51;
E_10011c67:
    edi = 0xcu;
    goto L_100121c4;
L_10011c6f: ;
E_10011c6f:
    t52 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st8(XI_PTR(unsigned char *, t52) + (2088), (uint8_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t52;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t53 = (XiZone_GetInstance(ecx, edx), 0u);
    t54 = in_ecx;
    t55 = machine_edx;
    eax = t53;
    ecx = t54;
    edx = t55;
E_10011c81:
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t56 = (SysMove_10XiDateTimeFv_native(0u, ecx, machine_edx, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t57 = machine_edx;
    eax = t56;
    edx = t57;
E_10011c86:
    *out_ebx = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t58 = (StDancer_Update(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), ebp, 0u, (XI_GLOBAL(uint32_t, 0x106693fcu)), edi, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t59 = machine_edx;
    eax = t58;
    edx = t59;
E_10011c91:
    *out_ebx = 0u;
    *out_edi = 0xcu;
    *out_ebp = 0x11u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t60 = (XiZone_DrawScene((XI_GLOBAL(uint32_t, 0x1065cb04u)), (XI_GLOBAL(uint32_t, 0x1065cb04u)), edx), 0u);
    t61 = machine_edx;
    eax = t60;
    edx = t61;
E_10011c9c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t62 = CMoTaskMng_DrawAll(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))), eax, (XI_GLOBAL(uint32_t, 0x1047d140u)), edx, in_esi, edx, in_esi, &pnx_callee_esi);
    t63 = machine_edx;
    eax = t62;
    edx = t63;
E_10011ca7:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    *out_eax = eax;
    t64 = (XI_GLOBAL(uint32_t, 0x106693fcu));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t65 = (Dancer_WorldEnd(t64, 1u, eax, edx), 0u);
    t66 = in_ecx;
    t67 = machine_edx;
    eax = t65;
    ecx = t66;
    edx = t67;
E_10011cb4:
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (CYySoundElem_UpdateQueue(ecx, edi, edx, 0u, &pnx_callee_edx), 0u);
    goto L_10011cb9;
L_10011cf0: ;
E_10011cf0:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t169 = KO_MapLocation_fn_1000ae40(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t170 = machine_edx;
    eax = t169;
    edx = t170;
E_10011cff:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x80000000u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    (KO_MapLocation_fn_10009670(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x80000000u), 0u);
    t171 = machine_edx;
    edx = t171;
E_10011d0f:
    xi_st8(pnx_sp0 + (-574), (uint8_t)(0x80u));
    xi_st8(pnx_sp0 + (-575), (uint8_t)(0x80u));
    xi_st8(pnx_sp0 + (-576), (uint8_t)(0x80u));
    xi_st8(pnx_sp0 + (-573), (uint8_t)(0x80u));
    t172 = xi_ld32(pnx_sp0 + (-576));
    xi_st8(pnx_sp0 + (-574), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-575), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-576), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-573), (uint8_t)(0x80u));
    t173 = xi_ld32(pnx_sp0 + (-576));
    xi_st32(self + (824), (uint32_t)(t173));
    xi_st32(self + (820), (uint32_t)(t172));
    *out_eax = t172;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t174 = (uint32_t)(uintptr_t)(MainFlow_wait_menu_ok((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx));
    t175 = machine_edx;
    eax = t174;
    edx = t175;
E_10011d4f:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
        goto L_100121c4;
    }
E_10011d57:
    t176 = (XI_GLOBAL(uint32_t, 0x10456948u));
    if (t176 == 0xcu) goto L_100121bd;
E_10011d63:
    xi_st32(self + (68), (uint32_t)(0xdu));
    goto L_10011cb9;
L_10011d6f: ;
E_10011d6f:
    t143 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (96));
    if (t143 == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
E_10011d7f:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t144 = Scene_GetTableValue(1u, edx, edx, &pnx_callee_edx);
        t145 = machine_edx;
        eax = t144;
        edx = t145;
E_10011d85:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t146 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568)), eax, eax, ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1047d128u)), edi, edx, in_esi, ebp, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t147 = machine_edx;
        eax = t146;
        edx = t147;
E_10011d99:
        t148 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        XI_GLOBAL(uint32_t, 0x104568ecu) = (uint32_t)(t148);
;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t149 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, t148) + (0)), t148, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t148) + (0))), machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t150 = machine_edx;
        eax = t149;
        edx = t150;
    }
E_10011da7:
    t151 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (40));
    if (t151 != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
E_10011dcc:
        XI_GLOBAL(uint32_t, 0x10669014u) = (uint32_t)(0u);
;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t154 = (CApp_get_instance(&pnx_callee_eax), 0u);
        t155 = in_ecx;
        t156 = machine_edx;
        eax = t154;
        ecx = t155;
        edx = t156;
E_10011dd7:
        if (eax == 0u)
        {
E_10011e7b:
            xi_st32(self + (68), (uint32_t)(1u));
            edi = 1u;
        }
        else
        {
E_10011ddf:
            if (eax == 1u)
            {
                eax = eax - 1u;
E_10011e48:
                xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
                *out_eax = eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                t165 = (App_SetGlobalAndClearCamera_set_global_helper(0u), 0u);
                t166 = in_ecx;
                eax = t165;
                ecx = t166;
E_10011e4e:
                xi_st32(self + (68), (uint32_t)(8u));
                t167 = (XI_GLOBAL(uint32_t, 0x104568fcu));
                xi_st8(XI_PTR(unsigned char *, t167) + (9), (uint8_t)(1u));
                if ((XI_GLOBAL(uint32_t, 0x10669420u)) != 1u)
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10669420u));
                    edx = t167;
                }
                else
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10669420u));
                    edx = t167;
E_10011e6b:
                    XI_GLOBAL(uint32_t, 0x10456950u) = (uint32_t)(1u);
;
                }
E_10011e71:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                pnx_gcall(0x1019c3e0u, 0x0u, 0u, 0u, 0u, 0u);
                t168 = machine_edx;
                edx = t168;
E_10011e76:
                edi = 1u;
            }
            else
            {
                eax = eax - 1u;
E_10011de2:
                if (eax != 1u)
                {
                    edi = 1u;
                }
                else
                {
                    eax = eax - 1u;
E_10011de9:
                    t157 = (XI_GLOBAL(uint32_t, 0x10669420u));
                    XI_GLOBAL(uint32_t, 0x1045694cu) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x10669014u) = (uint32_t)(1u);
;
                    if ((uint8_t)t157 != 1u)
                    {
                        eax = (eax & 0xffffff00u) | t157;
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | t157;
E_10011dfe:
                        XI_GLOBAL(uint32_t, 0x10456950u) = (uint32_t)(1u);
;
                    }
E_10011e04:
                    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                    t158 = (Frame_Render_touch_globals_helper(1u, &pnx_callee_eax), 0u);
                    t159 = in_ecx;
                    t160 = machine_edx;
                    eax = t158;
                    ecx = t159;
                    edx = t160;
E_10011e0a:
                    xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-596)));

                    (App_SetGlobalAndClearCamera_set_global_helper(0u), 0u);
                    t161 = machine_edx;
                    edx = t161;
E_10011e10:
                    t162 = (XI_GLOBAL(uint32_t, 0x104568fcu));
                    xi_st8(pnx_sp0 + (-574), (uint8_t)(0u));
                    xi_st8(pnx_sp0 + (-575), (uint8_t)(0u));
                    xi_st8(pnx_sp0 + (-576), (uint8_t)(0u));
                    xi_st8(pnx_sp0 + (-573), (uint8_t)(0x80u));
                    t163 = xi_ld32(pnx_sp0 + (-576));
                    xi_st8(XI_PTR(unsigned char *, t162) + (9), (uint8_t)(1u));
                    xi_st32(self + (820), (uint32_t)(t163));
                    xi_st32(self + (68), (uint32_t)(2u));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-592)));

                    pnx_gcall(0x1019c3e0u, 0x0u, 0u, 0u, 0u, 0u);
                    t164 = machine_edx;
                    edx = t164;
E_10011e43:
                    edi = 1u;
                }
            }
        }
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
E_10011db2:
        t152 = (XI_GLOBAL(uint32_t, 0x104568fcu));
        xi_st8(XI_PTR(unsigned char *, t152) + (9), (uint8_t)(0u));
        xi_st32(self + (68), (uint32_t)(0xau));
        *out_edx = t152;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        pnx_gcall(0x100dbe50u, 0x0u, 0u, 0u, 0u, 0u);
        t153 = machine_edx;
        edx = t153;
E_10011dc7:
        edi = 1u;
    }
    goto L_100121c4;
L_10011e83: ;
E_10011e83:
    t140 = (XI_GLOBAL(uint32_t, 0x10456be4u));
    if (t140 == 0u) goto L_10011e9a;
E_10011e8b:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t141 = (uint32_t)(uintptr_t)(movie_dir_resolve((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t142 = machine_edx;
    eax = t141;
    edx = t142;
E_10011e92:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
        goto L_100121c4;
    }
L_10011e9a: ;
E_10011e9a:
    xi_st32(self + (68), (uint32_t)(2u));
    edi = 0xcu;
    goto L_100121c4;
L_10011ea6: ;
E_10011ea6:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x103502fcu));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-580)));

    t129 = free_snprintf_10313507((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0x200u, 0x103502fcu, xi_ld32(pnx_sp0 + (-592)), xi_ld32(pnx_sp0 + (-588)), xi_ld32(pnx_sp0 + (-584)));
    t130 = machine_edx;
    eax = t129;
    edx = t130;
E_10011eba:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (580), xi_ld32(pnx_sp0 + (-588)));

    AppMainLoop_AppendWithSpace(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), in_af, in_cf, in_df, eax, in_ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), edi, machine_edx, in_esi, in_of, in_pf, in_sf, in_zf, eax, in_ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
E_10011ec4:
    t131 = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
    xi_st32(XI_PTR(unsigned char *, t131) + (40), (uint32_t)(3u));
    xi_st32(self + (68), (uint32_t)(3u));
    xi_st16(self + (4), (uint16_t)(0u));
    t132 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (40));
    if (t132 == 0u)
    {
        edx = t131;
        edi = 0xcu;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
        edx = t131;
E_10011eea:
        *out_eax = eax;
        *out_edx = edx;
        t133 = (XI_GLOBAL(uint32_t, 0x103601bcu));
        xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-592)));

        t134 = NT_SYS_Init(XI_CAST(unsigned char *, t133), t133, edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
        t135 = in_ecx;
        t136 = machine_edx;
        eax = t134;
        ecx = t135;
        edx = t136;
E_10011ef5:
        if ((uint8_t)eax != 0u)
        {
E_10011f0b:
            t138 = (XI_GLOBAL(uint32_t, 0x104568fcu));
            xi_st8(XI_PTR(unsigned char *, t138) + (9), (uint8_t)(1u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            pnx_gcall(0x1019c3e0u, 0x0u, 0u, 0u, 0u, 0u);
            t139 = machine_edx;
            edx = t139;
E_10011f1a:
            edi = 0xcu;
        }
        else
        {
E_10011ef9:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(5u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (App_SetErrorCode(5u), 0u);
            t137 = machine_edx;
            edx = t137;
E_10011f00:
            xi_st8(self + (10), (uint8_t)(0u));
            edi = 0xcu;
        }
    }
    goto L_100121c4;
L_10011f1f: ;
E_10011f1f:
    t126 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (36));
    if (t126 == 0u) goto L_10011f3e;
    eax = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
E_10011f29:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0x20u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t127 = (YmDB_SetScreenCol(eax, &pnx_callee_eax), 0u);
    t128 = machine_edx;
    eax = t127;
    edx = t128;
E_10011f36:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
        goto L_100121c4;
    }
L_10011f3e: ;
E_10011f3e:
    xi_st32(self + (68), (uint32_t)(4u));
    edi = 0xcu;
    goto L_100121c4;
L_10011f4a: ;
E_10011f4a:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t120 = (FrameRender_ReturnTrue(eax, &pnx_callee_eax), 0u);
    t121 = machine_edx;
    eax = t120;
    edx = t121;
E_10011f51:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
    }
    else
    {
E_10011f59:
        t122 = (XI_GLOBAL(uint32_t, 0x10456950u));
        if (t122 != 0u) goto L_10011f6c;
E_10011f61:
        t123 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (88));
        if (t123 == 0u) goto L_10011f76;
L_10011f6c: ;
E_10011f6c:
        XI_GLOBAL(uint32_t, 0x10456aa4u) = (uint32_t)(1u);
;
L_10011f76: ;
E_10011f76:
        if ((XI_GLOBAL(uint32_t, 0x10456d18u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456d18u));
E_10011f7f:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(7u));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(0x1035018cu));
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (StOverlayRequest(0u, XI_CAST(unsigned char *, eax + 0x184u), 0x1035018cu, 7u, in_cf, eax, ebp, in_ebx, eax + 0x184u, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_10011f91:
            t124 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456d18u))) + (396));
            t125 = (XI_GLOBAL(uint32_t, 0x10456d18u));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (28), (uint32_t)(t124));
            edx = t125;
        }
E_10011fa6:
        xi_st32(self + (68), (uint32_t)(5u));
        edi = 0xcu;
    }
    goto L_100121c4;
L_10011fb2: ;
E_10011fb2:
    xi_st32(pnx_sp0 + (-596), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0x40u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t97 = (uint32_t)(uintptr_t)(Frame_Render_step_XiPowerThreadResume((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, ebp, 0u, (uint32_t)(uintptr_t)(self), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t98 = in_ecx;
    t99 = machine_edx;
    eax = t97;
    ecx = t98;
    edx = t99;
E_10011fc3:
    if ((uint8_t)eax == 0u)
    {
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u);
    }
    else
    {
E_10011fcb:
        if (xi_ld32(self + (72)) == 0u)
        {
            edi = xi_ld32(self + (72));
E_10011fe4:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
            t100 = (XI_GLOBAL(uint32_t, 0x103601bcu));
            xi_st32(XI_PTR(unsigned char *, t100) + (16), (uint32_t)(1u));
            XI_GLOBAL(uint32_t, 0x10487f80u) = (uint8_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x10487f81u) = (uint8_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x1047d694u) = (uint8_t)(0u);
;
            *out_ebx = 0u;
            *out_edx = t100;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (StAvatarInfo_SendBytePairKind2(ecx, 0u, 1u, 0u, &pnx_callee_edx), 0u);
            t101 = machine_edx;
            edx = t101;
E_1001200b:
            t102 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
            xi_st32(pnx_sp0 + (-596), (uint32_t)(t102));
            *out_eax = t102;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t103 = (NetCellFont_GetRecordDwordFwd(t102, eax, ecx, edx), 0u);
            t104 = machine_edx;
            eax = t103;
            edx = t104;
E_10012020:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            t105 = (XI_GLOBAL(uint32_t, 0x10662dccu));
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t106 = (XiFileManager_fn_101c4cc0(eax, ebp, 0u, t105, edi, edx, 0u), 0u);
            t107 = in_ecx;
            t108 = machine_edx;
            eax = t106;
            ecx = t107;
            edx = t108;
E_1001202c:
            if ((uint8_t)eax == 0u)
            {
E_10012030:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                t109 = (XiFileManager_XiFileManager_forward_for_CharMakeProcess(eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx), 0u);
                t110 = machine_edx;
                eax = t109;
                edx = t110;
E_1001203b:
                if ((uint8_t)eax != 1u)
                {
E_1001203f:
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                    (XiFileManager_execUserDirectory(eax, ebp, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx, 0u), 0u);
                    t111 = machine_edx;
                    edx = t111;
                }
E_1001204a:
                t112 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
                xi_st32(pnx_sp0 + (-596), (uint32_t)(t112));
                *out_eax = t112;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                t113 = (NetCellFont_GetRecordDwordFwd(t112, eax, ecx, edx), 0u);
                t114 = machine_edx;
                eax = t113;
                edx = t114;
E_1001205c:
                xi_st32(pnx_sp0 + (-596), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = edx;
                t115 = (XI_GLOBAL(uint32_t, 0x10662dccu));
                xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                t116 = (XiFileImpl__updateUserDirTimestamp_thunk_thunk(XI_CAST(unsigned char *, t115), eax, edx), 0u);
                t117 = in_ecx;
                t118 = machine_edx;
                eax = t116;
                ecx = t117;
                edx = t118;
            }
E_10012068:
            xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
            *out_ebx = 0u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            (StAvatarInfo_SendBytePairKind2(ecx, 1u, 1u, 0u, &pnx_callee_edx), 0u);
            t119 = machine_edx;
            edx = t119;
E_10012071:
            xi_st32(self + (68), (uint32_t)(6u));
        }
        else
        {
            edi = xi_ld32(self + (72));
E_10011fd1:
            if (edi != 1u)
            {
                edi = edi - 1u;
            }
            else
            {
                edi = edi - 1u;
E_10011fd8:
                xi_st32(self + (68), (uint32_t)(0xdu));
            }
        }
    }
    goto L_100121c4;
L_10012080: ;
E_10012080:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0x70u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t95 = (uint32_t)(uintptr_t)(App_StepGameState6(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_zf, edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    t96 = machine_edx;
    eax = t95;
    edx = t96;
E_1001208d:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
    }
    else
    {
E_10012095:
        xi_st32(self + (68), (uint32_t)(0xau));
        edi = 0xcu;
    }
    goto L_100121c4;
L_100120a1: ;
E_100120a1:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0x70u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t93 = (uint32_t)(uintptr_t)(MainFlow_open_title_picture_menu((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx));
    t94 = machine_edx;
    eax = t93;
    edx = t94;
E_100120ae:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
    }
    else
    {
E_100120b6:
        xi_st32(self + (68), (uint32_t)(0xau));
        edi = 0xcu;
    }
    goto L_100121c4;
L_100120c2: ;
E_100120c2:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0x70u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t91 = (uint32_t)(uintptr_t)(App_StepGameState8(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_zf, edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    t92 = machine_edx;
    eax = t91;
    edx = t92;
E_100120cf:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
    }
    else
    {
E_100120d7:
        xi_st32(self + (68), (uint32_t)(0xau));
        edi = 0xcu;
    }
    goto L_100121c4;
L_100120e3: ;
E_100120e3:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0x70u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t89 = (MainFlow_open_item_data_and_picture(eax, 0u, ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t90 = machine_edx;
    eax = t89;
    edx = t90;
E_100120f0:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
    }
    else
    {
E_100120f8:
        xi_st32(self + (68), (uint32_t)(0xau));
        edi = 0xcu;
    }
    goto L_100121c4;
L_10012104: ;
E_10012104:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    App_DispatchSubState((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, &pnx_callee_eax);
    t88 = machine_edx;
    edx = t88;
E_1001210b:
    edi = 0xcu;
    goto L_100121c4;
L_10012110: ;
E_10012110:
    t83 = xi_ld8(XI_PTR(unsigned char *, edx) + (24));
    if ((t83 & 8u) == 0u)
    {
E_1001212c:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        (item_data_files_close(ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t85 = machine_edx;
        edx = t85;
E_10012131:
        t86 = (XI_GLOBAL(uint32_t, 0x103601bcu));
        xi_st32(XI_PTR(unsigned char *, t86) + (16), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0), (uint32_t)(0x70u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        MainFlow_fn_100149b0((struct MainFlow *)(uintptr_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx);
        t87 = machine_edx;
        edx = t87;
E_1001214c:
        edi = 0xcu;
    }
    else
    {
E_10012116:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
        xi_st32(self + (68), (uint32_t)(0xdu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        (frame_set_skip_draw_flag(xi_ld32(pnx_sp0 + (-596))), 0u);
        t84 = machine_edx;
        edx = t84;
E_10012124:
        edi = 0xcu;
    }
    goto L_100121c4;
L_1001214e: ;
E_1001214e:
    t73 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st32(XI_PTR(unsigned char *, t73) + (16), (uint32_t)(0u));
    t74 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t74) + (0), (uint32_t)(0x70u));
    *out_eax = t74;
    *out_edx = t73;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t75 = (uint32_t)(uintptr_t)((MainFlow_fn_10014a20(eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_eax), 0u));
    t76 = in_ecx;
    t77 = machine_edx;
    eax = t75;
    ecx = t76;
    edx = t77;
E_10012169:
    if ((uint8_t)eax == 0u)
    {
        edi = 0xcu;
    }
    else
    {
E_1001216d:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t78 = (YmMusicServer_ReadFinish(), 0u);
        t79 = machine_edx;
        eax = t78;
        edx = t79;
E_10012172:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(2u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t80 = (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668fd8u))), 2u), 0u);
        t81 = machine_edx;
        eax = t80;
        edx = t81;
E_1001217f:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-604), (uint32_t)(0x103502e8u));
        *out_ebx = 0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, 0x103502e8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t82 = machine_edx;
        edx = t82;
E_10012191:
        xi_st32(self + (68), (uint32_t)(7u));
        edi = 0xcu;
    }
    goto L_100121c4;
L_1001219a: ;
E_1001219a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t70 = (item_data_files_close(ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    eax = t70;
E_1001219f:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (16), (uint32_t)(0u));
    t71 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t71) + (0), (uint32_t)(0xa0u));
    *out_edx = t71;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    MainFlow_MainFlow_pol_message_update((struct MainFlow *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), edx, edx);
    t72 = machine_edx;
    edx = t72;
E_100121bb:
    edi = 0xcu;
    goto L_100121c4;
L_100121bd: ;
E_100121bd:
    xi_st32(self + (68), (uint32_t)(0xbu));
    edi = 0xcu;
    goto L_100121c4;
L_10012a31: ;
E_10012a31:
    x1 = cow_bits2f(0xc3200000u);
    goto L_10012a35;
L_10012b66: ;
E_10012b66:
    t410 = xi_ld8(pnx_sp0 + (-569));
E_10012bc4:
    if ((uint8_t)t410 != 1u)
    {
E_10012b6d:
        d411 = (double)(int32_t)xi_ld32(self + (48));
        if (!(x0 < d411))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d411, (*pnx_top), 0u, in_fswx);
            goto L_10012bc6;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d411, (*pnx_top), 0u, in_fswx);
L_10012b7b: ;
E_10012b7b:
        t412 = xi_ld32(self + (28));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(t412));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t412) + (0));
        t413 = xi_ld32(XI_PTR(unsigned char *, t412) + (0));
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t413) + (48))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t412));
        t414 = machine_edx;
        d415 = xi_fpop(pnx_st, pnx_top);
        edx = t414;
        edi = t412;
        x0 = d415;
E_10012b89:
        xi_stf32(pnx_sp0 + (-568), (float)((float)(double)(float)x0));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t416 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t417 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t416) + (36))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t418 = in_ecx;
        t419 = machine_edx;
        d420 = xi_fpop(pnx_st, pnx_top);
        eax = t417;
        ecx = t418;
        edx = t419;
        x0 = d420;
E_10012b94:
        d421 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-568)));
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10456960u) = (float)d421;
;
        d422 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce8u)) / (double)(XI_GLOBAL(uint32_t, 0x10456960u)));
        xi_stf32(self + (44), (float)((float)d422));
        xi_stf32(self + (40), (float)((float)d422));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t423 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-596))));
        eax = t423;
E_10012bb3:
        d424 = (double)(int32_t)xi_ld32(self + (48));
        d425 = (double)xi_ldf32(self + (40));
        if ((xi_fsw(d424, d425, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d424, d425, (*pnx_top), 0u, in_fswx) & 0x4100u;
            goto L_10012b7b;
        }
        eax = xi_fsw(d424, d425, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10012bc2: ;
    }
L_10012bc6: ;
E_10012bc6:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0));
    t426 = xi_ld32(self + (28));
    t427 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t428 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t427) + (36))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t426));
    t429 = in_ecx;
    t430 = machine_edx;
    d431 = xi_fpop(pnx_st, pnx_top);
    eax = t428;
    ecx = t429;
    edx = t430;
    x0 = d431;
E_10012bce:
    d432 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce8u)) / x0) + (double)xi_ldf32(self + (60)));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d432);
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t433 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t434 = machine_edx;
    eax = t433;
    edx = t434;
    x0 = d432;
E_10012bde:
    xi_st32(pnx_sp0 + (-568), (uint32_t)(eax));
    t435 = xi_ld32(self + (28));
    xi_st32(self + (56), (uint32_t)(eax));
    xi_stf32(self + (60), (float)((float)xi_fr(pnx_fcw, x0 - (double)(int32_t)eax)));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t435) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t435));
E_10012bf8:
    t436 = (XI_GLOBAL(uint32_t, 0x10456974u)) + 1u & 3u;
    t437 = (XI_GLOBAL(uint32_t, 0x10456974u));
    d438 = (double)xi_ldf32(self + (40));
    XI_GLOBAL(uint32_t, 0x10456974u) = (uint32_t)(t436);
;
    t439 = xi_ld32(self + (40));
    xi_st32(XI_PTR(unsigned char *, 0x10456964u + t436 * 4u), (uint32_t)(t439));
    xi_st32(self + (44), (uint32_t)(0u));
    eax = 0x10456964u;
    ecx = t437;
    edx = t439;
    x0 = d438;
L_10012c1e: ;
E_10012c1e:
    d440 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) + (double)xi_ldf32(self + (44)));
    xi_stf32(self + (44), (float)((float)d440));
    if ((int32_t)(eax + 4u) < (int32_t)0x10456974u)
    {
        eax = eax + 4u;
        goto L_10012c1e;
    }
    eax = eax + 4u;
E_10012c30:
    d441 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (44)) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    xi_stf32(self + (44), (float)((float)d441));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d441);
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    t442 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t443 = machine_edx;
    eax = t442;
    edx = t443;
E_10012c41:
    xi_st32(pnx_sp0 + (-568), (uint32_t)(eax));
    xi_stf32(self + (40), (float)((float)(double)(int32_t)eax));
    d444 = (double)(float)(double)(int32_t)xi_ld32(self + (48));
    xi_stf32(pnx_sp0 + (-576), (float)((float)d444));
    if (!((double)(int32_t)eax < d444))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)eax, d444, (*pnx_top), 1u, in_fswx);
        loc_240_f = d444;
    }
    else
    {
        loc_240_f = d444;
E_10012c5e:
        xi_st32(self + (40), (uint32_t)(cow_f2bits(loc_240_f)));
        eax = cow_f2bits(loc_240_f);
        loc_240_f = (double)xi_ldf32(pnx_sp0 + (-576));
    }
E_10012c65:
    d445 = (double)xi_ldf32(self + (40));
    if ((xi_fsw(d445, (double)(XI_GLOBAL(uint32_t, 0x10329ce0u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d445, (double)(XI_GLOBAL(uint32_t, 0x10329ce0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d445, (double)(XI_GLOBAL(uint32_t, 0x10329ce0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10012c77:
        xi_st32(self + (40), (uint32_t)(0x41a00000u));
        loc_240_f = (double)xi_ldf32(pnx_sp0 + (-576));
    }
E_10012c7e:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329ce0u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
E_10012c8d:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10329ce0u));
    }
E_10012c95:
    xi_stf32(self + (44), (float)((float)x0));
    d446 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce8u)) / (double)xi_ldf32(self + (40)));
    XI_GLOBAL(uint32_t, 0x10456960u) = (float)d446;
;
    t447 = xi_ld32(self + (52)) + 1u;
    t448 = xi_ld32(self + (52));
    xi_st32(self + (52), (uint32_t)(t447));
    if (t448 + 1u != 0u)
    {
        eax = t447;
    }
    else
    {
        eax = t447;
E_10012cb5:
        xi_st32(self + (52), (uint32_t)(1u));
    }
E_10012cb8:
    if (xi_ld32(self + (32)) == 0u)
    {
        ecx = xi_ld32(self + (32));
        loc_240_f = (double)xi_ldf32(pnx_sp0 + (-576));
    }
    else
    {
        ecx = xi_ld32(self + (32));
E_10012cc3:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t449 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t450 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t449) + (40))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t451 = in_ecx;
        t452 = machine_edx;
        d453 = xi_fpop(pnx_st, pnx_top);
        eax = t450;
        ecx = t451;
        edx = t452;
        x0 = d453;
E_10012cc8:
        xi_stf32(pnx_sp0 + (-576), (float)((float)(double)(float)x0));
        if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cdcu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cdcu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_240_f = (double)(float)x0;
        }
        else
        {
            loc_240_f = (double)(float)x0;
E_10012cdf:
            xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

            t454 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032919cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552))));   /* kernel32.dll!GetLocalTime */
            t455 = in_ecx;
            t456 = machine_edx;
            eax = t454;
            ecx = t455;
            edx = t456;
E_10012cea:
            if (xi_ld16(pnx_sp0 + (-540)) == (XI_GLOBAL(uint32_t, 0x103501a4u)))
            {
                ecx = (ecx & 0xffff0000u) | xi_ld16(pnx_sp0 + (-540));
                loc_240_f = (double)xi_ldf32(pnx_sp0 + (-576));
            }
            else
            {
E_10012cfc:
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (32))) + (0));
                t457 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (32))) + (0));
                xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t457) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (32)))));
                t458 = machine_edx;
                edx = t458;
E_10012d04:
                t459 = (uint16_t)xi_ld32(pnx_sp0 + (-540)) - (uint16_t)(XI_GLOBAL(uint32_t, 0x103501a4u));
                xi_st32(pnx_sp0 + (-568), (uint32_t)(t459));
                if (!((double)(int32_t)t459 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
                {
                    eax = (t459 & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)t459, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    ecx = (uint16_t)(XI_GLOBAL(uint32_t, 0x103501a4u));
                    x0 = (double)(int32_t)t459;
                }
                else
                {
                    eax = (t459 & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)t459, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    ecx = (uint16_t)(XI_GLOBAL(uint32_t, 0x103501a4u));
                    x0 = (double)(int32_t)t459;
E_10012d30:
                    x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10329ce8u)));
                }
E_10012d36:
                d460 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10329cd8u)));
                xi_stf32(pnx_sp0 + (-568), (float)((float)(double)(float)d460));
                d461 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-576)) - (double)(float)d460);
                if (!(d461 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
                {
                    loc_238_f = (double)(float)d460;
                    x0 = d461;
                }
                else
                {
                    loc_238_f = (double)(float)d460;
                    x0 = d461;
E_10012d55:
                    x0 = -x0;
                }
E_10012d57:
                if ((XI_GLOBAL(uint32_t, 0x1045695cu)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1045695cu));
                    goto L_10012e0b;
                }
                eax = (XI_GLOBAL(uint32_t, 0x1045695cu));
E_10012d64:
                if (eax == 1u)
                {
                    eax = eax - 1u;
                    goto L_10012df0;
                }
                eax = eax - 1u;
E_10012d6b:
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    goto L_10012e11;
                }
                eax = eax - 1u;
E_10012d72:
                if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cd4u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                {
E_10012dbd:
                    t472 = (XI_GLOBAL(uint32_t, 0x10456958u)) + 1u;
                    t473 = (XI_GLOBAL(uint32_t, 0x10456958u));
                    XI_GLOBAL(uint32_t, 0x10456958u) = (uint32_t)(t472);
;
                    if ((int32_t)t473 <= 2)
                    {
                        eax = t472;
                        ecx = t473;
                    }
                    else
                    {
                        eax = t472;
E_10012dcf:
                        xi_st32(pnx_sp0 + (-596), (uint32_t)(0x3f800000u));
                        *out_eax = eax;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0));
                        t474 = xi_ld32(self + (28));
                        t475 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0));
                        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                        t476 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t475) + (52))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t474), 0x3f800000u);
                        t477 = in_ecx;
                        t478 = machine_edx;
                        eax = t476;
                        ecx = t477;
                        edx = t478;
E_10012ddc:
                        XI_GLOBAL(uint32_t, 0x1045695cu) = (uint32_t)(1u);
;
                        XI_GLOBAL(uint32_t, 0x10456954u) = (uint32_t)(0u);
;
                        XI_GLOBAL(uint32_t, 0x10456958u) = (uint32_t)(0u);
;
                    }
                }
                else
                {
                    eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cd4u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10012d81:
                    d462 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-576)) / loc_238_f);
                    XI_GLOBAL(uint32_t, 0x10456958u) = (uint32_t)(0u);
;
                    t463 = xi_ld32(self + (28));
                    xi_st32(pnx_sp0 + (-596), (uint32_t)(t463));
                    xi_stf32(pnx_sp0 + (-596), (float)((float)(double)(float)d462));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, t463) + (0));
                    t464 = xi_ld32(XI_PTR(unsigned char *, t463) + (0));
                    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t464) + (52))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t463), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d462)));
                    t465 = in_ecx;
                    t466 = machine_edx;
                    ecx = t465;
                    edx = t466;
E_10012d9b:
                    t467 = (XI_GLOBAL(uint32_t, 0x10456954u)) + 1u;
                    t468 = (XI_GLOBAL(uint32_t, 0x10456954u));
                    XI_GLOBAL(uint32_t, 0x10456954u) = (uint32_t)(t467);
;
                    if ((int32_t)(t468 + 1u) <= 45)
                    {
                        eax = t467;
                    }
                    else
                    {
                        eax = t467;
E_10012dab:
                        xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
                        XI_GLOBAL(uint32_t, 0x10456954u) = (uint32_t)(0u);
;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

                        t469 = (frame_set_timer_slot(0u, 1u), 0u);
                        t470 = in_ecx;
                        t471 = machine_edx;
                        eax = t469;
                        ecx = t470;
                        edx = t471;
E_10012db8: ;
                    }
                }
L_10012e13: ;
E_10012e13:
                t479 = xi_ld16(pnx_sp0 + (-540));
                XI_GLOBAL(uint32_t, 0x103501a4u) = (uint16_t)((uint16_t)t479);
;
                eax = (eax & 0xffff0000u) | t479;
                loc_240_f = (double)xi_ldf32(pnx_sp0 + (-576));
            }
        }
    }
E_10012e1e:
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

    pnx_gcall(0x10015510u, 0x0u, 0u, 0u, 0u, 0u);
E_10012e23:
    t480 = xi_ld32(self + (820));
    t481 = xi_ld32(self + (808));
    t482 = xi_ld32(self + (824));
    xi_st32(self + (796), (uint32_t)(t480));
    xi_st32(self + (800), (uint32_t)(t482));
    xi_st32(self + (804), (uint32_t)(t481));
    if ((uint8_t)(XI_GLOBAL(uint32_t, 0x10350174u)) <= 0x80u)
    {
        edx = t482;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10350174u));
E_10012e50:
        t483 = (uint8_t)eax + xi_ld8(self + (805)) - 0x80u;
        xi_st32(pnx_sp0 + (-568), (uint32_t)(t483));
        if ((uint8_t)eax + xi_ld8(self + (806)) - 0x80u <= 0xffu)
        {
            ecx = (uint8_t)eax + xi_ld8(self + (806)) - 0x80u;
            eax = (uint8_t)eax + xi_ld8(self + (804)) - 0x80u;
            edx = xi_ld8(self + (804));
            loc_238 = t483;
        }
        else
        {
            eax = (uint8_t)eax + xi_ld8(self + (804)) - 0x80u;
            edx = xi_ld8(self + (804));
            loc_238 = t483;
E_10012e85:
            ecx = 0xffu;
        }
E_10012e8a:
        if (loc_238 <= 0xffu)
        {
E_10012e9b:
            edx = (edx & 0xffffff00u) | (uint8_t)loc_238;
        }
        else
        {
E_10012e94:
            edx = 0xffu;
        }
E_10012e9f:
        if (eax > 0xffu)
        {
E_10012ea6:
            eax = 0xffu;
        }
E_10012eab:
        xi_st8(pnx_sp0 + (-574), (uint8_t)((uint8_t)ecx));
        xi_st8(pnx_sp0 + (-575), (uint8_t)((uint8_t)edx));
        xi_st8(pnx_sp0 + (-576), (uint8_t)((uint8_t)eax));
        xi_st8(pnx_sp0 + (-573), (uint8_t)(0u));
        t484 = xi_ld32(pnx_sp0 + (-576));
        xi_st32(self + (804), (uint32_t)(t484));
    }
E_10012ec5:
    t485 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2325));
    if ((uint8_t)t485 == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10012ed2:
        xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-592)));

        t486 = (GammaRamp_ApplyIfChanged(XI_CAST(unsigned char *, eax + 0x1f4u), eax, machine_edx, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        eax = t486;
    }
E_10012edd:
    *out_ebx = xi_ld32(pnx_sp0 + (-580));
    *out_esi = xi_ld32(pnx_sp0 + (-588));
    *out_edi = xi_ld32(pnx_sp0 + (-592));
    *out_ebp = xi_ld32(pnx_sp0 + (-584));
    return (eax & 0xffffff00u) | xi_ld8(self + (10));
L_10012df0: ;
E_10012df0:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cd4u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cd4u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cd4u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10012dff:
        XI_GLOBAL(uint32_t, 0x1045695cu) = (uint32_t)(2u);
;
    }
    goto L_10012e13;
L_10012e0b: ;
E_10012e0b:
    XI_GLOBAL(uint32_t, 0x1045695cu) = (uint32_t)(1u);
;
L_10012e11: ;
E_10012e11:
    goto L_10012e13;
    return eax;
}
