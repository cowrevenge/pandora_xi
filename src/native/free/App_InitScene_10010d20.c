/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10010d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_InitScene_10010d20.h"
#include "Allocator_Generic_10311bfb.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "App_GetGlobalPair_10016560.h"
#include "App_InitScene_compute_helper_1011c870.h"
#include "App_InitScene_shared_step_10015360.h"
#include "App_InitScene_shared_step_a_1000ad70.h"
#include "App_InitScene_step_ctor_wrapper_a_10018430.h"
#include "App_SetSeqStep_10010ce0.h"
#include "CEnv_Nop_1000d620.h"
#include "CMoDX_ctor_alt_1006b2b0.h"
#include "CMoProcessor_ctor_1006cb50.h"
#include "CMoResourceMng_init_free_list_10072db0.h"
#include "CMoTaskMng_InitPool_10074ba0.h"
#include "CMoTask_Constructor_10074740.h"
#include "CTkMenuMng_fn_10160440_10160440.h"
#include "CTkMsgWinData_fn_10127ee0_10127ee0.h"
#include "CYyTexMng_CYyTexMng_ctor_1003aa50.h"
#include "CYyVbMng_fn_1003b080_1003b080.h"
#include "Camera_PickNearestAspect_100156a0.h"
#include "CreateSharedVertexBuffers_10029a50.h"
#include "FaqSystemInit_1021bb90.h"
#include "FontGlyphCache_GetCounterBlock_1025e0d0.h"
#include "FsConfigInit_101a8d60.h"
#include "FsTextInputInit_101b8e70.h"
#include "GammaRamp_ApplyIfChanged_10017230.h"
#include "Gfx_InitObject_100035f0.h"
#include "Gfx_SetAspectIndex_10002e60.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "KO_MapLocation_fn_10009730_10009730.h"
#include "KO_MapLocation_fn_10009740_10009740.h"
#include "KO_MapLocation_fn_10009d20_10009d20.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000a390_1000a390.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#include "KO_MapLocation_fn_1000bb10_1000bb10.h"
#include "KO_MapLocation_fn_1000c6e0_1000c6e0.h"
#include "KO_ctor_10177d00.h"
#include "MacroBookOptionsMenu_ctor_101ab0d0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "MenuPanels_InitMenuShapes_102217a0.h"
#include "NetCellFont_InitColors_1011ba90.h"
#include "NetCellFont_MsgWinDataCtor_10127190.h"
#include "Resource_ResetGlobals_100729c0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "StOverlayRequest_100185a0.h"
#include "StringPageInit_10152f80.h"
#include "TargetMenu_LoadAllMessageTables_10153c10.h"
#include "TextInputFiles_CreateDatManager_101a8d40.h"
#include "TextInputFiles_CreateEmptyObject_101ab080.h"
#include "TkInit_10165070.h"
#include "XiBootInitialize_create_acquaintance_container_101a8b50.h"
#include "XiCapture_ctor_10017bb0.h"
#include "XiInfo_ctor_10253300.h"
#include "XiTimerLow_create_100191d0.h"
#include "YkInit_101d11c0.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "ZoneMapLoad_InitGlobalTables_101671d0.h"
#include "camera_manager_set_aspect_scaled_100153a0.h"
#include "glow_tasks_walk_100749b0.h"
#include "menu_ncol_shape_load_1011c8b0.h"

uint32_t App_InitScene(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax = (*out_eax);
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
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
    case 0x10010d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10010d4d;
    case 0x10010d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10010d54;
    case 0x10010d64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010d64;
    case 0x10010d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010d74;
    case 0x10010d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010d86;
    case 0x10010daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010daa;
    case 0x10010dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10010dbc;
    case 0x10010dd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10010dd1;
    case 0x10010e03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010e03;
    case 0x10010e18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010e18;
    case 0x10010e35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010e35;
    case 0x10010e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010e52;
    case 0x10010e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010e73;
    case 0x10010ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010ea0;
    case 0x10010eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_10010eae;
    case 0x10010ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010ecb;
    case 0x10010ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010ee8;
    case 0x10010ef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010ef0;
    case 0x10010efeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010efe;
    case 0x10010f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010f12;
    case 0x10010f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010f6b;
    case 0x10010f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010f70;
    case 0x10010f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010f75;
    case 0x10010f79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010f79;
    case 0x10010f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010f7d;
    case 0x10010f9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010f9a;
    case 0x10010f9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10010f9b;
    case 0x10010fcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010fca;
    case 0x10010fd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010fd1;
    case 0x10010fdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010fda;
    case 0x10010fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010fe1;
    case 0x10010feau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010fea;
    case 0x10010ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10010ff1;
    case 0x10011021u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011021;
    case 0x10011028u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011028;
    case 0x10011048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011048;
    case 0x1001104fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1001104f;
    case 0x1001105du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1001105d;
    case 0x10011071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011071;
    case 0x10011089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011089;
    case 0x10011097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011097;
    case 0x100110b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100110b4;
    case 0x100110d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100110d1;
    case 0x100110d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100110d9;
    case 0x100110eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100110ea;
    case 0x100110feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100110fe;
    case 0x1001110cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1001110c;
    case 0x1001111au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1001111a;
    case 0x10011137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011137;
    case 0x10011154u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011154;
    case 0x1001115cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001115c;
    case 0x10011180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011180;
    case 0x10011194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011194;
    case 0x100111ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100111cc;
    case 0x100111dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100111da;
    case 0x100111f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100111f7;
    case 0x100111fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100111fd;
    case 0x10011212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011212;
    case 0x100112b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100112b1;
    case 0x100112b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100112b7;
    case 0x100112d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100112d9;
    case 0x100112e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100112e7;
    case 0x100112edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100112ed;
    case 0x1001131fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001131f;
    case 0x1001135cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001135c;
    case 0x10011371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_10011371;
    case 0x1001138eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1001138e;
    case 0x100113abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100113ab;
    case 0x100113c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100113c2;
    case 0x100113d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100113d6;
    case 0x100113e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100113e7;
    case 0x100113f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100113f5;
    case 0x10011412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011412;
    case 0x1001141au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001141a;
    case 0x1001141eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001141e;
    case 0x10011444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011444;
    case 0x10011452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011452;
    case 0x10011460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011460;
    case 0x10011466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011466;
    case 0x10011491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10011491;
    case 0x1001149eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1001149e;
    case 0x100114a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100114a9;
    case 0x100115b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100115b3;
    case 0x100115ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100115cc;
    case 0x100115e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100115e3;
    case 0x1001168du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001168d;
    case 0x10011696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011696;
    case 0x1001169cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001169c;
    case 0x100116a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100116a2;
    case 0x1001170eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001170e;
    case 0x10011712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011712;
    case 0x10011728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011728;
    case 0x10011746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011746;
    case 0x1001177eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001177e;
    case 0x10011786u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011786;
    case 0x10011815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011815;
    case 0x10011820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011820;
    case 0x10011828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10011828;
    case 0x10011885u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10011885;
    case 0x100118feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100118fe;
    default: break;
    }
