/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010d20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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
#include "CTkMenuMng_FrameLoad_1015dfc0.h"
#include "CTkMenuMng_fn_10160440_10160440.h"
#include "CTkMsgWinData_fn_10127ee0_10127ee0.h"
#include "CYyTexMng_CYyTexMng_ctor_1003aa50.h"
#include "CYyVbMng_fn_1003b080_1003b080.h"
#include "Camera_PickNearestAspect_100156a0.h"
#include "CreateSharedVertexBuffers_10029a50.h"
#include "FaqSystemInit_1021bb90.h"
#include "FontGlyphCache_ClearCounter_1025e250.h"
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

uint32_t App_InitScene(uint32_t pnx_entry, struct o_10010d20_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_10010d20_1 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10138020_v127 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010d20_v955 *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[256];
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_20 (*(struct o_10138020_v127 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_1c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_18 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_14 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_10 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_c (*(struct o_10010d20_v955 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    struct o_10010d20_v747 *t117;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    void *t127;
    uintptr_t t128;
    uint32_t t129;
    void *t13;
    void *t130;
    uint32_t t131;
    uintptr_t t132;
    void *t133;
    uintptr_t t134;
    uint32_t t135;
    void *t136;
    uintptr_t t137;
    uint32_t t138;
    void *t139;
    uintptr_t t14;
    uint32_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uint32_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    void *t154;
    uintptr_t t155;
    uint32_t t156;
    void *t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    void *t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uint32_t t173;
    void *t174;
    uint32_t t175;
    uint32_t t176;
    uintptr_t t177;
    uint32_t t178;
    struct o_10010d20_v747 *t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    struct o_10010d20_v747 *t188;
    uintptr_t t189;
    void *t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uint32_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uint32_t t22;
    uint8_t *t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uint32_t t23;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uintptr_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uint32_t t249;
    uintptr_t t25;
    uintptr_t t250;
    uint32_t t251;
    uint32_t t252;
    uint32_t t253;
    uintptr_t t254;
    uint32_t t255;
    uint32_t t256;
    uintptr_t t257;
    uint32_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uint32_t t260;
    uint32_t t261;
    uintptr_t t262;
    uint32_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uintptr_t t27;
    uint32_t t270;
    uintptr_t t271;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t274;
    uintptr_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t281;
    uintptr_t t282;
    uintptr_t t283;
    uintptr_t t284;
    uintptr_t t285;
    uintptr_t t286;
    uintptr_t t287;
    uintptr_t t288;
    uint32_t t289;
    uintptr_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uintptr_t t292;
    uintptr_t t293;
    uintptr_t t294;
    uintptr_t t295;
    uintptr_t t296;
    uintptr_t t297;
    uintptr_t t298;
    uintptr_t t299;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t300;
    uintptr_t t301;
    uintptr_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uintptr_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uint32_t t31;
    uintptr_t t310;
    uintptr_t t311;
    uint32_t t312;
    uint32_t t313;
    uintptr_t t314;
    uintptr_t t315;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uint32_t t32;
    uintptr_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uint32_t t326;
    uintptr_t t327;
    uintptr_t t328;
    uintptr_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uintptr_t t331;
    uintptr_t t332;
    uintptr_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uintptr_t t338;
    uintptr_t t339;
    uint32_t t34;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uint32_t t343;
    uintptr_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uintptr_t t35;
    uintptr_t t350;
    uintptr_t t351;
    uintptr_t t352;
    uintptr_t t353;
    uint32_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_10010d20_v747 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct x_XiDateTime *t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    struct o_10010d20_v859 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    struct x_XiDateTime *t66;
    uint32_t t67;
    struct o_10010d20_v859 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    struct x_XiDateTime *t73;
    struct o_10010d20_v859 *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_10010d20_v859 *t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    struct o_10010d20_v859 *t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10010d4d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10010d54;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010d64;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010d74;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010d86;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010daa;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_20 = l_20.f_0_4;
            goto E_10010dbc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0_4;
            goto E_10010dd1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010e03;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010e18;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010e35;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010e52;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010e73;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010ea0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10010eae;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010ecb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010ee8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010ef0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010efe;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010f12;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010f6b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010f70;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010f75;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010f79;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010f7d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010f9a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10010f9b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010fca;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010fd1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010fda;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010fe1;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010fea;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10010ff1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011021;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011028;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011048;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1001104f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1001105d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011071;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011089;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011097;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100110b4;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100110d1;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100110d9;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100110ea;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100110fe;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1001110c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1001111a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011137;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011154;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001115c;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011180;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011194;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100111cc;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100111da;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100111f7;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100111fd;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011212;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100112b1;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100112b7;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100112d9;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100112e7;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100112ed;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001131f;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001135c;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10011371;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1001138e;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100113ab;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100113c2;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100113d6;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100113e7;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_100113f5;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011412;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001141a;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001141e;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011444;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011452;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011460;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011466;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10011491;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1001149e;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100114a9;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100115b3;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100115cc;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100115e3;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001168d;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011696;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001169c;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100116a2;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001170e;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011712;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011728;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011746;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001177e;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011786;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011815;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011820;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10011828;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_10011885;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_100118fe;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    {
        *out_ecx = g_1045666c;
        *out_edx = in_edx;
        t1 = KO_MapLocation_fn_10009730((*out_eax), out_ecx, out_edx);
    }
    t2 = (*out_edx);
    *out_ecx = g_1045666c;
    *out_edx = t2;
    t3 = g_1045666c;
    KO_MapLocation_fn_1000bb10();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint32_t)((int16_t)self->f_4_2)) == 0u)
    {
        edx = t5;
        goto L_10011491;
    }
    eax = (uint32_t)((int16_t)self->f_4_2);
    ecx = t4;
    edx = t5;
E_10010d4d:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_100118fe;
    }
    eax = (uint32_t)eax - 1u;
E_10010d54:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (XI_AT(-52) XiTimerLow_create((*out_edx), out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    self->f_1c = t6;
    if (t6 == 0)
    {
        eax = t6;
        edx = t8;
        goto L_100115cc;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_10010d64:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = (XI_AT(-52) XiTimerLow_create((*out_edx), out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    self->f_20 = t9;
    if (t9 == 0)
    {
        eax = t9;
        edx = t11;
        goto L_100115cc;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_10010d74:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t12 = (uint32_t)StringPageInit();
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t14;
    t15 = (XI_AT(-52) TargetMenu_LoadAllMessageTables(t13, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        edx = t17;
        goto L_100115cc;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_10010d86:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = ((XI_AT(-52) CreateSharedVertexBuffers((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (XI_AT(-52) CMoProcessor_ctor(t19, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t22 = (uint32_t)(*out_ecx);
    t23 = (uint32_t)(*out_edx);
    l_34.f_0 = 0xd64u;
    g_1047d13d = (uint8_t)1u;
    *out_edx = t23;
    t24 = (XI_AT(-56) Mem_AllocDefault(0xd64u, (*out_edx), out_ecx, out_edx));
    t25 = (*out_edx);
    if (t24 == 0)
    {
        eax = t24;
        edx = t25;
        goto L_10010e18;
    }
    eax = t24;
    edx = t25;
    ebp = t24;
E_10010daa:;
    ((struct o_10010d20_v686 *)ebp)->f_0 = (uintptr_t)c_103299f0;
    l_20.f_0_4 = 0x40u;
    edi = (uintptr_t)(&((struct o_10010d20_v686 *)ebp)->a_4[0]);
    loc_20 = 0x40u;
L_10010dbc:;
E_10010dbc:;
    (XI_AT(-52) CMoTask_Constructor((struct o_10074740_0 *)edi, eax, edx, &pnx_callee_eax, out_edx));
    t26 = (*out_edx);
    t27 = (uint32_t)l_20.f_0_4 - 1u;
    t28 = l_20.f_0_4;
    l_20.f_0_4 = t27;
    if (t28 != 1u)
    {
        eax = t27;
        edx = t26;
        edi = (uint32_t)edi + 0x34u;
        loc_20 = t27;
        goto L_10010dbc;
    }
    eax = t27;
    edx = t26;
E_10010dd1:;
    ((struct o_10010d20_v702 *)ebp)->f_0 = (uintptr_t)c_10329cb8;
    *out_eax = eax;
    t29 = CMoTaskMng_InitPool((struct o_10074ba0_0 *)((struct o_10010d20_v702 *)ebp), edx, &pnx_callee_eax, out_ecx, out_edx);
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    g_1047d140 = (uintptr_t)((struct o_10010d20_v702 *)ebp);
    g_1047d13d = (uint8_t)0u;
    *out_ecx = t30;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (Resource_ResetGlobals(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (uint32_t)(*out_edx);
    l_34.f_0 = 0x40010u;
    *out_edx = t34;
    t35 = (XI_AT(-56) Mem_AllocDefault(0x40010u, (*out_edx), out_ecx, out_edx));
    t36 = (*out_edx);
    if (t35 == 0)
    {
        eax = t35;
        edx = t36;
        goto L_10010e35;
    }
    eax = t35;
    edx = t36;
    edi = t35;
E_10010e03:;
    ((struct o_10010d20_v730 *)edi)->f_0 = (uintptr_t)c_10329c9c;
    *out_eax = eax;
    *out_edx = edx;
    t37 = CMoResourceMng_init_free_list((struct o_10072db0_0 *)((struct o_10010d20_v730 *)edi));
    t38 = (uintptr_t)((void *)(*out_ecx));
    t39 = (*out_edx);
    g_1047d128 = (uintptr_t)((struct o_10010d20_v730 *)edi);
    eax = t37;
    ecx = t38;
    edx = t39;
E_10010e52:;
    l_34.f_0 = 0u;
    l_38.f_0 = 4u;
    l_3c.f_0 = 0x38u;
    *out_eax = eax;
    *out_edx = edx;
    t40 = ((struct o_10010d20_v747 *)(XI_AT(-64) Mem_AllocFromArea(((void *)(*out_ecx)), 0x38u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t41 = (*out_edx);
    t42 = YmTask_fn_100748f0(t40, t41, out_edx);
    t43 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t40 == 0)
    {
        eax = t42;
        edx = t43;
        goto L_10010eae;
    }
    eax = t42;
    edx = t43;
    edi = (uintptr_t)t40;
E_10010e73:;
    t44 = (XI_AT(-52) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10010d20_v756 *)edi), eax, edx, &pnx_callee_eax, out_edx));
    t45 = (*out_edx);
    ((struct o_10010d20_v756 *)edi)->f_34 = 0u;
    ((struct o_10010d20_v756 *)edi)->f_0 = (uintptr_t)c_10329c70;
    l_34.f_0 = 8u;
    g_1047bffc = (uintptr_t)((struct o_10010d20_v756 *)edi);
    *out_edx = t45;
    {
        pnx_callee_eax = (*out_eax);
        t46 = ((XI_AT(-56) glow_tasks_walk((uintptr_t)((struct o_10010d20_v756 *)edi), 8u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_34.f_0 = 0x14u;
    *out_edx = t48;
    t49 = (XI_AT(-56) Mem_AllocDefault(0x14u, (*out_edx), out_ecx, out_edx));
    t50 = (*out_edx);
    if (t49 == 0)
    {
        eax = t49;
        edx = t50;
        goto L_10010ecb;
    }
    eax = t49;
    edx = t50;
E_10010ea0:;
    *out_eax = eax;
    *out_edx = edx;
    t51 = CYyTexMng_CYyTexMng_ctor((struct o_1003aa50_0 *)eax);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    g_1047b970 = t51;
    eax = t51;
    ecx = t52;
    edx = t53;
E_10010ee8:;
    if (eax == 0)
    {
        goto L_100115cc;
    }
E_10010ef0:;
    l_34.f_0 = 0xcu;
    *out_eax = eax;
    *out_edx = edx;
    t54 = (XI_AT(-56) Mem_AllocDefault(0xcu, (*out_edx), out_ecx, out_edx));
    t55 = (*out_edx);
    if (t54 == 0)
    {
        eax = t54;
        edx = t55;
        goto L_10010f7d;
    }
    eax = t54;
    edx = t55;
E_10010efe:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t56 = (XI_AT(-52) CYyVbMng_fn_1003b080(0u, (struct o_1003b080_1 *)eax, (uint32_t)in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1003b080_1 *)(*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    g_1047b974 = (struct o_100108b0_v490 *)t56;
    if (t56 == 0)
    {
        eax = t56;
        edx = t58;
        goto L_100115cc;
    }
    eax = t56;
    ecx = t57;
    edx = t58;
E_10010f12:;
    l_34.f_0 = 0x5au;
    g_1045b774 = 0;
    *out_eax = eax;
    t59 = ((struct x_XiDateTime *)Scene_GetTableValue(0x5au, edx, out_edx));
    t60 = (uint32_t)(*out_edx);
    l_34.f_0 = (uintptr_t)t59;
    l_38.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = t60;
    t61 = g_1047d128;
    {
        pnx_callee_eax = (*out_eax);
        t62 = ((struct o_10010d20_v859 *)(XI_AT(-60) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)t61, &l_18, (uintptr_t)t59, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    l_34.f_0 = 0x5bu;
    t65 = t62->f_0;
    g_104568a0 = (struct o_10005a40_v6732 *)t65;
    *out_eax = t65;
    t66 = ((struct x_XiDateTime *)Scene_GetTableValue(0x5bu, t64, out_edx));
    t67 = (uint32_t)(*out_edx);
    l_34.f_0 = (uintptr_t)t66;
    l_38.f_0 = (uintptr_t)(&l_14);
    *out_edx = t67;
    {
        pnx_callee_eax = (*out_eax);
        t68 = ((struct o_10010d20_v859 *)(XI_AT(-60) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, &l_14, (uintptr_t)t66, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t69 = (*out_edx);
    g_10456794 = (struct o_10005a40_v6732 *)t68->f_0;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)t69 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10010f75;
    }
    eax = g_10456a28;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)t69 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_10010f6b:;
    if (ecx == 2u)
    {
        goto L_10010f79;
    }
E_10010f70:;
    if (ecx == 3u)
    {
        goto L_10010f79;
    }
L_10010f75:;
E_10010f75:;
    if (ecx == 0)
    {
        goto L_10010f9a;
    }
L_10010f79:;
E_10010f79:;
    l_34.f_0 = 1u;
    loc_34 = 1u;
L_10010f9b:;
E_10010f9b:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&g_10621838);
    *out_edx = edx;
    CTkMenuMng_FrameLoad();
    t70 = 0u;
    t71 = (*out_ecx);
    t72 = (*out_edx);
    l_34.f_0 = 0u;
    t73 = ((struct x_XiDateTime *)Scene_GetTableValue(0u, t72, out_edx));
    l_34.f_0 = (uintptr_t)t73;
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        t74 = ((struct o_10010d20_v859 *)(XI_AT(-60) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, &l_10, (uintptr_t)t73, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t75 = (*out_edx);
    t76 = t74->f_0;
    g_104568f0 = (struct o_10005a40_v6732 *)t76;
    if (t76 == 0)
    {
        edx = t75;
    }
    else
    {
        eax = t76;
        edx = t75;
    E_10010fca:;
        *out_edx = edx;
        (YmResource_AddRef(((struct o_10005a40_v6732 *)eax)->f_0, (uintptr_t)((struct o_10005a40_v6732 *)eax), ((struct o_10005a40_v6732 *)eax)->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t77 = (*out_edx);
        edx = t77;
    }
E_10010fd1:;
    if (g_104568a0 != 0)
    {
        eax = (uintptr_t)g_104568a0;
    E_10010fda:;
        *out_edx = edx;
        (YmResource_AddRef(((struct o_10005a40_v6732 *)eax)->f_0, (uintptr_t)((struct o_10005a40_v6732 *)eax), ((struct o_10005a40_v6732 *)eax)->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t78 = (*out_edx);
        edx = t78;
    }
E_10010fe1:;
    if (g_10456794 != 0)
    {
        eax = (uintptr_t)g_10456794;
    E_10010fea:;
        *out_edx = edx;
        (YmResource_AddRef(((struct o_10005a40_v6732 *)eax)->f_0, (uintptr_t)((struct o_10005a40_v6732 *)eax), ((struct o_10005a40_v6732 *)eax)->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t79 = (*out_edx);
        edx = t79;
    }
E_10010ff1:;
    l_34.f_0 = 0u;
    l_38.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10010d20_v955 *)(*out_eax));
        t80 = (XI_AT(-60) CTkMenuMng_fn_10160440(0u, (uintptr_t)(&g_10621838), (uintptr_t *)(&l_c), 0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t81 = (*out_edx);
    l_34.f_0 = 0x9a7fu;
    l_38.f_0 = (uintptr_t)(((struct o_10010d20_v859 *)&l_c.a_0[1]));
    *out_edx = t81;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10010d20_v955 *)(*out_eax));
        t82 = ((struct o_10010d20_v859 *)(XI_AT(-60) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)g_1047d128, ((struct o_10010d20_v859 *)&l_c.a_0[1]), (struct o_10004ed0_0 *)(intptr_t)0x9a7fu, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t83 = (*out_edx);
    t84 = t82->f_0;
    g_10456790 = (struct o_10005a40_v6732 *)t84;
    if (t84 == 0)
    {
        eax = t84;
    }
    else
    {
        eax = t84;
        edx = t83;
    E_10011021:;
        t85 = (YmResource_AddRef(((struct o_10005a40_v6732 *)eax)->f_0, (uintptr_t)((struct o_10005a40_v6732 *)eax), ((struct o_10005a40_v6732 *)eax)->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        eax = t85;
    }
E_10011028:;
    l_34.f_0 = 0x9a88u;
    l_38.f_0 = (uintptr_t)(((struct o_10010d20_v859 *)&l_c.a_0[2]));
    *out_eax = eax;
    *out_edx = (uintptr_t)(((struct o_10010d20_v859 *)&l_c.a_0[2]));
    t86 = g_1047d128;
    {
        pnx_callee_eax = (*out_eax);
        t87 = ((struct o_10010d20_v859 *)(XI_AT(-60) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)t86, ((struct o_10010d20_v859 *)&l_c.a_0[2]), (struct o_10004ed0_0 *)(intptr_t)0x9a88u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t88 = (*out_ecx);
    t89 = (*out_edx);
    t90 = t87->f_0;
    g_104568e8 = (struct o_10005a40_v6732 *)t90;
    if (t90 == 0)
    {
        eax = t90;
        ecx = t88;
        edx = t89;
    }
    else
    {
        eax = t90;
        edx = t89;
    E_10011048:;
        *out_edx = edx;
        t91 = ((struct o_100013c0_t3 *)eax)->f_0;
        t92 = (YmResource_AddRef(t91, (uintptr_t)((struct o_100013c0_t3 *)eax), t91, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t93 = (*out_ecx);
        t94 = (*out_edx);
        eax = t92;
        ecx = t93;
        edx = t94;
    }
E_1001104f:;
    l_34.f_0 = 4u;
    *out_eax = eax;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t95 = (XI_AT(-56) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t96 = (*out_edx);
    if (t95 == 0)
    {
        eax = t95;
        edx = t96;
        goto L_10011097;
    }
    eax = t95;
    edx = t96;
E_1001105d:;
    *out_eax = eax;
    *out_edx = edx;
    t97 = App_InitScene_compute_helper((struct o_100013c0_t3 *)eax);
    t98 = (*out_edx);
    *((struct o_10028930_v116 ***)&g_104e1958.a_0[0].p_29c) = (struct o_10028930_v116 **)t97;
    if (t97 == 0)
    {
        eax = t97;
        edx = t98;
        goto L_100115cc;
    }
    eax = t97;
    edx = t98;
E_10011071:;
    *out_eax = eax;
    *out_ecx = eax;
    *out_edx = edx;
    t99 = (XI_AT(-52) menu_ncol_shape_load(in_df, (*out_edx), out_edx));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    l_34.f_0 = 0x64058u;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t101;
        t102 = (XI_AT(-56) Allocator_Generic(XI_ROOM(0x64058u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t103 = (*out_edx);
    if (t102 == 0)
    {
        eax = t102;
        edx = t103;
        goto L_100110b4;
    }
    eax = t102;
    edx = t103;
E_10011089:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t104 = ((XI_AT(-52) NetCellFont_MsgWinDataCtor((struct o_10127190_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t105 = (*out_ecx);
    t106 = (*out_edx);
    g_10578158 = (struct o_100024f0_v65 *)t104;
    eax = t104;
    ecx = t105;
    edx = t106;
E_100110d1:;
    if (eax == 0)
    {
        goto L_100115cc;
    }
E_100110d9:;
    l_34.f_0 = 0x64058u;
    *out_eax = eax;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t107 = (XI_AT(-56) Allocator_Generic(XI_ROOM(0x64058u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t108 = (*out_edx);
    if (t107 == 0)
    {
        eax = t107;
        edx = t108;
        goto L_1001111a;
    }
    eax = t107;
    edx = t108;
E_100110ea:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t109 = ((XI_AT(-52) NetCellFont_MsgWinDataCtor((struct o_10127190_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t110 = (*out_ecx);
    t111 = (*out_edx);
    g_1057815c = t109;
    if (t109 == 0)
    {
        eax = t109;
        edx = t111;
        goto L_100115cc;
    }
    eax = t109;
    ecx = t110;
    edx = t111;
E_100110fe:;
    l_34.f_0 = 0x7cu;
    *out_eax = eax;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t112 = (XI_AT(-56) Allocator_Generic(XI_ROOM(0x7cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t113 = (*out_edx);
    if (t112 == 0)
    {
        eax = t112;
        edx = t113;
        goto L_10011137;
    }
    eax = t112;
    edx = t113;
E_1001110c:;
    *out_eax = eax;
    *out_edx = edx;
    t114 = (CTkMsgWinData_fn_10127ee0((struct o_10010d20_v1130 *)eax, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t115 = (uintptr_t)((void *)(*out_ecx));
    t116 = (*out_edx);
    g_10578160 = (struct o_10010d20_v1130 *)t114;
    eax = t114;
    ecx = t115;
    edx = t116;
E_10011154:;
    if (eax == 0)
    {
        goto L_100115cc;
    }
E_1001115c:;
    l_34.f_0 = 0u;
    l_38.f_0 = 4u;
    l_3c.f_0 = 0x395b4u;
    *out_eax = eax;
    *out_edx = edx;
    t117 = ((struct o_10010d20_v747 *)(XI_AT(-64) Mem_AllocFromArea(((void *)(*out_ecx)), 0x395b4u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t118 = (*out_edx);
    t119 = YmTask_fn_100748f0(t117, t118, out_edx);
    t120 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t117 == 0)
    {
        eax = t119;
        edx = t120;
        goto L_100111da;
    }
    eax = t119;
    edx = t120;
    edi = (uintptr_t)t117;
E_10011180:;
    t121 = (XI_AT(-52) KO_ctor((struct o_10177d00_0 *)edi, in_df, eax, edx, &pnx_callee_eax, out_edx));
    t122 = (*out_edx);
    g_10631f24 = t121;
    if (t121 == 0)
    {
        eax = t121;
        edx = t122;
        goto L_100115cc;
    }
    eax = t121;
    edx = t122;
E_10011194:;
    l_34.f_0 = 5u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t123 = ((XI_AT(-56) glow_tasks_walk(eax, 5u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t124 = (*out_ecx);
    t125 = (*out_edx);
    *out_ecx = t124;
    *out_edx = t125;
    {
        pnx_callee_eax = (*out_eax);
        t126 = (XI_AT(-52) ZoneMapLoad_InitGlobalTables(0u, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t127 = ((void *)(*out_ecx));
    t128 = (*out_edx);
    *out_ecx = (uintptr_t)t127;
    *out_edx = t128;
    (XI_AT(-52) TextInputFiles_CreateDatManager((*out_eax), out_ecx, out_edx));
    t129 = 0u;
    t130 = ((void *)(*out_ecx));
    t131 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t130;
    *out_edx = t131;
    t132 = (XI_AT(-52) XiBootInitialize_create_acquaintance_container(((void *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t133 = ((void *)(*out_ecx));
    t134 = (*out_edx);
    *out_ecx = (uintptr_t)t133;
    *out_edx = t134;
    t135 = (XI_AT(-52) FsTextInputInit(0u, ((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t136 = ((void *)(*out_ecx));
    t137 = (*out_edx);
    *out_ecx = (uintptr_t)t136;
    *out_edx = t137;
    t138 = (XI_AT(-52) TextInputFiles_CreateEmptyObject(((void *)(*out_ecx)), (*out_eax), (*out_edx), out_edx));
    t139 = ((void *)(*out_ecx));
    t140 = (uint32_t)(*out_edx);
    *out_ebp = ebp;
    *out_ecx = (uintptr_t)t139;
    *out_edx = t140;
    {
        pnx_callee_eax = (*out_eax);
        t141 = (XI_AT(-52) MacroBookOptionsMenu_ctor(0u, ((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t142 = (*out_ecx);
    t143 = (*out_edx);
    l_34.f_0 = 0x84u;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t143;
        t144 = (uint32_t)(XI_AT(-56) Allocator_Generic(XI_ROOM(0x84u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t145 = (uint32_t)(*out_ecx);
    t146 = (uint32_t)(*out_edx);
    if (t144 == 0u)
    {
        eax = t144;
        ecx = t145;
        edx = t146;
    E_100111f7:;
        *((uintptr_t *)&g_104e1958.a_0[0].p_238) = 0u;
    }
    else
    {
        eax = t144;
        edx = t146;
    E_100111cc:;
        *out_eax = (uintptr_t)((struct o_10010d20_v1268 *)eax);
        *out_edx = edx;
        t147 = NetCellFont_InitColors((struct o_1011ba90_0 *)((struct o_10010d20_v1268 *)eax));
        t148 = (*out_ecx);
        t149 = (*out_edx);
        *((uintptr_t *)&g_104e1958.a_0[0].p_238) = t147;
        eax = t147;
        ecx = t148;
        edx = t149;
    }
E_100111fd:;
    l_34.f_0 = 0x258u;
    *out_eax = eax;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t150 = (uint32_t)(XI_AT(-56) Allocator_Generic(XI_ROOM(0x258u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t151 = (*out_ecx);
    t152 = (*out_edx);
    if (t150 == 0u)
    {
        eax = t150;
        ecx = t151;
        edx = t152;
    E_100112b1:;
        *((uintptr_t *)&g_104e1958.a_0[0].p_3ec) = 0u;
    }
    else
    {
        eax = t150;
        ecx = t151;
        edx = t152;
    E_10011212:;
        ((struct o_10010d20_v1289 *)eax)->f_208 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_204 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_202 = (uint16_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_200 = (uint16_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_20e = (uint8_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_20d = (uint8_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_20c = (uint8_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_210 = (uint8_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_212 = (uint8_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_220 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_224 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_228 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_22c = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_230 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_234 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_238 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_23c = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_240 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_244 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_24c = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_248 = 0u;
        ((struct o_10010d20_v1289 *)eax)->f_253 = (uint8_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_252 = (uint8_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_251 = (uint8_t)0u;
        ((struct o_10010d20_v1289 *)eax)->f_250 = (uint8_t)0u;
        *((uintptr_t *)&g_104e1958.a_0[0].p_3ec) = (uintptr_t)((struct o_10010d20_v1289 *)eax);
    }
E_100112b7:;
    *out_edi = edi;
    *out_ebp = ebp;
    t153 = (XI_AT(-52) TkInit(0u, ((void *)ecx), in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t154 = ((void *)(*out_ecx));
    t155 = (*out_edx);
    *out_ebx = 0u;
    *out_ebp = ebp;
    *out_ecx = (uintptr_t)t154;
    *out_edx = t155;
    t156 = (XI_AT(-52) FsConfigInit(((void *)(*out_ecx)), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t157 = ((void *)(*out_ecx));
    t158 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_ecx = (uintptr_t)t157;
    *out_edx = t158;
    t159 = ((XI_AT(-52) YkInit(0u, ((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t160 = ((void *)(*out_ecx));
    t161 = (*out_edx);
    *out_ecx = (uintptr_t)t160;
    *out_edx = t161;
    t162 = (XI_AT(-52) FaqSystemInit(((void *)(*out_ecx)), (*out_eax), (*out_edx), out_ecx, out_edx));
    t163 = (*out_ecx);
    t164 = (uint32_t)(*out_edx);
    l_34.f_0 = 0x20u;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t164;
        t165 = (uint32_t)(XI_AT(-56) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t166 = (uint32_t)(*out_ecx);
    t167 = (*out_edx);
    if (t165 == 0u)
    {
        eax = t165;
        ecx = t166;
        edx = t167;
    E_100112e7:;
        g_10455af8 = 0;
    }
    else
    {
        eax = t165;
        edx = t167;
    E_100112d9:;
        *out_eax = (uintptr_t)((struct o_10003610_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t168 = (Gfx_InitObject((struct o_100035f0_0 *)((struct o_10003610_0 *)eax), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t169 = (*out_ecx);
        t170 = (*out_edx);
        g_10455af8 = (struct o_10004020_v0 *)t168;
        eax = t168;
        ecx = t169;
        edx = t170;
    }
E_100112ed:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t171 = ((XI_AT(-52) MenuPanels_InitMenuShapes(in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t172 = (*out_ecx);
    t173 = (uint32_t)(*out_edx);
    *out_edx = t173;
    {
        pnx_callee_eax = (*out_eax);
        t174 = (FontGlyphCache_GetCounterBlock(&pnx_callee_eax), ((void *)pnx_callee_eax));
    }
    t175 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t174;
    *out_edx = t175;
    FontGlyphCache_ClearCounter();
    t176 = 0u;
    t177 = (uintptr_t)((void *)(*out_ecx));
    t178 = (uint32_t)(*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 4u;
    l_3c.f_0 = 0x34u;
    *out_edx = t178;
    t179 = ((struct o_10010d20_v747 *)(XI_AT(-64) Mem_AllocFromArea(((void *)(*out_ecx)), 0x34u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t180 = (*out_edx);
    t181 = YmTask_fn_100748f0(t179, t180, out_edx);
    t182 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t179 == 0)
    {
        eax = t181;
        edx = t182;
        goto L_10011371;
    }
    eax = t181;
    edx = t182;
    edi = (uintptr_t)t179;
E_1001131f:;
    t183 = (XI_AT(-52) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10010d20_v1456 *)edi), eax, edx, &pnx_callee_eax, out_edx));
    t184 = (*out_edx);
    ((struct o_10010d20_v1456 *)edi)->f_0 = (uintptr_t)c_10329c44;
    l_34.f_0 = 6u;
    g_1047d688 = (struct o_100013c0_v172 **)((struct o_10010d20_v1456 *)edi);
    *out_edx = t184;
    {
        pnx_callee_eax = (*out_eax);
        t185 = ((XI_AT(-56) glow_tasks_walk((uintptr_t)((struct o_10010d20_v1456 *)edi), 6u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t186 = (uintptr_t)((void *)(*out_ecx));
    t187 = (*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 4u;
    l_3c.f_0 = 0x34u;
    *out_edx = t187;
    t188 = ((struct o_10010d20_v747 *)(XI_AT(-64) Mem_AllocFromArea(((void *)(*out_ecx)), 0x34u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t189 = (*out_edx);
    t190 = YmTask_fn_100748f0(t188, t189, out_edx);
    t191 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t188 == 0)
    {
        eax = t190;
        edx = t191;
        goto L_1001138e;
    }
    eax = t190;
    edx = t191;
    edi = (uintptr_t)t188;
E_1001135c:;
    t192 = (XI_AT(-52) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10010d20_v1456 *)edi), eax, edx, &pnx_callee_eax, out_edx));
    t193 = (*out_edx);
    ((struct o_10010d20_v1456 *)edi)->f_0 = (uintptr_t)c_10329c18;
    g_1047d68c = (uintptr_t *)((struct o_10010d20_v1456 *)edi);
    eax = t192;
    edx = t193;
E_100113ab:;
    l_34.f_0 = 0xcu;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t194 = ((XI_AT(-56) glow_tasks_walk(edi, 0xcu, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t195 = (*out_ecx);
    t196 = (*out_edx);
    l_34.f_0 = 0x18u;
    *out_edx = t196;
    t197 = (XI_AT(-56) Mem_AllocDefault(0x18u, (*out_edx), out_ecx, out_edx));
    t198 = (*out_edx);
    if (t197 == 0)
    {
        eax = t197;
        edx = t198;
        goto L_100113f5;
    }
    eax = t197;
    edx = t198;
E_100113c2:;
    *out_eax = eax;
    *out_edx = edx;
    t199 = XiCapture_ctor((struct o_10017bb0_0 *)eax);
    t200 = (*out_ecx);
    t201 = (*out_edx);
    g_10456c0c = (struct o_100108b0_v271 *)t199;
    if (t199 == 0)
    {
        eax = t199;
        edx = t201;
        goto L_100115cc;
    }
    eax = t199;
    ecx = t200;
    edx = t201;
E_100113d6:;
    l_34.f_0 = 0x19cu;
    *out_eax = eax;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t202 = (uint32_t)(XI_AT(-56) Allocator_Generic(XI_ROOM(0x19cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t203 = (uint32_t)(*out_ecx);
    t204 = (uint32_t)(*out_edx);
    if (t202 == 0u)
    {
        eax = t202;
        ecx = t203;
        edx = t204;
    E_10011412:;
        g_10456d18 = 0;
    }
    else
    {
        eax = t202;
        edx = t204;
    E_100113e7:;
        *out_eax = eax;
        *out_edx = edx;
        t205 = App_InitScene_step_ctor_wrapper_a((struct o_10018430_0 *)eax, (*out_edx), out_edx);
        t206 = (*out_ecx);
        t207 = (*out_edx);
        g_10456d18 = (struct o_100108b0_v278 *)t205;
        eax = t205;
        ecx = t206;
        edx = t207;
    E_1001141a:;
        if (eax != 0)
        {
        E_1001141e:;
            l_34.f_0 = 0x13u;
            l_38.f_0 = (uintptr_t)(&g_1035017c);
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-60) StOverlayRequest(0u, (uintptr_t)(&((struct o_10010d20_v1556 *)eax)->p_190), (struct o_10016e40_v149 *)(&g_1035017c), 0x13u, (uint32_t)in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t208 = g_10456d18->f_198;
            t209 = (uintptr_t)g_10456d18;
            t210 = g_10456a28;
            ((struct o_10001240_v326 *)t210)->f_20 = t208;
            eax = t209;
            ecx = t208;
            edx = t210;
        }
    }
E_10011444:;
    l_34.f_0 = 4u;
    *out_eax = eax;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t211 = (XI_AT(-56) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t212 = (*out_ecx);
    t213 = (*out_edx);
    if (t211 == 0)
    {
        eax = t211;
        ecx = t212;
        edx = t213;
    E_10011460:;
        *((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac) = 0;
    }
    else
    {
        eax = t211;
        edx = t213;
    E_10011452:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t214 = (XiInfo_ctor((struct o_10004ed0_0 *)eax, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t215 = (*out_ecx);
        t216 = (*out_edx);
        *((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac) = (struct o_100108b0_v517 *)t214;
        eax = t214;
        ecx = t215;
        edx = t216;
    }
E_10011466:;
    g_10456954 = 0u;
    g_10456958 = 0u;
    g_1045695c = 0u;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t217 = (XI_AT(-52) CMoDX_ctor_alt(0u, (uintptr_t)((void *)ecx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t218 = (*out_edx);
    l_34.f_0 = 0u;
    *out_edx = t218;
    App_SetSeqStep((struct o_10010ce0_0 *)self, 0u);
    t219 = (*out_edx);
    t220 = ((uint8_t *)arg_0x4);
    *t220 = (uint8_t)1u;
    eax = (uintptr_t)t220;
    edx = t219;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
L_100118fe:;
E_100118fe:;
    *out_eax = eax;
    {
        *out_ecx = g_1045666c;
        *out_edx = edx;
        t356 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return ((uint32_t)t356 & 0xffffff00u) | 1u;
L_10010e18:;
E_10010e18:;
    t245 = g_1045666c;
    g_1047d140 = 0u;
    *out_eax = eax;
    {
        *out_ecx = t245;
        *out_edx = edx;
        t246 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t246 & 0xffffff00u;
L_10010e35:;
E_10010e35:;
    t243 = g_1045666c;
    g_1047d128 = 0u;
    *out_eax = eax;
    {
        *out_ecx = t243;
        *out_edx = edx;
        t244 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t244 & 0xffffff00u;
L_10010eae:;
E_10010eae:;
    t241 = g_1045666c;
    g_1047bffc = 0u;
    *out_eax = eax;
    {
        *out_ecx = t241;
        *out_edx = edx;
        t242 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t242 & 0xffffff00u;
L_10010ecb:;
E_10010ecb:;
    t239 = g_1045666c;
    g_1047b970 = 0u;
    *out_eax = eax;
    {
        *out_ecx = t239;
        *out_edx = edx;
        t240 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t240 & 0xffffff00u;
L_10010f7d:;
E_10010f7d:;
    t237 = g_1045666c;
    g_1047b974 = 0;
    *out_eax = eax;
    {
        *out_ecx = t237;
        *out_edx = edx;
        t238 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t238 & 0xffffff00u;
L_10010f9a:;
E_10010f9a:;
    l_34.f_0 = 0u;
    loc_34 = 0u;
    goto L_10010f9b;
L_10011097:;
E_10011097:;
    t235 = g_1045666c;
    *((struct o_10028930_v116 ***)&g_104e1958.a_0[0].p_29c) = 0;
    *out_eax = eax;
    {
        *out_ecx = t235;
        *out_edx = edx;
        t236 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t236 & 0xffffff00u;
L_100110b4:;
E_100110b4:;
    t233 = g_1045666c;
    g_10578158 = 0;
    *out_eax = eax;
    {
        *out_ecx = t233;
        *out_edx = edx;
        t234 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t234 & 0xffffff00u;
L_1001111a:;
E_1001111a:;
    t231 = g_1045666c;
    g_1057815c = 0u;
    *out_eax = eax;
    {
        *out_ecx = t231;
        *out_edx = edx;
        t232 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t232 & 0xffffff00u;
L_10011137:;
E_10011137:;
    t229 = g_1045666c;
    g_10578160 = 0;
    *out_eax = eax;
    {
        *out_ecx = t229;
        *out_edx = edx;
        t230 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t230 & 0xffffff00u;
L_100111da:;
E_100111da:;
    t227 = g_1045666c;
    g_10631f24 = 0u;
    *out_eax = eax;
    {
        *out_ecx = t227;
        *out_edx = edx;
        t228 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t228 & 0xffffff00u;
L_10011371:;
E_10011371:;
    t225 = g_1045666c;
    g_1047d688 = 0;
    *out_eax = eax;
    {
        *out_ecx = t225;
        *out_edx = edx;
        t226 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t226 & 0xffffff00u;
L_1001138e:;
E_1001138e:;
    t223 = g_1045666c;
    g_1047d68c = 0;
    *out_eax = eax;
    {
        *out_ecx = t223;
        *out_edx = edx;
        t224 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t224 & 0xffffff00u;
L_100113f5:;
E_100113f5:;
    t221 = g_1045666c;
    g_10456c0c = 0;
    *out_eax = eax;
    {
        *out_ecx = t221;
        *out_edx = edx;
        t222 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t222 & 0xffffff00u;
L_10011491:;
E_10011491:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_915_1 == 0u)
    {
        eax = g_1045666c;
    }
    else
    {
        eax = g_1045666c;
    E_1001149e:;
        t247 = (XI_AT(-52) GammaRamp_ApplyIfChanged((uintptr_t)(&((struct o_10010d20_v1719 *)eax)->a_1f4[0]), (uintptr_t)((struct o_10010d20_v1719 *)eax), (*out_edx), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        eax = t247;
    }
E_100114a9:;
    ((struct o_10001240_v326 *)g_10456a28)->f_0 = 0x70u;
    t248 = g_1045666c;
    g_1047d140 = 0u;
    g_1047d128 = 0u;
    g_1047bffc = 0u;
    g_10631f24 = 0u;
    t249 = ((struct o_10002040_t3 *)t248)->f_15c_2;
    self->f_10 = (uint16_t)((uint16_t)t249);
    t250 = g_1045666c;
    self->f_12 = (uint16_t)((struct o_10002040_t3 *)t250)->f_160_2;
    self->f_14 = (uint16_t)g_10456ac8.f_0_2;
    l_34.f_0 = (uintptr_t)(&l_1c);
    l_38.f_0 = (uintptr_t)(&l_20);
    t251 = g_10456a90.f_0_2;
    self->f_16 = (uint16_t)((uint16_t)t251);
    *out_eax = (uintptr_t)(&l_20);
    *out_ecx = ((uint32_t)t250 & 0xffff0000u) | t251;
    *out_edx = (uintptr_t)(&l_1c);
    t252 = App_GetGlobalPair((struct o_10004ed0_0 *)(&l_20), (struct o_100013c0_t3 *)(&l_1c));
    t253 = (uint32_t)(*out_ecx);
    t254 = (*out_edx);
    l_3c.f_0 = 0u;
    t255 = l_20.f_0_2;
    t256 = l_1c.f_0_2;
    self->f_18 = (uint16_t)((uint16_t)t255);
    self->f_1a = (uint16_t)((uint16_t)t256);
    *out_ecx = (t253 & 0xffff0000u) | t255;
    t257 = App_InitScene_shared_step(0u, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t258 = (uint32_t)(*out_ecx);
    l_40.f_0 = (uintptr_t)(&l_1c);
    l_44.f_0 = (uintptr_t)(&l_20);
    t259 = self->f_12;
    l_48.f_0 = t259;
    t260 = self->f_10;
    l_4c.f_0 = t260;
    *out_eax = t259;
    t261 = Camera_PickNearestAspect((struct o_100013c0_t3 *)(&l_1c), t260, t259, (struct o_10004ed0_0 *)(&l_20), (*out_ebp), (*out_edi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t262 = (*out_edx);
    t263 = l_1c.f_0_4;
    l_50.f_0 = t263;
    t264 = l_20.f_0_4;
    l_54.f_0 = t264;
    *out_eax = t263;
    *out_ecx = t264;
    *out_edx = t262;
    t265 = camera_manager_set_aspect_scaled(xi_as_f32((uint32_t)t264), xi_as_f32(t263), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t266 = (*out_ecx);
    t267 = (*out_edx);
    l_58.f_0 = t261;
    *out_edx = t267;
    t268 = (Gfx_SetAspectIndex(t261, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t269 = (*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 0x3f800000u;
    l_3c.f_0 = 0x80000000u;
    l_40.f_0 = 3u;
    *out_edx = t269;
    t270 = (KO_MapLocation_fn_10009640((struct o_10009640_0 *)g_1045666c, 3u, 0x80000000u, 0x3f800000u, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t271 = (*out_edx);
    t272 = g_1045666c;
    t273 = (XI_AT(-52) KO_MapLocation_fn_10009d20((struct o_10009d20_0 *)t272, &pnx_callee_eax));
    t274 = (*out_ecx);
    l_34.f_0 = 0u;
    l_38.f_0 = 1u;
    l_3c.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_c.p_10));
    t275 = ((uint32_t)t273 & 0xffff0000u) | self->f_1a;
    l_40.f_0 = t275;
    t276 = ((uint32_t)t274 & 0xffff0000u) | self->f_18;
    l_44.f_0 = t276;
    t277 = g_1045666c;
    arg_0x4 = 0u;
    *out_eax = t275;
    *out_edx = (uintptr_t)(((struct o_10001520_v178 *)&l_c.p_10));
    t278 = (XI_AT(-72) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t277, 1u, 0u, t276, t275, (struct o_100013c0_t3 *)(((struct o_10001520_v178 *)&l_c.p_10)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t279 = (*out_ecx);
    t280 = (*out_edx);
    if (t278 == 0)
    {
        eax = t278;
        edx = t280;
        goto L_100115cc;
    }
    eax = t278;
    ecx = t279;
    edx = t280;
    edi = t278;
E_100115b3:;
    t281 = ((uint32_t)eax & 0xffff0000u) | self->f_1a;
    l_34.f_0 = t281;
    t282 = ((uint32_t)ecx & 0xffff0000u) | self->f_18;
    l_38.f_0 = t282;
    *out_eax = t281;
    *out_edx = edx;
    t283 = (XI_AT(-60) App_InitScene_shared_step_a((struct o_1000ad70_0 *)g_1045666c, t282, t281, (*out_esi), &pnx_callee_eax));
    t284 = (*out_edx);
    if (t283 != 0)
    {
        eax = t283;
        goto L_100115e3;
    }
    eax = t283;
    edx = t284;
L_100115cc:;
E_100115cc:;
    *out_eax = eax;
    {
        *out_ecx = g_1045666c;
        *out_edx = edx;
        t357 = KO_MapLocation_fn_10009740((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)t357 & 0xffffff00u;
L_100115e3:;
E_100115e3:;
    ((struct o_10002040_t3 *)g_1045666c)->f_194 = edi;
    t285 = arg_0x4;
    ((struct o_10002040_t3 *)g_1045666c)->f_19c = t285;
    ((struct o_10002040_t3 *)g_1045666c)->f_1a4 = eax;
    t286 = ((struct o_10002040_t3 *)g_1045666c)->f_1a4;
    l_34.f_0 = t286;
    t287 = ((struct o_10002040_t3 *)g_1045666c)->f_19c;
    l_38.f_0 = t287;
    t288 = ((struct o_10002040_t3 *)g_1045666c)->f_194;
    l_3c.f_0 = t288;
    *out_ebx = 0u;
    *out_eax = t288;
    *out_edx = t287;
    t289 = (XI_AT(-64) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t288, t287, t286, &pnx_callee_eax, out_edx));
    t290 = (*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 0x3f800000u;
    t291 = self->f_308;
    l_3c.f_0 = t291;
    l_40.f_0 = 3u;
    *out_edx = t290;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_1045666c;
        t292 = ((XI_AT(-68) KO_MapLocation_fn_1000a390(3u, (uint32_t)t291, 0x3f800000u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t293 = (*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    t294 = g_1045666c;
    t295 = (XI_AT(-60) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)t294, 0u, 0u, (*out_edi), (*out_esi), out_edx));
    t296 = (*out_ecx);
    t297 = (*out_edx);
    g_10456940.f_0 = 0;
    l_34.f_0 = 0u;
    l_38.f_0 = 1u;
    l_3c.f_0 = (uintptr_t)(&g_10456940);
    t298 = ((uint32_t)t295 & 0xffff0000u) | (self->f_1a >> 1u);
    l_40.f_0 = t298;
    t299 = ((uint32_t)t296 & 0xffff0000u) | (self->f_18 >> 1u);
    l_44.f_0 = t299;
    *out_eax = t298;
    *out_edx = t297;
    t300 = g_1045666c;
    t301 = (XI_AT(-72) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t300, 1u, 0u, t299, t298, (struct o_100013c0_t3 *)(&g_10456940), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t302 = (*out_ecx);
    t303 = (*out_edx);
    g_10456938.f_0 = (struct o_100030c0_v5 **)t301;
    if (self->f_14 == 0u)
    {
        eax = ((uint32_t)t301 & 0xffff0000u) | self->f_14;
        edx = t303;
        goto L_10011712;
    }
    eax = ((uint32_t)t301 & 0xffff0000u) | self->f_14;
    ecx = t302;
    edx = t303;
E_1001168d:;
    if (self->f_16 == 0u)
    {
        goto L_10011712;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_16;
E_10011696:;
    if (((uint16_t)eax) != self->f_10)
    {
        goto L_100116a2;
    }
E_1001169c:;
    if (((uint16_t)ecx) == self->f_12)
    {
        goto L_10011712;
    }
L_100116a2:;
E_100116a2:;
    l_34.f_0 = 0u;
    l_38.f_0 = 1u;
    l_3c.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_c.p_10));
    l_40.f_0 = ecx;
    l_44.f_0 = eax;
    t304 = g_1045666c;
    arg_0x4 = 0u;
    *out_eax = eax;
    t305 = (XI_AT(-72) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t304, 1u, 0u, eax, ecx, (struct o_100013c0_t3 *)(((struct o_10001520_v178 *)&l_c.p_10)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t306 = g_1045666c;
    ((struct o_10002040_t3 *)t306)->f_1e0 = t305;
    t307 = arg_0x4;
    t308 = g_1045666c;
    ((struct o_10002040_t3 *)t308)->f_1e4 = t307;
    t309 = ((uint32_t)t307 & 0xffff0000u) | self->f_16;
    l_34.f_0 = t309;
    t310 = ((uint32_t)t306 & 0xffff0000u) | self->f_14;
    l_38.f_0 = t310;
    *out_eax = t309;
    t311 = (XI_AT(-60) App_InitScene_shared_step_a((struct o_1000ad70_0 *)g_1045666c, t310, t309, (*out_esi), &pnx_callee_eax));
    ((struct o_10002040_t3 *)g_1045666c)->f_1e8 = t311;
    if (((struct o_10002040_t3 *)g_1045666c)->f_1e0 == 0)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_1e0;
        edx = ((struct o_10002040_t3 *)g_1045666c)->f_1e8;
        goto L_10011712;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_1e0;
    ecx = g_1045666c;
    edx = ((struct o_10002040_t3 *)g_1045666c)->f_1e8;
E_1001170e:;
    if (edx != 0)
    {
        goto L_10011728;
    }
L_10011712:;
E_10011712:;
    t312 = self->f_12;
    t313 = self->f_10;
    self->f_14 = (uint16_t)((uint16_t)t313);
    self->f_16 = (uint16_t)((uint16_t)t312);
    eax = ((uint32_t)eax & 0xffff0000u) | t312;
    ecx = g_1045666c;
    edx = ((uint32_t)edx & 0xffff0000u) | t313;
L_10011728:;
E_10011728:;
    t314 = ((uint32_t)edx & 0xffff0000u) | self->f_1a;
    l_34.f_0 = t314;
    t315 = ((uint32_t)eax & 0xffff0000u) | self->f_18;
    l_38.f_0 = t315;
    *out_ebx = 0u;
    *out_eax = t315;
    *out_edx = t314;
    t316 = (XI_AT(-60) KO_MapLocation_fn_1000c6e0((struct o_1000c6e0_0 *)((struct o_10010d20_v1927 *)ecx), t315, t314, (uint32_t)(*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t317 = (*out_edx);
    if (((struct o_1000bb90_v17 *)g_104566e8)->f_18 == 0u)
    {
        eax = t316;
        edx = t317;
        goto L_10011815;
    }
    eax = t316;
    ecx = g_104566e8;
    edx = t317;
E_10011746:;
    l_34.f_0 = 0u;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0u;
    t318 = ((uint32_t)eax & 0xffff0000u) | self->f_1a;
    l_40.f_0 = t318;
    t319 = ((uint32_t)ecx & 0xffff0000u) | self->f_18;
    l_44.f_0 = t319;
    *out_eax = t318;
    *out_edx = edx;
    t320 = g_1045666c;
    t321 = (XI_AT(-72) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t320, 1u, 0u, t319, t318, 0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t322 = (*out_ecx);
    t323 = (*out_edx);
    t324 = ((uint32_t)t321 & 0xffff0000u) | self->f_1a;
    l_34.f_0 = t324;
    t325 = ((uint32_t)t322 & 0xffff0000u) | self->f_18;
    l_38.f_0 = t325;
    *out_eax = t324;
    *out_edx = t323;
    t326 = (uint32_t)(XI_AT(-60) App_InitScene_shared_step_a((struct o_1000ad70_0 *)g_1045666c, t325, t324, (*out_esi), &pnx_callee_eax));
    t327 = (*out_edx);
    if (t321 == 0)
    {
        eax = t326;
        edx = t327;
        goto L_10011815;
    }
    eax = t326;
    edx = t327;
    edi = t321;
E_1001177e:;
    if (eax == 0)
    {
        goto L_10011815;
    }
E_10011786:;
    ((struct o_10002040_t3 *)g_1045666c)->f_198 = edi;
    ((struct o_10002040_t3 *)g_1045666c)->f_1a8 = eax;
    t328 = ((struct o_10002040_t3 *)g_1045666c)->f_1a8;
    l_34.f_0 = t328;
    t329 = ((struct o_10002040_t3 *)g_1045666c)->f_1a0;
    l_38.f_0 = t329;
    t330 = ((struct o_10002040_t3 *)g_1045666c)->f_198;
    l_3c.f_0 = t330;
    *out_ebx = 0u;
    *out_edx = t330;
    (XI_AT(-64) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t330, t329, t328, &pnx_callee_eax, out_edx));
    t331 = (*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 0x3f800000u;
    t332 = self->f_308;
    l_3c.f_0 = t332;
    l_40.f_0 = 3u;
    *out_eax = t332;
    *out_edx = t331;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = g_1045666c;
        t333 = ((XI_AT(-68) KO_MapLocation_fn_1000a390(3u, (uint32_t)t332, 0x3f800000u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t334 = (*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    t335 = g_1045666c;
    t336 = (XI_AT(-60) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)t335, 0u, 0u, (*out_edi), (*out_esi), out_edx));
    t337 = (*out_ecx);
    t338 = (*out_edx);
    g_10456944 = 0;
    l_34.f_0 = 0u;
    l_38.f_0 = 1u;
    l_3c.f_0 = (uintptr_t)(&g_10456944);
    t339 = ((uint32_t)t336 & 0xffff0000u) | (self->f_1a >> 1u);
    l_40.f_0 = t339;
    t340 = ((uint32_t)t337 & 0xffff0000u) | (self->f_18 >> 1u);
    l_44.f_0 = t340;
    *out_eax = t339;
    *out_edx = t338;
    t341 = (XI_AT(-72) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)g_1045666c, 1u, 0u, t340, t339, (struct o_100013c0_t3 *)(&g_10456944), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t342 = (*out_edx);
    g_1045693c = (struct o_100030c0_v5 **)t341;
    eax = t341;
    edx = t342;
L_10011820:;
E_10011820:;
    if (g_10456ad8 != 0u)
    {
    E_10011828:;
        l_34.f_0 = 0u;
        l_38.f_0 = 1u;
        l_3c.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_c.p_10));
        l_40.f_0 = 0x100u;
        l_44.f_0 = 0x100u;
        t345 = g_1045666c;
        arg_0x4 = 0u;
        *out_eax = eax;
        t346 = (XI_AT(-72) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t345, 1u, 0u, 0x100u, 0x100u, (struct o_100013c0_t3 *)(((struct o_10001520_v178 *)&l_c.p_10)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        l_34.f_0 = 0x100u;
        l_38.f_0 = 0x100u;
        t347 = g_1045666c;
        ((struct o_10002040_t3 *)t347)->f_1c0 = t346;
        t348 = arg_0x4;
        t349 = g_1045666c;
        ((struct o_10002040_t3 *)t349)->f_1c4 = t348;
        *out_eax = t349;
        t350 = (XI_AT(-60) App_InitScene_shared_step_a((struct o_1000ad70_0 *)g_1045666c, 0x100u, 0x100u, (*out_esi), &pnx_callee_eax));
        t351 = g_1045666c;
        ((struct o_10002040_t3 *)t351)->f_1c8 = t350;
        eax = t350;
        edx = t351;
    }
E_10011885:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0x80u)) << 24);
    t352 = (uint32_t)arg_0x4;
    self->f_32e_1 = (uint8_t)0x80u;
    self->f_32d_1 = (uint8_t)0x80u;
    self->f_32c_1 = (uint8_t)0x80u;
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0x80u)) << 16);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0x80u)) << 8);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x80u)) << 0);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0x80u)) << 24);
    t353 = (uint32_t)arg_0x4;
    self->f_334 = t353;
    self->f_31c = t353;
    self->f_324 = t352;
    self->f_328 = t352;
    self->f_338 = t352;
    self->f_330 = 0x3f800000u;
    self->f_32f_1 = (uint8_t)0u;
    self->f_320 = t352;
    *out_eax = t352;
    *out_edx = edx;
    t354 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    t355 = (*out_edx);
    eax = t354;
    edx = t355;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    goto L_100118fe;
L_10011815:;
E_10011815:;
    *out_eax = eax;
    *out_edx = edx;
    CEnv_Nop();
    t343 = 0u;
    t344 = (*out_edx);
    eax = t343;
    edx = t344;
    goto L_10011820;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_InitScene(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a18) App_InitScene(((a0) == 0x10010d4du ? 1u : (a0) == 0x10010d54u ? 2u : (a0) == 0x10010d64u ? 3u : (a0) == 0x10010d74u ? 4u : (a0) == 0x10010d86u ? 5u : (a0) == 0x10010daau ? 6u : (a0) == 0x10010dbcu ? 7u : (a0) == 0x10010dd1u ? 8u : (a0) == 0x10010e03u ? 9u : (a0) == 0x10010e18u ? 10u : (a0) == 0x10010e35u ? 11u : (a0) == 0x10010e52u ? 12u : (a0) == 0x10010e73u ? 13u : (a0) == 0x10010ea0u ? 14u : (a0) == 0x10010eaeu ? 15u : (a0) == 0x10010ecbu ? 16u : (a0) == 0x10010ee8u ? 17u : (a0) == 0x10010ef0u ? 18u : (a0) == 0x10010efeu ? 19u : (a0) == 0x10010f12u ? 20u : (a0) == 0x10010f6bu ? 21u : (a0) == 0x10010f70u ? 22u : (a0) == 0x10010f75u ? 23u : (a0) == 0x10010f79u ? 24u : (a0) == 0x10010f7du ? 25u : (a0) == 0x10010f9au ? 26u : (a0) == 0x10010f9bu ? 27u : (a0) == 0x10010fcau ? 28u : (a0) == 0x10010fd1u ? 29u : (a0) == 0x10010fdau ? 30u : (a0) == 0x10010fe1u ? 31u : (a0) == 0x10010feau ? 32u : (a0) == 0x10010ff1u ? 33u : (a0) == 0x10011021u ? 34u : (a0) == 0x10011028u ? 35u : (a0) == 0x10011048u ? 36u : (a0) == 0x1001104fu ? 37u : (a0) == 0x1001105du ? 38u : (a0) == 0x10011071u ? 39u : (a0) == 0x10011089u ? 40u : (a0) == 0x10011097u ? 41u : (a0) == 0x100110b4u ? 42u : (a0) == 0x100110d1u ? 43u : (a0) == 0x100110d9u ? 44u : (a0) == 0x100110eau ? 45u : (a0) == 0x100110feu ? 46u : (a0) == 0x1001110cu ? 47u : (a0) == 0x1001111au ? 48u : (a0) == 0x10011137u ? 49u : (a0) == 0x10011154u ? 50u : (a0) == 0x1001115cu ? 51u : (a0) == 0x10011180u ? 52u : (a0) == 0x10011194u ? 53u : (a0) == 0x100111ccu ? 54u : (a0) == 0x100111dau ? 55u : (a0) == 0x100111f7u ? 56u : (a0) == 0x100111fdu ? 57u : (a0) == 0x10011212u ? 58u : (a0) == 0x100112b1u ? 59u : (a0) == 0x100112b7u ? 60u : (a0) == 0x100112d9u ? 61u : (a0) == 0x100112e7u ? 62u : (a0) == 0x100112edu ? 63u : (a0) == 0x1001131fu ? 64u : (a0) == 0x1001135cu ? 65u : (a0) == 0x10011371u ? 66u : (a0) == 0x1001138eu ? 67u : (a0) == 0x100113abu ? 68u : (a0) == 0x100113c2u ? 69u : (a0) == 0x100113d6u ? 70u : (a0) == 0x100113e7u ? 71u : (a0) == 0x100113f5u ? 72u : (a0) == 0x10011412u ? 73u : (a0) == 0x1001141au ? 74u : (a0) == 0x1001141eu ? 75u : (a0) == 0x10011444u ? 76u : (a0) == 0x10011452u ? 77u : (a0) == 0x10011460u ? 78u : (a0) == 0x10011466u ? 79u : (a0) == 0x10011491u ? 80u : (a0) == 0x1001149eu ? 81u : (a0) == 0x100114a9u ? 82u : (a0) == 0x100115b3u ? 83u : (a0) == 0x100115ccu ? 84u : (a0) == 0x100115e3u ? 85u : (a0) == 0x1001168du ? 86u : (a0) == 0x10011696u ? 87u : (a0) == 0x1001169cu ? 88u : (a0) == 0x100116a2u ? 89u : (a0) == 0x1001170eu ? 90u : (a0) == 0x10011712u ? 91u : (a0) == 0x10011728u ? 92u : (a0) == 0x10011746u ? 93u : (a0) == 0x1001177eu ? 94u : (a0) == 0x10011786u ? 95u : (a0) == 0x10011815u ? 96u : (a0) == 0x10011820u ? 97u : (a0) == 0x10011828u ? 98u : (a0) == 0x10011885u ? 99u : (a0) == 0x100118feu ? 100u : 0u), (struct o_10010d20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_10010d20_1 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