E_10010d20:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t1 = (KO_MapLocation_fn_10009730(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    *out_eax = (KO_MapLocation_fn_1000bb10(), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint32_t)(int16_t)xi_ld16(self + (4)) == 0u)
    {
        edx = t5;
        goto L_10011491;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (4));
    ecx = t4;
    edx = t5;
E_10010d4d:
    if (eax != 1u)
    {
        eax = eax - 1u;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_100118fe;
    }
    eax = eax - 1u;
E_10010d54:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t6 = XiTimerLow_create(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(self + (28), (uint32_t)(t6));
    if (t6 == 0u)
    {
        eax = t6;
        edx = t8;
        goto L_100115cc;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_10010d64:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t9 = XiTimerLow_create(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(self + (32), (uint32_t)(t9));
    if (t9 == 0u)
    {
        eax = t9;
        edx = t11;
        goto L_100115cc;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_10010d74:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t12 = (StringPageInit(), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t14;
    t15 = TargetMenu_LoadAllMessageTables(XI_CAST(unsigned char *, t13), 0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        edx = t17;
        goto L_100115cc;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_10010d86:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t18 = (CreateSharedVertexBuffers(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (CMoProcessor_ctor(XI_CAST(unsigned char *, t19), ebp, 0u, edi, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xd64u));
    XI_GLOBAL(uint8_t, 0x1047d13du) = (uint8_t)(1u);
;
    *out_edx = t23;
    t24 = Mem_AllocDefault(0xd64u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    if (t24 == 0u)
    {
        eax = t24;
        edx = t25;
        goto L_10010e18;
    }
    eax = t24;
    edx = t25;
    ebp = t24;
E_10010daa:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0x103299f0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x40u));
    edi = ebp + 4u;
    loc_20 = 0x40u;
L_10010dbc: ;
E_10010dbc:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    *out_eax = CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    t27 = xi_ld32(pnx_sp0 + (-32)) - 1u;
    t28 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t27));
    if (t28 != 1u)
    {
        eax = t27;
        edx = t26;
        edi = edi + 0x34u;
        loc_20 = t27;
        goto L_10010dbc;
    }
    eax = t27;
    edx = t26;
E_10010dd1:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0x10329cb8u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t29 = (CMoTaskMng_InitPool(XI_CAST(unsigned char *, ebp), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047d140u) = (uint32_t)(ebp);
;
    XI_GLOBAL(uint8_t, 0x1047d13du) = (uint8_t)(0u);
;
    *out_ecx = t30;
    *out_edx = t31;
    t32 = (Resource_ResetGlobals((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x40010u));
    *out_edx = t34;
    t35 = Mem_AllocDefault(0x40010u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    if (t35 == 0u)
    {
        eax = t35;
        edx = t36;
        goto L_10010e35;
    }
    eax = t35;
    edx = t36;
    edi = t35;
E_10010e03:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x10329c9cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t37 = (CMoResourceMng_init_free_list(edi), 0u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047d128u) = (uint32_t)(edi);
;
    eax = t37;
    ecx = t38;
    edx = t39;
E_10010e52:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x38u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t40 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x38u, 4u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t42 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t40), t41, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t40 == 0u)
    {
        eax = t42;
        edx = t43;
        goto L_10010eae;
    }
    eax = t42;
    edx = t43;
    edi = t40;
E_10010e73:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t44 = CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x10329c70u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    XI_GLOBAL(uint32_t, 0x1047bffcu) = (uint32_t)(edi);
;
    *out_edx = t45;
    t46 = (glow_tasks_walk(edi, 8u, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x14u));
    *out_edx = t48;
    t49 = Mem_AllocDefault(0x14u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    if (t49 == 0u)
    {
        eax = t49;
        edx = t50;
        goto L_10010ecb;
    }
    eax = t49;
    edx = t50;
E_10010ea0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t51 = (CYyTexMng_CYyTexMng_ctor(XI_CAST(uint32_t *, eax)), 0u);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047b970u) = (uint32_t)(t51);
;
    eax = t51;
    ecx = t52;
    edx = t53;
E_10010ee8:
    if (eax == 0u) goto L_100115cc;
E_10010ef0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t54 = Mem_AllocDefault(0xcu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t55 = (*out_edx);
    if (t54 == 0u)
    {
        eax = t54;
        edx = t55;
        goto L_10010f7d;
    }
    eax = t54;
    edx = t55;
E_10010efe:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t56 = CYyVbMng_fn_1003b080(0u, XI_CAST(struct CYyVbMng *, eax), in_cf, ebp, in_ebx, edi, edx, in_esi, ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047b974u) = (uint32_t)(t56);
;
    if (t56 == 0u)
    {
        eax = t56;
        edx = t58;
        goto L_100115cc;
    }
    eax = t56;
    ecx = t57;
    edx = t58;
E_10010f12:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x5au));
    XI_GLOBAL(uint32_t, 0x1045b774u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t59 = Scene_GetTableValue(0x5au, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = t60;
    t61 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    t62 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, t61), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t59, ebp, in_ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x5bu));
    t65 = xi_ld32(XI_PTR(unsigned char *, t62) + (0));
    XI_GLOBAL(uint32_t, 0x104568a0u) = (uint32_t)(t65);
;
    *out_eax = t65;
    t66 = Scene_GetTableValue(0x5bu, t64, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t66));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_edx = t67;
    t68 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t66, ebp, in_ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t69 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10456794u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (0)));
;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (t69 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_10010f75;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (t69 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_10010f6b:
    if (ecx == 2u) goto L_10010f79;
E_10010f70:
    if (ecx == 3u) goto L_10010f79;
L_10010f75: ;
E_10010f75:
    if (ecx == 0u) goto L_10010f9a;
L_10010f79: ;
E_10010f79:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    loc_34 = 1u;
L_10010f9b: ;
E_10010f9b:
    *out_eax = eax;
    *out_ecx = 0x10621838u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t70 = pnx_gcall_at(pnx_esp, 0x1015dfc0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_34));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t73 = Scene_GetTableValue(0u, t72, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t73));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t74 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t73, ebp, in_ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t75 = (*out_edx);
    t76 = xi_ld32(XI_PTR(unsigned char *, t74) + (0));
    XI_GLOBAL(uint32_t, 0x104568f0u) = (uint32_t)(t76);
;
    if (t76 == 0u)
    {
        edx = t75;
    }
    else
    {
        eax = t76;
        edx = t75;
E_10010fca:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        *out_eax = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t77 = (*out_edx);
        edx = t77;
    }
E_10010fd1:
    if ((XI_GLOBAL(uint32_t, 0x104568a0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568a0u));
E_10010fda:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        *out_eax = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t78 = (*out_edx);
        edx = t78;
    }
E_10010fe1:
    if ((XI_GLOBAL(uint32_t, 0x10456794u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456794u));
E_10010fea:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        *out_eax = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t79 = (*out_edx);
        edx = t79;
    }
E_10010ff1:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t80 = (CTkMenuMng_fn_10160440(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, edi, edx, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t81 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x9a7fu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = t81;
    t82 = (YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x9a7fu, ebp, in_ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t83 = (*out_edx);
    t84 = xi_ld32(XI_PTR(unsigned char *, t82) + (0));
    XI_GLOBAL(uint32_t, 0x10456790u) = (uint32_t)(t84);
;
    if (t84 == 0u)
    {
        eax = t84;
    }
    else
    {
        eax = t84;
        edx = t83;
E_10011021:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t85 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        eax = t85;
    }
E_10011028:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x9a88u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t86 = (XI_GLOBAL(uint32_t, 0x1047d128u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t87 = (YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_CAST(unsigned char *, t86), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x9a88u, ebp, in_ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t88 = (*out_ecx);
    t89 = (*out_edx);
    t90 = xi_ld32(XI_PTR(unsigned char *, t87) + (0));
    XI_GLOBAL(uint32_t, 0x104568e8u) = (uint32_t)(t90);
;
    if (t90 == 0u)
    {
        eax = t90;
        ecx = t88;
        edx = t89;
    }
    else
    {
        eax = t90;
        edx = t89;
E_10011048:
        *out_edx = edx;
        t91 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t92 = (YmResource_AddRef(t91, eax, t91, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t93 = (*out_ecx);
        t94 = (*out_edx);
        eax = t92;
        ecx = t93;
        edx = t94;
    }
E_1001104f:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t95 = Allocator_Generic(4u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t96 = (*out_edx);
    if (t95 == 0u)
    {
        eax = t95;
        edx = t96;
        goto L_10011097;
    }
    eax = t95;
    edx = t96;
E_1001105d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t97 = (App_InitScene_compute_helper(XI_CAST(uint32_t *, eax)), 0u);
    t98 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x104e1bf4u) = (uint32_t)(t97);
;
    if (t97 == 0u)
    {
        eax = t97;
        edx = t98;
        goto L_100115cc;
    }
    eax = t97;
    edx = t98;
E_10011071:
    *out_eax = eax;
    *out_ecx = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t99 = menu_ncol_shape_load(0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x64058u));
    pnx_esp = pnx_sp0_src - 0x28u;
    t102 = Allocator_Generic(0x64058u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t103 = (*out_edx);
    if (t102 == 0u)
    {
        eax = t102;
        edx = t103;
        goto L_100110b4;
    }
    eax = t102;
    edx = t103;
E_10011089:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t104 = (NetCellFont_MsgWinDataCtor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t105 = (*out_ecx);
    t106 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10578158u) = (uint32_t)(t104);
;
    eax = t104;
    ecx = t105;
    edx = t106;
E_100110d1:
    if (eax == 0u) goto L_100115cc;
E_100110d9:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x64058u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t107 = Allocator_Generic(0x64058u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t108 = (*out_edx);
    if (t107 == 0u)
    {
        eax = t107;
        edx = t108;
        goto L_1001111a;
    }
    eax = t107;
    edx = t108;
E_100110ea:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t109 = (NetCellFont_MsgWinDataCtor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t110 = (*out_ecx);
    t111 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1057815cu) = (uint32_t)(t109);
;
    if (t109 == 0u)
    {
        eax = t109;
        edx = t111;
        goto L_100115cc;
    }
    eax = t109;
    ecx = t110;
    edx = t111;
E_100110fe:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x7cu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t112 = Allocator_Generic(0x7cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t113 = (*out_edx);
    if (t112 == 0u)
    {
        eax = t112;
        edx = t113;
        goto L_10011137;
    }
    eax = t112;
    edx = t113;
E_1001110c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t114 = (CTkMsgWinData_fn_10127ee0(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t115 = (*out_ecx);
    t116 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10578160u) = (uint32_t)(t114);
;
    eax = t114;
    ecx = t115;
    edx = t116;
E_10011154:
    if (eax == 0u) goto L_100115cc;
E_1001115c:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x395b4u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t117 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x395b4u, 4u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t118 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t119 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t117), t118, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t120 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t117 == 0u)
    {
        eax = t119;
        edx = t120;
        goto L_100111da;
    }
    eax = t119;
    edx = t120;
    edi = t117;
E_10011180:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t121 = KO_ctor(XI_CAST(unsigned char *, edi), in_df, eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t122 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10631f24u) = (uint32_t)(t121);
;
    if (t121 == 0u)
    {
        eax = t121;
        edx = t122;
        goto L_100115cc;
    }
    eax = t121;
    edx = t122;
E_10011194:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t123 = (glow_tasks_walk(eax, 5u, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t124 = (*out_ecx);
    t125 = (*out_edx);
    *out_ecx = t124;
    *out_edx = t125;
    t126 = (ZoneMapLoad_InitGlobalTables(0u, edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t127 = (*out_ecx);
    t128 = (*out_edx);
    *out_ecx = t127;
    *out_edx = t128;
    t129 = (TextInputFiles_CreateDatManager(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t130 = (*out_ecx);
    t131 = (*out_edx);
    *out_ecx = t130;
    *out_edx = t131;
    t132 = (XiBootInitialize_create_acquaintance_container(XI_CAST(unsigned char *, (*out_ecx)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t133 = (*out_ecx);
    t134 = (*out_edx);
    *out_ecx = t133;
    *out_edx = t134;
    t135 = FsTextInputInit(0u, XI_CAST(unsigned char *, (*out_ecx)), ebp, in_ebx, edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t136 = (*out_ecx);
    t137 = (*out_edx);
    *out_ecx = t136;
    *out_edx = t137;
    t138 = TextInputFiles_CreateEmptyObject(XI_CAST(unsigned char *, (*out_ecx)), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t139 = (*out_ecx);
    t140 = (*out_edx);
    *out_ebp = ebp;
    *out_ecx = t139;
    *out_edx = t140;
    t141 = (MacroBookOptionsMenu_ctor(0u, XI_CAST(unsigned char *, (*out_ecx)), ebp, in_ebx, edi, edx, in_esi, ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t142 = (*out_ecx);
    t143 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x84u));
    pnx_esp = pnx_sp0_src - 0x28u;
    t144 = Allocator_Generic(0x84u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t145 = (*out_ecx);
    t146 = (*out_edx);
    if (t144 == 0u)
    {
        eax = t144;
        ecx = t145;
        edx = t146;
E_100111f7:
        XI_GLOBAL(uint32_t, 0x104e1b90u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t144;
        edx = t146;
E_100111cc:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t147 = (NetCellFont_InitColors(XI_CAST(uint32_t *, eax)), 0u);
        t148 = (*out_ecx);
        t149 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104e1b90u) = (uint32_t)(t147);
;
        eax = t147;
        ecx = t148;
        edx = t149;
    }
E_100111fd:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x258u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t150 = Allocator_Generic(0x258u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t151 = (*out_ecx);
    t152 = (*out_edx);
    if (t150 == 0u)
    {
        eax = t150;
        ecx = t151;
        edx = t152;
E_100112b1:
        XI_GLOBAL(uint32_t, 0x104e1d44u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t150;
        ecx = t151;
        edx = t152;
E_10011212:
        xi_st32(XI_PTR(unsigned char *, eax) + (520), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (516), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, eax) + (514), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, eax) + (512), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (526), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (525), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (524), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (528), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (530), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (544), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (548), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (552), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (556), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (560), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (564), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (568), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (572), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (576), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (580), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (588), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (584), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (595), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (594), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (593), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (592), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x104e1d44u) = (uint32_t)(eax);
;
    }
E_100112b7:
    *out_edi = edi;
    *out_ebp = ebp;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t153 = (TkInit(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t154 = (*out_ecx);
    t155 = (*out_edx);
    *out_ebx = 0u;
    *out_ebp = ebp;
    *out_ecx = t154;
    *out_edx = t155;
    t156 = (FsConfigInit(XI_CAST(unsigned char *, (*out_ecx)), ebp, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t157 = (*out_ecx);
    t158 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_ecx = t157;
    *out_edx = t158;
    t159 = (YkInit(0u, XI_CAST(unsigned char *, (*out_ecx)), ebp, in_ebx, edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t160 = (*out_ecx);
    t161 = (*out_edx);
    *out_ecx = t160;
    *out_edx = t161;
    t162 = FaqSystemInit(XI_CAST(unsigned char *, (*out_ecx)), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t163 = (*out_ecx);
    t164 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x20u));
    pnx_esp = pnx_sp0_src - 0x28u;
    t165 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t166 = (*out_ecx);
    t167 = (*out_edx);
    if (t165 == 0u)
    {
        eax = t165;
        ecx = t166;
        edx = t167;
E_100112e7:
        XI_GLOBAL(uint32_t, 0x10455af8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t165;
        edx = t167;
E_100112d9:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t168 = (Gfx_InitObject(eax, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t169 = (*out_ecx);
        t170 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10455af8u) = (uint32_t)(t168);
;
        eax = t168;
        ecx = t169;
        edx = t170;
    }
E_100112ed:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t171 = (MenuPanels_InitMenuShapes(0u, 0u, ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t172 = (*out_ecx);
    t173 = (*out_edx);
    *out_edx = t173;
    t174 = (FontGlyphCache_GetCounterBlock((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t175 = (*out_edx);
    *out_ecx = t174;
    *out_edx = t175;
    t176 = pnx_gcall_at(pnx_esp, 0x1025e0e0u, 0x0u, 0u, 0u, 0u, 0u);
    t177 = (*out_ecx);
    t178 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x34u));
    *out_edx = t178;
    pnx_esp = pnx_sp0_src - 0x34u;
    t179 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x34u, 4u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t180 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t181 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t179), t180, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t182 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t179 == 0u)
    {
        eax = t181;
        edx = t182;
        goto L_10011371;
    }
    eax = t181;
    edx = t182;
    edi = t179;
E_1001131f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t183 = CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t184 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x10329c44u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
    XI_GLOBAL(uint32_t, 0x1047d688u) = (uint32_t)(edi);
;
    *out_edx = t184;
    t185 = (glow_tasks_walk(edi, 6u, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t186 = (*out_ecx);
    t187 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x34u));
    *out_edx = t187;
    pnx_esp = pnx_sp0_src - 0x34u;
    t188 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x34u, 4u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t189 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t190 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t188), t189, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t191 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t188 == 0u)
    {
        eax = t190;
        edx = t191;
        goto L_1001138e;
    }
    eax = t190;
    edx = t191;
    edi = t188;
E_1001135c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t192 = CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t193 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x10329c18u));
    XI_GLOBAL(uint32_t, 0x1047d68cu) = (uint32_t)(edi);
;
    eax = t192;
    edx = t193;
E_100113ab:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t194 = (glow_tasks_walk(edi, 0xcu, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t195 = (*out_ecx);
    t196 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x18u));
    *out_edx = t196;
    t197 = Mem_AllocDefault(0x18u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t198 = (*out_edx);
    if (t197 == 0u)
    {
        eax = t197;
        edx = t198;
        goto L_100113f5;
    }
    eax = t197;
    edx = t198;
E_100113c2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t199 = (XiCapture_ctor(XI_CAST(uint32_t *, eax)), 0u);
    t200 = (*out_ecx);
    t201 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10456c0cu) = (uint32_t)(t199);
;
    if (t199 == 0u)
    {
        eax = t199;
        edx = t201;
        goto L_100115cc;
    }
    eax = t199;
    ecx = t200;
    edx = t201;
E_100113d6:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x19cu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t202 = Allocator_Generic(0x19cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t203 = (*out_ecx);
    t204 = (*out_edx);
    if (t202 == 0u)
    {
        eax = t202;
        ecx = t203;
        edx = t204;
E_10011412:
        XI_GLOBAL(uint32_t, 0x10456d18u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t202;
        edx = t204;
E_100113e7:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t205 = App_InitScene_step_ctor_wrapper_a(XI_CAST(unsigned char *, eax), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t206 = (*out_ecx);
        t207 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456d18u) = (uint32_t)(t205);
;
        eax = t205;
        ecx = t206;
        edx = t207;
E_1001141a:
        if (eax != 0u)
        {
E_1001141e:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x13u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1035017cu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            *out_eax = (StOverlayRequest(0u, XI_CAST(unsigned char *, eax + 0x190u), 0x1035017cu, 0x13u, in_cf, ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t208 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456d18u))) + (408));
            t209 = (XI_GLOBAL(uint32_t, 0x10456d18u));
            t210 = (XI_GLOBAL(uint32_t, 0x10456a28u));
            xi_st32(XI_PTR(unsigned char *, t210) + (32), (uint32_t)(t208));
            eax = t209;
            ecx = t208;
            edx = t210;
        }
    }
E_10011444:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t211 = Allocator_Generic(4u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t212 = (*out_ecx);
    t213 = (*out_edx);
    if (t211 == 0u)
    {
        eax = t211;
        ecx = t212;
        edx = t213;
E_10011460:
        XI_GLOBAL(uint32_t, 0x10669424u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t211;
        edx = t213;
E_10011452:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t214 = (XiInfo_ctor(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t215 = (*out_ecx);
        t216 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10669424u) = (uint32_t)(t214);
;
        eax = t214;
        ecx = t215;
        edx = t216;
    }
E_10011466:
    XI_GLOBAL(uint32_t, 0x10456954u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10456958u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1045695cu) = (uint32_t)(0u);
;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t217 = (CMoDX_ctor_alt(0u, XI_CAST(unsigned char *, ecx), edx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t218 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edx = t218;
    *out_eax = (uint32_t)(uintptr_t)((App_SetSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u), 0u));
    t219 = (*out_edx);
    t220 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, t220) + (0), (uint8_t)(1u));
    eax = t220;
    edx = t219;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
L_100118fe: ;
E_100118fe:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t356 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return (t356 & 0xffffff00u) | 1u;
L_10010e18: ;
E_10010e18:
    t245 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047d140u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t246 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t246 & 0xffffff00u;
L_10010e35: ;
E_10010e35:
    t243 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047d128u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t244 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t244 & 0xffffff00u;
L_10010eae: ;
E_10010eae:
    t241 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047bffcu) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t242 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t242 & 0xffffff00u;
L_10010ecb: ;
E_10010ecb:
    t239 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047b970u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t240 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t240 & 0xffffff00u;
L_10010f7d: ;
E_10010f7d:
    t237 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047b974u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t238 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t238 & 0xffffff00u;
L_10010f9a: ;
E_10010f9a:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    loc_34 = 0u;
    goto L_10010f9b;
L_10011097: ;
E_10011097:
    t235 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x104e1bf4u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t236 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t236 & 0xffffff00u;
L_100110b4: ;
E_100110b4:
    t233 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x10578158u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t234 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t234 & 0xffffff00u;
L_1001111a: ;
E_1001111a:
    t231 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1057815cu) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t232 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t232 & 0xffffff00u;
L_10011137: ;
E_10011137:
    t229 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x10578160u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t230 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t230 & 0xffffff00u;
L_100111da: ;
E_100111da:
    t227 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x10631f24u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t228 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t228 & 0xffffff00u;
L_10011371: ;
E_10011371:
    t225 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047d688u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t226 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t226 & 0xffffff00u;
L_1001138e: ;
E_1001138e:
    t223 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047d68cu) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t224 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t224 & 0xffffff00u;
L_100113f5: ;
E_100113f5:
    t221 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x10456c0cu) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t222 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t222 & 0xffffff00u;
L_10011491: ;
E_10011491:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2325)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1001149e:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t247 = (GammaRamp_ApplyIfChanged(XI_CAST(unsigned char *, eax + 0x1f4u), eax, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        eax = t247;
    }
E_100114a9:
    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0), (uint32_t)(0x70u));
    t248 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047d140u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1047d128u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1047bffcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631f24u) = (uint32_t)(0u);
;
    t249 = xi_ld16(XI_PTR(unsigned char *, t248) + (348));
    xi_st16(self + (16), (uint16_t)((uint16_t)t249));
    t250 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st16(XI_PTRP(unsigned char *, self) + (18), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t250) + (352))));
    xi_st16(XI_PTRP(unsigned char *, self) + (20), (uint16_t)((XI_GLOBAL(uint16_t, 0x10456ac8u))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t251 = (XI_GLOBAL(uint16_t, 0x10456a90u));
    xi_st16(self + (22), (uint16_t)((uint16_t)t251));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_ecx = (t250 & 0xffff0000u) | t251;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t252 = App_GetGlobalPair(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    t253 = (*out_ecx);
    t254 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t255 = xi_ld16(pnx_sp0 + (-32));
    t256 = xi_ld16(pnx_sp0 + (-28));
    xi_st16(self + (24), (uint16_t)((uint16_t)t255));
    xi_st16(self + (26), (uint16_t)((uint16_t)t256));
    *out_ecx = (t253 & 0xffff0000u) | t255;
    pnx_esp = pnx_sp0_src - 0x38u;
    t257 = App_InitScene_shared_step(0u, edx, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u);
    t258 = (*out_ecx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t259 = xi_ld16(self + (18));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t259));
    t260 = xi_ld16(self + (16));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t260));
    *out_eax = t259;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t261 = Camera_PickNearestAspect(t260, t259, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), ebp, edi, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_st, &pnx_callee_top, 0u);
    t262 = (*out_edx);
    t263 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t263));
    t264 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t264));
    *out_eax = t263;
    *out_ecx = t264;
    *out_edx = t262;
    pnx_esp = pnx_sp0_src - 0x4cu;
    t265 = camera_manager_set_aspect_scaled(t264, t263, t263, &pnx_callee_st, &pnx_callee_top, 0u);
    t266 = (*out_ecx);
    t267 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t261));
    *out_edx = t267;
    pnx_esp = pnx_sp0_src - 0x54u;
    t268 = (Gfx_SetAspectIndex(t261, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t269 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80000000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(3u));
    *out_edx = t269;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t270 = (KO_MapLocation_fn_10009640(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 3u, 0x80000000u, 0x3f800000u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t271 = (*out_edx);
    t272 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t273 = KO_MapLocation_fn_10009d20(XI_CAST(struct KO_MapLocation *, t272), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
    t274 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t275 = (t273 & 0xffff0000u) | xi_ld16(self + (26));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t275));
    t276 = (t274 & 0xffff0000u) | xi_ld16(self + (24));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t276));
    t277 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    arg_0x4 = (uint32_t)(0u);
    *out_eax = t275;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t278 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t277), t276, t275, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u, 0u, ebp, 0u, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t279 = (*out_ecx);
    t280 = (*out_edx);
    if (t278 == 0u)
    {
        eax = t278;
        edx = t280;
        goto L_100115cc;
    }
    eax = t278;
    ecx = t279;
    edx = t280;
    edi = t278;
E_100115b3:
    t281 = (eax & 0xffff0000u) | xi_ld16(self + (26));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t281));
    t282 = (ecx & 0xffff0000u) | xi_ld16(self + (24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t282));
    *out_eax = t281;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t283 = App_InitScene_shared_step_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t282, t281, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
    t284 = (*out_edx);
    if (t283 != 0u)
    {
        eax = t283;
        goto L_100115e3;
    }
    eax = t283;
    edx = t284;
L_100115cc: ;
E_100115cc:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t357 = (KO_MapLocation_fn_10009740(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return t357 & 0xffffff00u;
L_100115e3: ;
E_100115e3:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404), (uint32_t)(edi));
    t285 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (412), (uint32_t)(t285));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (420), (uint32_t)(eax));
    t286 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (420));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t286));
    t287 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (412));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t287));
    t288 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t288));
    *out_ebx = 0u;
    *out_eax = t288;
    *out_edx = t287;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t289 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t288, t287, t286, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t290 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    t291 = xi_ld32(self + (776));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t291));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(3u));
    *out_edx = t290;
    t292 = (KO_MapLocation_fn_1000a390((XI_GLOBAL(uint32_t, 0x1045666cu)), 3u, t291, 0x3f800000u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t293 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t294 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t295 = (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, t294), 0u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t296 = (*out_ecx);
    t297 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10456940u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10456940u));
    t298 = (t295 & 0xffff0000u) | xi_ld16(self + (26)) >> 1u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t298));
    t299 = (t296 & 0xffff0000u) | xi_ld16(self + (24)) >> 1u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t299));
    *out_eax = t298;
    *out_edx = t297;
    t300 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t301 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t300), t299, t298, 0x10456940u, 1u, 0u, ebp, 0u, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t302 = (*out_ecx);
    t303 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10456938u) = (uint32_t)(t301);
;
    if (xi_ld16(self + (20)) == 0u)
    {
        eax = (t301 & 0xffff0000u) | xi_ld16(self + (20));
        edx = t303;
        goto L_10011712;
    }
    eax = (t301 & 0xffff0000u) | xi_ld16(self + (20));
    ecx = t302;
    edx = t303;
E_1001168d:
    if (xi_ld16(self + (22)) == 0u) goto L_10011712;
    ecx = (ecx & 0xffff0000u) | xi_ld16(self + (22));
E_10011696:
    if ((uint16_t)eax != xi_ld16(self + (16))) goto L_100116a2;
E_1001169c:
    if ((uint16_t)ecx == xi_ld16(self + (18))) goto L_10011712;
L_100116a2: ;
E_100116a2:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    t304 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    arg_0x4 = (uint32_t)(0u);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t305 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t304), eax, ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u, 0u, ebp, 0u, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t306 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(XI_PTR(unsigned char *, t306) + (480), (uint32_t)(t305));
    t307 = arg_0x4;
    t308 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(XI_PTR(unsigned char *, t308) + (484), (uint32_t)(t307));
    t309 = (t307 & 0xffff0000u) | xi_ld16(self + (22));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t309));
    t310 = (t306 & 0xffff0000u) | xi_ld16(self + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t310));
    *out_eax = t309;
    t311 = App_InitScene_shared_step_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t310, t309, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (488), (uint32_t)(t311));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (480)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (480));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (488));
        goto L_10011712;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (480));
    ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (488));
E_1001170e:
    if (edx != 0u) goto L_10011728;
L_10011712: ;
E_10011712:
    t312 = xi_ld16(self + (18));
    t313 = xi_ld16(self + (16));
    xi_st16(self + (20), (uint16_t)((uint16_t)t313));
    xi_st16(self + (22), (uint16_t)((uint16_t)t312));
    eax = (eax & 0xffff0000u) | t312;
    ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    edx = (edx & 0xffff0000u) | t313;
L_10011728: ;
E_10011728:
    t314 = (edx & 0xffff0000u) | xi_ld16(self + (26));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t314));
    t315 = (eax & 0xffff0000u) | xi_ld16(self + (24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t315));
    *out_ebx = 0u;
    *out_eax = t315;
    *out_edx = t314;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t316 = (KO_MapLocation_fn_1000c6e0(XI_CAST(struct KO_MapLocation *, ecx), t315, t314, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t317 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u))) + (24)) == 0u)
    {
        eax = t316;
        edx = t317;
        goto L_10011815;
    }
    eax = t316;
    ecx = (XI_GLOBAL(uint32_t, 0x104566e8u));
    edx = t317;
E_10011746:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t318 = (eax & 0xffff0000u) | xi_ld16(self + (26));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t318));
    t319 = (ecx & 0xffff0000u) | xi_ld16(self + (24));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t319));
    *out_eax = t318;
    *out_edx = edx;
    t320 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t321 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t320), t319, t318, 0u, 1u, 0u, ebp, 0u, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t322 = (*out_ecx);
    t323 = (*out_edx);
    t324 = (t321 & 0xffff0000u) | xi_ld16(self + (26));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t324));
    t325 = (t322 & 0xffff0000u) | xi_ld16(self + (24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t325));
    *out_eax = t324;
    *out_edx = t323;
    t326 = App_InitScene_shared_step_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t325, t324, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
    t327 = (*out_edx);
    if (t321 == 0u)
    {
        eax = t326;
        edx = t327;
        goto L_10011815;
    }
    eax = t326;
    edx = t327;
    edi = t321;
E_1001177e:
    if (eax == 0u) goto L_10011815;
E_10011786:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (408), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (424), (uint32_t)(eax));
    t328 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (424));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t328));
    t329 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (416));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t329));
    t330 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (408));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t330));
    *out_ebx = 0u;
    *out_edx = t330;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    *out_eax = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t330, t329, t328, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t331 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    t332 = xi_ld32(self + (776));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t332));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(3u));
    *out_eax = t332;
    *out_edx = t331;
    t333 = (KO_MapLocation_fn_1000a390((XI_GLOBAL(uint32_t, 0x1045666cu)), 3u, t332, 0x3f800000u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t334 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t335 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t336 = (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, t335), 0u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t337 = (*out_ecx);
    t338 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10456944u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10456944u));
    t339 = (t336 & 0xffff0000u) | xi_ld16(self + (26)) >> 1u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t339));
    t340 = (t337 & 0xffff0000u) | xi_ld16(self + (24)) >> 1u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t340));
    *out_eax = t339;
    *out_edx = t338;
    t341 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t340, t339, 0x10456944u, 1u, 0u, ebp, 0u, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t342 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1045693cu) = (uint32_t)(t341);
;
    eax = t341;
    edx = t342;
L_10011820: ;
E_10011820:
    if ((XI_GLOBAL(uint32_t, 0x10456ad8u)) != 0u)
    {
E_10011828:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x100u));
        t345 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        arg_0x4 = (uint32_t)(0u);
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t346 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t345), 0x100u, 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u, 0u, ebp, 0u, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x100u));
        t347 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        xi_st32(XI_PTR(unsigned char *, t347) + (448), (uint32_t)(t346));
        t348 = arg_0x4;
        t349 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        xi_st32(XI_PTR(unsigned char *, t349) + (452), (uint32_t)(t348));
        *out_eax = t349;
        t350 = App_InitScene_shared_step_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, 0x100u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
        t351 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        xi_st32(XI_PTR(unsigned char *, t351) + (456), (uint32_t)(t350));
        eax = t350;
        edx = t351;
    }
E_10011885:
    arg_0x6 = (uint32_t)(0u);
    arg_0x5 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(0u);
    arg_0x7 = (uint32_t)(0x80u);
    t352 = arg_0x4;
    xi_st8(self + (814), (uint8_t)(0x80u));
    xi_st8(self + (813), (uint8_t)(0x80u));
    xi_st8(self + (812), (uint8_t)(0x80u));
    arg_0x6 = (uint32_t)(0x80u);
    arg_0x5 = (uint32_t)(0x80u);
    arg_0x4 = (uint32_t)(0x80u);
    arg_0x7 = (uint32_t)(0x80u);
    t353 = arg_0x4;
    xi_st32(self + (820), (uint32_t)(t353));
    xi_st32(self + (796), (uint32_t)(t353));
    xi_st32(self + (804), (uint32_t)(t352));
    xi_st32(self + (808), (uint32_t)(t352));
    xi_st32(self + (824), (uint32_t)(t352));
    xi_st32(self + (816), (uint32_t)(0x3f800000u));
    xi_st8(self + (815), (uint8_t)(0u));
    xi_st32(self + (800), (uint32_t)(t352));
    *out_eax = t352;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t354 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t355 = (*out_edx);
    eax = t354;
    edx = t355;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    goto L_100118fe;
L_10011815: ;
E_10011815:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t343 = (CEnv_Nop(), 0u);
    t344 = (*out_edx);
    eax = t343;
    edx = t344;
    goto L_10011820;
    return eax;
}
