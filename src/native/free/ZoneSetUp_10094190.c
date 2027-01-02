/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10094190 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneSetUp_10094190.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "Acter_UpdateFrame_shared_step_1008b170.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "CTkTrade_CallBackInit_10151160.h"
#include "CallMotd_100955d0.h"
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
#include "XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion_1009ab30.h"
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"
#include "XiDateTime_SetTickRealFrame_1018bbe0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"
#include "XiFileManager_finishAll_101c4ae0.h"
#include "XiInfo_Stop_102535f0.h"
#include "XiZone_OpenIndoorWait_1018bac0.h"
#include "XiZone_Open_1018b3a0.h"
#include "YkMyroom_ctor_101d2cc0.h"
#include "YkWndPartyList_CallBackInit_10203a30.h"
#include "ZoneRectHitCk2_thunk_10181520.h"
#include "ZoneSetUp_do_IdleDefMotionReset_1008cd20.h"
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"
#include "ZoneSetUp_inner_step_10095590.h"
#include "ZoneSetUp_inner_step_a_10080350.h"
#include "ZoneSetUp_noop_helper_10095600.h"
#include "ZoneSetUp_read_zone_file_1008a7d0.h"
#include "ZoneSetUp_read_zone_file_alt_10095380.h"
#include "ZoneSetUp_shared_step_100f9650.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "ZoneSetUp_step_GetTableValue_10095430.h"
#include "ZoneSetUp_step_ntGameTimeGet_101776c0.h"
#include "ZoneSetUp_step_ntGameTimeGet_a_10177650.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "gcZoneCharID_100fc510.h"
#include "gcZoneNameGet_100fc4e0.h"
#include "lockstyle_resend_on_zone_101a80d0.h"
#include "packet_handler_register_impl_100fc340.h"
#include "party_window_user_data_load_save_10203be0.h"
#include "player_can_use_item_gate_10097d50.h"

/* not converted yet: XiAtelBuff_ObjectNew */
#ifdef XI_JUDGE32
#include "XiAtelBuff_ObjectNew_1008f740.h"
#ifdef XI_STACK
#define XiAtelBuff_ObjectNew(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(XiAtelBuff_ObjectNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#else
#define XiAtelBuff_ObjectNew(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(XiAtelBuff_ObjectNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#endif
#else
extern uintptr_t XiAtelBuff_ObjectNew(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_ObjectNew(sp, ...) (XiAtelBuff_ObjectNew)(__VA_ARGS__)
#endif
uint32_t ZoneSetUp(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    float l_28;
    struct o_10005a40_v6146 l_24;
    uintptr_t l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100669d0_v1636 l_14;
    struct o_10014390_v669 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d336;
    double d393;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_8;
    double loc_c_f;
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
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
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
    uint32_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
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
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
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
    uintptr_t t249;
    uintptr_t t25;
    uintptr_t t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uintptr_t t27;
    uintptr_t t270;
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
    uintptr_t t289;
    uintptr_t t29;
    uint32_t t290;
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
    uint32_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uint32_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t31;
    uintptr_t t310;
    uint32_t t311;
    uintptr_t t312;
    uintptr_t t313;
    uintptr_t t314;
    uintptr_t t315;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uintptr_t t32;
    uintptr_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uintptr_t t326;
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
    uintptr_t t337;
    uintptr_t t338;
    uintptr_t t339;
    uintptr_t t34;
    uintptr_t t340;
    uint32_t t341;
    uint32_t t342;
    uintptr_t t343;
    uintptr_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uint32_t t35;
    uintptr_t t350;
    uintptr_t t351;
    uintptr_t t352;
    uintptr_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uintptr_t t359;
    uintptr_t t36;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uint32_t t363;
    uintptr_t t364;
    uintptr_t t365;
    struct o_100033c0_v18 *t366;
    uintptr_t t367;
    uintptr_t t368;
    uintptr_t t369;
    uint32_t t37;
    uintptr_t t370;
    uintptr_t t371;
    uintptr_t t372;
    uintptr_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uintptr_t t378;
    uintptr_t t379;
    uintptr_t t38;
    uintptr_t t380;
    uint32_t t381;
    uintptr_t t382;
    uint32_t t383;
    uintptr_t t384;
    uintptr_t t385;
    uint32_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uint32_t t389;
    uintptr_t t39;
    uintptr_t t390;
    uintptr_t t391;
    uintptr_t t392;
    uintptr_t t394;
    uintptr_t t395;
    uintptr_t t396;
    uintptr_t t397;
    uintptr_t t398;
    uintptr_t t399;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t400;
    uintptr_t t401;
    uintptr_t t402;
    uintptr_t t403;
    uintptr_t t404;
    uint32_t t405;
    uintptr_t t406;
    uintptr_t t407;
    uintptr_t t408;
    uint32_t t409;
    uintptr_t t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uintptr_t t414;
    uintptr_t t415;
    uint32_t t416;
    uintptr_t t417;
    uintptr_t t418;
    uint32_t t419;
    uintptr_t t42;
    uintptr_t t420;
    uintptr_t t421;
    uintptr_t t422;
    uint32_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uintptr_t t426;
    uint32_t t427;
    uintptr_t t428;
    uintptr_t t429;
    uintptr_t t43;
    uintptr_t t430;
    uintptr_t t431;
    uint32_t t432;
    uintptr_t t433;
    uint32_t t434;
    uintptr_t t435;
    uintptr_t t436;
    uint32_t t437;
    uintptr_t t438;
    uintptr_t t439;
    uintptr_t t44;
    uintptr_t t440;
    uintptr_t t441;
    uintptr_t t442;
    uintptr_t t443;
    uintptr_t t444;
    uintptr_t t445;
    uintptr_t t446;
    uintptr_t t447;
    uintptr_t t448;
    uintptr_t t449;
    uintptr_t t45;
    uintptr_t t450;
    uintptr_t t451;
    uintptr_t t452;
    uintptr_t t453;
    uintptr_t t454;
    uintptr_t t455;
    uint32_t t456;
    uintptr_t t457;
    uintptr_t t458;
    uintptr_t t459;
    uintptr_t t46;
    uintptr_t t460;
    uintptr_t t461;
    uintptr_t t462;
    uintptr_t t463;
    uintptr_t t464;
    uintptr_t t465;
    uintptr_t t466;
    uintptr_t t467;
    uintptr_t t468;
    uintptr_t t469;
    uint32_t t47;
    uintptr_t t470;
    uintptr_t t471;
    uintptr_t t472;
    uintptr_t t473;
    uintptr_t t474;
    uintptr_t t475;
    uintptr_t t476;
    uintptr_t t477;
    uintptr_t t478;
    uintptr_t t479;
    uint32_t t48;
    uintptr_t t480;
    uintptr_t t481;
    uintptr_t t482;
    uintptr_t t483;
    uintptr_t t484;
    uintptr_t t485;
    uint32_t t486;
    uintptr_t t487;
    uintptr_t t488;
    uintptr_t t489;
    uintptr_t t49;
    uint32_t t490;
    uintptr_t t491;
    uintptr_t t492;
    uint32_t t493;
    uint32_t t494;
    uint32_t t495;
    uintptr_t t496;
    uint32_t t497;
    uintptr_t t498;
    uintptr_t t499;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t500;
    uintptr_t t501;
    uintptr_t t502;
    struct o_1001a660_10 *t503;
    uintptr_t t504;
    uintptr_t t505;
    uintptr_t t506;
    uint32_t t507;
    uintptr_t t508;
    uint32_t t509;
    uintptr_t t51;
    uint32_t t510;
    uintptr_t t511;
    uint32_t t512;
    uintptr_t t513;
    uintptr_t t514;
    uintptr_t t515;
    uintptr_t t516;
    uintptr_t t517;
    uintptr_t t518;
    struct o_1001a660_10 *t519;
    uintptr_t t52;
    uintptr_t t520;
    uint32_t t521;
    uintptr_t t522;
    uintptr_t t523;
    uintptr_t t524;
    uintptr_t t525;
    uintptr_t t526;
    uintptr_t t527;
    uint32_t t528;
    uint32_t t529;
    struct o_10057fb0_v23767 *t53;
    uint32_t t530;
    uintptr_t t531;
    uintptr_t t532;
    uintptr_t t533;
    uintptr_t t534;
    uintptr_t t535;
    uintptr_t t536;
    uintptr_t t537;
    uintptr_t t538;
    struct o_10014ad0_v56 *t539;
    uintptr_t t54;
    uint32_t t540;
    uintptr_t t541;
    struct o_10014ad0_v54 *t542;
    uint32_t t543;
    uintptr_t t544;
    uintptr_t t545;
    uintptr_t t546;
    uintptr_t t547;
    uintptr_t t548;
    uintptr_t t549;
    uintptr_t t55;
    uintptr_t t550;
    uintptr_t t551;
    uintptr_t t552;
    uintptr_t t553;
    uintptr_t t554;
    uintptr_t t555;
    uintptr_t t556;
    uintptr_t t557;
    uintptr_t t558;
    uintptr_t t559;
    uintptr_t t56;
    uintptr_t t560;
    uintptr_t t561;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    struct o_10002760_0 *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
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
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100941b7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100941bf;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100941c8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094218;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094222;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009422b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009423d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009424d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094255;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009426a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100942f0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094301;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094329;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009432f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094346;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009434d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094362;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009437d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094385;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094393;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100943a2;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100943a8;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100943fc;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094401;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094427;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009489b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100948e6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_c_f = *((float *)&l_10.a_4[0]);
            loc_8 = *(&l_10.a_4[1]);
            goto E_10094915;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009492f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009493a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009493c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094fc5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094fcc;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094fd8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094fde;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094fee;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10094ffc;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10095005;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009500b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10095071;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10095076;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100950a7;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009524b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009525e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10095270;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10095281;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100952f0;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100952fa;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10095334;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009534e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_10095358;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_20));
    t2 = (*out_edx);
    *out_edx = t2;
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_24));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (g_1048559c == 0)
    {
        eax = g_1048559c;
        ecx = t3;
        edx = t4;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_10095358;
    }
    eax = g_1048559c;
    ecx = t3;
    edx = t4;
E_100941b7:;
    if (g_104dfd98 != 0)
    {
        goto L_100941c8;
    }
E_100941bf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_100941c8:;
E_100941c8:;
    l_38.f_0 = 0u;
    l_3c.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = edx;
    (XI_AT(-64) StAvatarInfo_SendBytePairKind0(0u, eax, 9u, 9u >> 8, &pnx_callee_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = g_104dfd98;
    g_10485ff8.f_0 = 0u;
    *(&g_10485ff8.f_4) = 0u;
    *((uint8_t *)&g_10485ff8.p_8) = (uint8_t)0u;
    *(&g_10485ff8.a_c[0]) = 0u;
    *(&g_10485ff8.a_c[1]) = 0u;
    *((uint8_t *)&g_10485ff8.p_14) = (uint8_t)0u;
    *((uint8_t *)&g_10485ff8.p_1c) = (uint8_t)0u;
    g_1048559c = 0u;
    g_104898fc = 0u;
    if (((struct o_10014220_v6 *)t7)->f_40dcc == 0u)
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
        esi = ((struct o_10014220_v6 *)t7)->f_40dcc;
    E_10094218:;
        if (((struct o_10094190_v286 *)eax)->f_40dd0 != 0)
        {
            edi = ((struct o_10094190_v286 *)eax)->f_40dd0;
        E_10094222:;
            if ((((struct o_10094190_v288 *)eax)->f_40db2 & 0x20u) != 0u)
            {
            E_1009423d:;
                t11 = ((struct o_10094190_v289 *)eax)->f_40db3;
                l_38.f_0 = t11;
                l_3c.f_0 = edi;
                l_40.f_0 = esi;
                *out_ecx = ecx;
                *out_edx = t11;
                {
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    (XI_AT(-68) ZoneSetUp_step_ntGameTimeGet(esi, edi, t11, pnx_st, pnx_top, pnx_fcw));
                }
                t12 = (*out_ecx);
                t13 = (*out_edx);
                ecx = t12;
                edx = t13;
            }
            else
            {
            E_1009422b:;
                t8 = ((struct o_10094190_v289 *)eax)->f_40db3;
                l_38.f_0 = t8;
                l_3c.f_0 = edi;
                l_40.f_0 = esi;
                *out_ecx = t8;
                *out_edx = edx;
                {
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    (XI_AT(-68) ZoneSetUp_step_ntGameTimeGet_a(esi, edi, t8, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
                }
                t9 = (*out_ecx);
                t10 = (*out_edx);
                ecx = t9;
                edx = t10;
            }
        E_1009424d:;
            eax = g_104dfd98;
        }
    }
E_10094255:;
    ((struct o_10094190_v316 *)eax)->f_40db1 = (uint8_t)(((struct o_10094190_v316 *)eax)->f_40db1 & 0xefu);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = KmItem_fn_100fc160();
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (!(((uint32_t)t14 >> 8u) & 1u))
    {
        eax = t14;
        ecx = t15;
        edx = t16;
    E_10094362:;
        l_38.f_0 = 3u;
        l_3c.f_0 = 9u;
        *out_ebx = 0u;
        *out_edx = edx;
        t44 = (XI_AT(-64) StAvatarInfo_SendBytePairKind0(3u, eax, 9u, 9u >> 8, &pnx_callee_eax));
        t45 = (*out_edx);
        if ((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_1 & 0x40u) == 0u)
        {
            eax = t44;
            ecx = g_104dfd98;
            edx = t45;
        }
        else
        {
            eax = t44;
            ecx = g_104dfd98;
            edx = t45;
        E_1009437d:;
            if (g_106631d8 == 0)
            {
            E_10094385:;
                l_38.f_0 = 3u;
                *out_eax = eax;
                {
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t46 = (XI_AT(-60) Allocator_Generic(XI_ROOM(3u), &pnx_callee_eax, out_ecx, out_edx));
                }
                t47 = (uint32_t)(*out_ecx);
                t48 = (uint32_t)(*out_edx);
                if (t46 == 0)
                {
                    eax = t46;
                    ecx = t47;
                    edx = t48;
                E_100943a2:;
                    g_106631d8 = 0;
                }
                else
                {
                    eax = t46;
                    ecx = t47;
                    edx = t48;
                E_10094393:;
                    ((struct o_10094190_v347 *)eax)->f_0 = (uint8_t)0u;
                    ((struct o_10094190_v347 *)eax)->f_1 = (uint8_t)0u;
                    ((struct o_10094190_v347 *)eax)->f_2 = (uint8_t)0u;
                    g_106631d8 = (struct o_1002a3b0_v477 *)((struct o_10094190_v347 *)eax);
                }
            }
        }
    E_100943a8:;
        l_38.f_0 = 4u;
        l_3c.f_0 = 9u;
        *out_ebx = 0u;
        t49 = (XI_AT(-64) StAvatarInfo_SendBytePairKind0(4u, eax, 9u, 9u >> 8, &pnx_callee_eax));
        t50 = (*out_ecx);
        t51 = ((uint32_t)t49 & 0xffffff00u) | ((struct o_10014220_v6 *)g_104dfd98)->f_40d7c_1;
        l_40.f_0 = t51;
        l_44.f_0 = 0xau;
        *out_ebx = 0u;
        t52 = (XI_AT(-72) StAvatarInfo_SendBytePairKind0(t51, t51, 0xau, 0xau >> 8, &pnx_callee_eax));
        t53 = (struct o_10057fb0_v23767 *)((struct o_10057fb0_v23767 *)(((struct o_10014220_v6 *)g_104dfd98)->f_40d7c_2));
        l_48.f_0 = (uintptr_t)t53;
        *out_ecx = (uintptr_t)t53;
        *out_edx = g_104dfd98;
        t54 = g_104dfd98;
        {
            pnx_callee_eax = (*out_eax);
            t55 = (XI_AT(-76) XiZone_Open(0u, (void *)((struct o_10057fb0_v23767 *)(*out_ecx)), (uintptr_t)t53, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t56 = (*out_ecx);
        t57 = (*out_edx);
        l_4c.f_0 = 5u;
        l_50.f_0 = 9u;
        *out_ebx = 0u;
        *out_edx = t57;
        t58 = (XI_AT(-84) StAvatarInfo_SendBytePairKind0(5u, t55, 9u, 9u >> 8, &pnx_callee_eax));
        t59 = (*out_edx);
        if (((struct o_10014220_v6 *)g_104dfd98)->f_40d7c_2 == ((struct o_10014220_v6 *)g_104dfd98)->f_40d7e)
        {
            eax = ((uint32_t)t58 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_40d7e;
            ecx = g_104dfd98;
            edx = t59;
        }
        else
        {
            eax = ((uint32_t)t58 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_40d7e;
            ecx = g_104dfd98;
            edx = t59;
        E_100943fc:;
            if (((uint16_t)eax) != 0u)
            {
            E_10094401:;
                l_38.f_0 = eax;
                l_3c.f_0 = 0xbu;
                *out_ebx = 0u;
                t60 = (XI_AT(-64) StAvatarInfo_SendBytePairKind0(eax, eax, 0xbu, 0xbu >> 8, &pnx_callee_eax));
                t61 = (struct o_10002760_0 *)((struct o_10002760_0 *)(((struct o_10014220_v6 *)g_104dfd98)->f_40d7e));
                l_38.f_0 = (uintptr_t)t61;
                *out_ecx = g_1065cb04;
                *out_edx = g_104dfd98;
                t62 = g_1065cb04;
                t63 = g_104dfd98;
                {
                    pnx_callee_eax = (*out_eax);
                    t64 = ((XI_AT(-60) XiZone_OpenIndoorWait((uintptr_t)t61, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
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
    E_1009426a:;
        t17 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_40d80_2;
        l_38.f_0 = t17;
        t18 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_40d82;
        l_3c.f_0 = t18;
        *out_ecx = t17;
        t19 = g_104dfd98;
        t20 = ZoneSetUp_shared_step(t18, t17, t19);
        t21 = (*out_ecx);
        l_40.f_0 = 1u;
        l_44.f_0 = 9u;
        t22 = ((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2;
        t23 = g_104dfd98;
        ((struct o_10014220_v6 *)t23)->f_40db0_2 = (uint16_t)(((t20 & 1u) << 0xcu) ^ (t22 & 0xefffu));
        *out_ebx = 0u;
        *out_edx = t23;
        t24 = (XI_AT(-72) StAvatarInfo_SendBytePairKind0(1u, (((t20 & 0xffff0000u) | (t20 & 1u)) << 0xcu) ^ (t22 & 0xefffu), 9u, 9u >> 8, &pnx_callee_eax));
        t25 = (*out_edx);
        t26 = ((uint32_t)t25 & 0xffffff00u) | ((struct o_10014220_v6 *)g_104dfd98)->f_40d80_1;
        l_48.f_0 = t26;
        l_4c.f_0 = 0xau;
        *out_ebx = 0u;
        *out_edx = t26;
        (XI_AT(-80) StAvatarInfo_SendBytePairKind0(t26, t24, 0xau, 0xau >> 8, &pnx_callee_eax));
        t27 = (*out_edx);
        t28 = ((struct o_10014220_v6 *)g_104dfd98)->f_40d80_2;
        l_50.f_0 = t28;
        *out_eax = t28;
        *out_ecx = g_104dfd98;
        *out_edx = t27;
        t29 = g_104dfd98;
        {
            pnx_callee_eax = (*out_eax);
            t30 = (XI_AT(-84) XiZone_Open(0u, (void *)(*out_ecx), t28, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        l_54.f_0 = 2u;
        l_58.f_0 = 9u;
        *out_ebx = 0u;
        *out_edx = t32;
        (XI_AT(-92) StAvatarInfo_SendBytePairKind0(2u, t30, 9u, 9u >> 8, &pnx_callee_eax));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if (g_106631d4 != 0)
        {
            ecx = t33;
            edx = t34;
        }
        else
        {
            eax = g_106631d4;
            ecx = t33;
            edx = t34;
        E_100942f0:;
            l_38.f_0 = 0x85cu;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t35 = (uint32_t)(XI_AT(-60) Mem_AllocDefault(0x85cu, (*out_edx), out_ecx, out_edx));
            t36 = (*out_ecx);
            t37 = (uint32_t)(*out_edx);
            if (t35 == 0u)
            {
                ecx = t36;
                edx = t37;
            E_10094329:;
                g_106631d4 = 0u;
            }
            else
            {
                eax = t35;
            E_10094301:;
                t38 = ((struct o_10014220_v6 *)g_104dfd98)->f_40d82;
                l_38.f_0 = t38;
                t39 = ((struct o_10014220_v6 *)g_104dfd98)->f_40d80_2;
                l_3c.f_0 = t39;
                *out_eax = eax;
                *out_edx = t39;
                t40 = (XI_AT(-64) YkMyroom_ctor(0u, (struct o_101d2cc0_1 *)eax, t39, t38, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_101d2cc0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t41 = (*out_ecx);
                t42 = (*out_edx);
                g_106631d4 = t40;
                ecx = t41;
                edx = t42;
            }
        }
    E_1009432f:;
        t43 = g_104dfd98;
        g_10482f44 = (uint8_t)1u;
        if (((struct o_10014220_v6 *)t43)->f_40d80_2 != 0x2d4u)
        {
            eax = t43;
        }
        else
        {
            eax = t43;
        E_10094346:;
            g_1048098d.f_0_1 = (uint8_t)1u;
        }
    E_1009434d:;
        g_10485ff0.f_0_2 = (uint16_t)0x7eu;
        *((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3)) = (uint8_t)1u;
    }
E_10094427:;
    l_38.f_0 = 6u;
    l_3c.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = edx;
    t67 = (XI_AT(-64) StAvatarInfo_SendBytePairKind0(6u, eax, 9u, 9u >> 8, &pnx_callee_eax));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_10099ae0;
    l_44.f_0 = 0xdu;
    *out_ecx = t68;
    *out_edx = t69;
    t70 = packet_handler_register_impl(0xdu, (uintptr_t)c_10099ae0, (*out_eax));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_1009b550;
    l_4c.f_0 = 0xeu;
    *out_ecx = t71;
    *out_edx = t72;
    t73 = packet_handler_register_impl(0xeu, (uintptr_t)c_1009b550, (*out_eax));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_1009cee0;
    l_54.f_0 = 0x67u;
    *out_ecx = t74;
    *out_edx = t75;
    t76 = packet_handler_register_impl(0x67u, (uintptr_t)c_1009cee0, (*out_eax));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_1009cee0;
    l_5c.f_0 = 0x68u;
    *out_ecx = t77;
    *out_edx = t78;
    t79 = packet_handler_register_impl(0x68u, (uintptr_t)c_1009cee0, (*out_eax));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_100a0200;
    l_64.f_0 = 0x32u;
    *out_ecx = t80;
    *out_edx = t81;
    t82 = packet_handler_register_impl(0x32u, (uintptr_t)c_100a0200, (*out_eax));
    t83 = (*out_ecx);
    t84 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_100a02d0;
    l_6c.f_0 = 0x34u;
    *out_ecx = t83;
    *out_edx = t84;
    t85 = packet_handler_register_impl(0x34u, (uintptr_t)c_100a02d0, (*out_eax));
    t86 = (*out_ecx);
    t87 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_100a03c0;
    l_74.f_0 = 0x33u;
    *out_ecx = t86;
    *out_edx = t87;
    t88 = packet_handler_register_impl(0x33u, (uintptr_t)c_100a03c0, (*out_eax));
    t89 = (*out_ecx);
    t90 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_100a1580;
    l_3c.f_0 = 0x14u;
    *out_ecx = t89;
    *out_edx = t90;
    t91 = packet_handler_register_impl(0x14u, (uintptr_t)c_100a1580, (*out_eax));
    t92 = (*out_ecx);
    t93 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_100a2580;
    l_44.f_0 = 0x16u;
    *out_ecx = t92;
    *out_edx = t93;
    t94 = packet_handler_register_impl(0x16u, (uintptr_t)c_100a2580, (*out_eax));
    t95 = (*out_ecx);
    t96 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_100a0ef0;
    l_4c.f_0 = 0x36u;
    *out_ecx = t95;
    *out_edx = t96;
    t97 = packet_handler_register_impl(0x36u, (uintptr_t)c_100a0ef0, (*out_eax));
    t98 = (*out_ecx);
    t99 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_100a1070;
    l_54.f_0 = 0x43u;
    *out_ecx = t98;
    *out_edx = t99;
    t100 = packet_handler_register_impl(0x43u, (uintptr_t)c_100a1070, (*out_eax));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_100a12a0;
    l_5c.f_0 = 0x2au;
    *out_ecx = t101;
    *out_edx = t102;
    t103 = packet_handler_register_impl(0x2au, (uintptr_t)c_100a12a0, (*out_eax));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_100a1dc0;
    l_64.f_0 = 0x27u;
    *out_ecx = t104;
    *out_edx = t105;
    t106 = packet_handler_register_impl(0x27u, (uintptr_t)c_100a1dc0, (*out_eax));
    t107 = (*out_ecx);
    t108 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_1009d9c0;
    l_6c.f_0 = 0x11u;
    *out_ecx = t107;
    *out_edx = t108;
    t109 = packet_handler_register_impl(0x11u, (uintptr_t)c_1009d9c0, (*out_eax));
    t110 = (*out_ecx);
    t111 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_1009d0d0;
    l_74.f_0 = 0x51u;
    *out_ecx = t110;
    *out_edx = t111;
    t112 = packet_handler_register_impl(0x51u, (uintptr_t)c_1009d0d0, (*out_eax));
    t113 = (*out_ecx);
    t114 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_1009d0f0;
    l_3c.f_0 = 0x37u;
    *out_ecx = t113;
    *out_edx = t114;
    t115 = packet_handler_register_impl(0x37u, (uintptr_t)c_1009d0f0, (*out_eax));
    t116 = (*out_ecx);
    t117 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_1009dd20;
    l_44.f_0 = 0x39u;
    *out_ecx = t116;
    *out_edx = t117;
    t118 = packet_handler_register_impl(0x39u, (uintptr_t)c_1009dd20, (*out_eax));
    t119 = (*out_ecx);
    t120 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_1009d9d0;
    l_4c.f_0 = 0x3au;
    *out_ecx = t119;
    *out_edx = t120;
    t121 = packet_handler_register_impl(0x3au, (uintptr_t)c_1009d9d0, (*out_eax));
    t122 = (*out_ecx);
    t123 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_1009dee0;
    l_54.f_0 = 0x38u;
    *out_ecx = t122;
    *out_edx = t123;
    t124 = packet_handler_register_impl(0x38u, (uintptr_t)c_1009dee0, (*out_eax));
    t125 = (*out_ecx);
    t126 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_100a2050;
    l_5c.f_0 = 0x52u;
    *out_ecx = t125;
    *out_edx = t126;
    t127 = packet_handler_register_impl(0x52u, (uintptr_t)c_100a2050, (*out_eax));
    t128 = (*out_ecx);
    t129 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_100a2000;
    l_64.f_0 = 0x53u;
    *out_ecx = t128;
    *out_edx = t129;
    t130 = packet_handler_register_impl(0x53u, (uintptr_t)c_100a2000, (*out_eax));
    t131 = (*out_ecx);
    t132 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_100a06e0;
    l_6c.f_0 = 0x5au;
    *out_ecx = t131;
    *out_edx = t132;
    t133 = packet_handler_register_impl(0x5au, (uintptr_t)c_100a06e0, (*out_eax));
    t134 = (*out_ecx);
    t135 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_1009ee40;
    l_74.f_0 = 0x5bu;
    *out_ecx = t134;
    *out_edx = t135;
    t136 = packet_handler_register_impl(0x5bu, (uintptr_t)c_1009ee40, (*out_eax));
    t137 = (*out_ecx);
    t138 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_1009f2d0;
    l_3c.f_0 = 0x65u;
    *out_ecx = t137;
    *out_edx = t138;
    t139 = packet_handler_register_impl(0x65u, (uintptr_t)c_1009f2d0, (*out_eax));
    t140 = (*out_ecx);
    t141 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_100a00f0;
    l_44.f_0 = 0x5cu;
    *out_ecx = t140;
    *out_edx = t141;
    t142 = packet_handler_register_impl(0x5cu, (uintptr_t)c_100a00f0, (*out_eax));
    t143 = (*out_ecx);
    t144 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_100a0110;
    l_4c.f_0 = 0x5du;
    *out_ecx = t143;
    *out_edx = t144;
    t145 = packet_handler_register_impl(0x5du, (uintptr_t)c_100a0110, (*out_eax));
    t146 = (*out_ecx);
    t147 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_100a0180;
    l_54.f_0 = 0x48u;
    *out_ecx = t146;
    *out_edx = t147;
    t148 = packet_handler_register_impl(0x48u, (uintptr_t)c_100a0180, (*out_eax));
    t149 = (*out_ecx);
    t150 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_100a00c0;
    l_5c.f_0 = 0x54u;
    *out_ecx = t149;
    *out_edx = t150;
    t151 = packet_handler_register_impl(0x54u, (uintptr_t)c_100a00c0, (*out_eax));
    t152 = (*out_ecx);
    t153 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_100a38b0;
    l_64.f_0 = 0x4bu;
    *out_ecx = t152;
    *out_edx = t153;
    t154 = packet_handler_register_impl(0x4bu, (uintptr_t)c_100a38b0, (*out_eax));
    t155 = (*out_ecx);
    t156 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_100a3ac0;
    l_6c.f_0 = 0x4cu;
    *out_ecx = t155;
    *out_edx = t156;
    t157 = packet_handler_register_impl(0x4cu, (uintptr_t)c_100a3ac0, (*out_eax));
    t158 = (*out_ecx);
    t159 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_100a2f70;
    l_74.f_0 = 0x4du;
    *out_ecx = t158;
    *out_edx = t159;
    t160 = packet_handler_register_impl(0x4du, (uintptr_t)c_100a2f70, (*out_eax));
    t161 = (*out_ecx);
    t162 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_1009e400;
    l_3c.f_0 = 0x28u;
    *out_ecx = t161;
    *out_edx = t162;
    t163 = packet_handler_register_impl(0x28u, (uintptr_t)c_1009e400, (*out_eax));
    t164 = (*out_ecx);
    t165 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_1009e8d0;
    l_44.f_0 = 0x29u;
    *out_ecx = t164;
    *out_edx = t165;
    t166 = packet_handler_register_impl(0x29u, (uintptr_t)c_1009e8d0, (*out_eax));
    t167 = (*out_ecx);
    t168 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_1009eb10;
    l_4c.f_0 = 0x2du;
    *out_ecx = t167;
    *out_edx = t168;
    t169 = packet_handler_register_impl(0x2du, (uintptr_t)c_1009eb10, (*out_eax));
    t170 = (*out_ecx);
    t171 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_100998a0;
    l_54.f_0 = 0x5eu;
    *out_ecx = t170;
    *out_edx = t171;
    t172 = packet_handler_register_impl(0x5eu, (uintptr_t)c_100998a0, (*out_eax));
    t173 = (*out_ecx);
    t174 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_100998d0;
    l_5c.f_0 = 0x71u;
    *out_ecx = t173;
    *out_edx = t174;
    t175 = packet_handler_register_impl(0x71u, (uintptr_t)c_100998d0, (*out_eax));
    t176 = (*out_ecx);
    t177 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_100999a0;
    l_64.f_0 = 0x72u;
    *out_ecx = t176;
    *out_edx = t177;
    t178 = packet_handler_register_impl(0x72u, (uintptr_t)c_100999a0, (*out_eax));
    t179 = (*out_ecx);
    t180 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_100994a0;
    l_6c.f_0 = 0x61u;
    *out_ecx = t179;
    *out_edx = t180;
    t181 = packet_handler_register_impl(0x61u, (uintptr_t)c_100994a0, (*out_eax));
    t182 = (*out_ecx);
    t183 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_10099400;
    l_74.f_0 = 0x62u;
    *out_ecx = t182;
    *out_edx = t183;
    t184 = packet_handler_register_impl(0x62u, (uintptr_t)c_10099400, (*out_eax));
    t185 = (*out_ecx);
    t186 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_10099430;
    l_3c.f_0 = 0x119u;
    *out_ecx = t185;
    *out_edx = t186;
    t187 = packet_handler_register_impl(0x119u, (uintptr_t)c_10099430, (*out_eax));
    t188 = (*out_ecx);
    t189 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_10099270;
    l_44.f_0 = 0x63u;
    *out_ecx = t188;
    *out_edx = t189;
    t190 = packet_handler_register_impl(0x63u, (uintptr_t)c_10099270, (*out_eax));
    t191 = (*out_ecx);
    t192 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_10099640;
    l_4c.f_0 = 0x113u;
    *out_ecx = t191;
    *out_edx = t192;
    t193 = packet_handler_register_impl(0x113u, (uintptr_t)c_10099640, (*out_eax));
    t194 = (*out_ecx);
    t195 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_10099660;
    l_54.f_0 = 0x118u;
    *out_ecx = t194;
    *out_edx = t195;
    t196 = packet_handler_register_impl(0x118u, (uintptr_t)c_10099660, (*out_eax));
    t197 = (*out_ecx);
    t198 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_10099710;
    l_5c.f_0 = 0x11au;
    *out_ecx = t197;
    *out_edx = t198;
    t199 = packet_handler_register_impl(0x11au, (uintptr_t)c_10099710, (*out_eax));
    t200 = (*out_ecx);
    t201 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_100999f0;
    l_64.f_0 = 0x5fu;
    *out_ecx = t200;
    *out_edx = t201;
    t202 = packet_handler_register_impl(0x5fu, (uintptr_t)c_100999f0, (*out_eax));
    t203 = (*out_ecx);
    t204 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_10099a20;
    l_6c.f_0 = 0x60u;
    *out_ecx = t203;
    *out_edx = t204;
    t205 = packet_handler_register_impl(0x60u, (uintptr_t)c_10099a20, (*out_eax));
    t206 = (*out_ecx);
    t207 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_10098710;
    l_74.f_0 = 0x55u;
    *out_ecx = t206;
    *out_edx = t207;
    t208 = packet_handler_register_impl(0x55u, (uintptr_t)c_10098710, (*out_eax));
    t209 = (*out_ecx);
    t210 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_10098ad0;
    l_3c.f_0 = 0x56u;
    *out_ecx = t209;
    *out_edx = t210;
    t211 = packet_handler_register_impl(0x56u, (uintptr_t)c_10098ad0, (*out_eax));
    t212 = (*out_ecx);
    t213 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_10098e90;
    l_44.f_0 = 0x75u;
    *out_ecx = t212;
    *out_edx = t213;
    t214 = packet_handler_register_impl(0x75u, (uintptr_t)c_10098e90, (*out_eax));
    t215 = (*out_ecx);
    t216 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_10098f30;
    l_4c.f_0 = 0x77u;
    *out_ecx = t215;
    *out_edx = t216;
    t217 = packet_handler_register_impl(0x77u, (uintptr_t)c_10098f30, (*out_eax));
    t218 = (*out_ecx);
    t219 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_10098f50;
    l_54.f_0 = 0x76u;
    *out_ecx = t218;
    *out_edx = t219;
    t220 = packet_handler_register_impl(0x76u, (uintptr_t)c_10098f50, (*out_eax));
    t221 = (*out_ecx);
    t222 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_10099070;
    l_5c.f_0 = 0x110u;
    *out_ecx = t221;
    *out_edx = t222;
    t223 = packet_handler_register_impl(0x110u, (uintptr_t)c_10099070, (*out_eax));
    t224 = (*out_ecx);
    t225 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_100990e0;
    l_64.f_0 = 0x111u;
    *out_ecx = t224;
    *out_edx = t225;
    t226 = packet_handler_register_impl(0x111u, (uintptr_t)c_100990e0, (*out_eax));
    t227 = (*out_ecx);
    t228 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_10099150;
    l_6c.f_0 = 0x112u;
    *out_ecx = t227;
    *out_edx = t228;
    t229 = packet_handler_register_impl(0x112u, (uintptr_t)c_10099150, (*out_eax));
    t230 = (*out_ecx);
    t231 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_1009f3c0;
    l_74.f_0 = 0x57u;
    *out_ecx = t230;
    *out_edx = t231;
    t232 = packet_handler_register_impl(0x57u, (uintptr_t)c_1009f3c0, (*out_eax));
    t233 = (*out_ecx);
    t234 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_1009fed0;
    l_3c.f_0 = 0x58u;
    *out_ecx = t233;
    *out_edx = t234;
    t235 = packet_handler_register_impl(0x58u, (uintptr_t)c_1009fed0, (*out_eax));
    t236 = (*out_ecx);
    t237 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_100a1600;
    l_44.f_0 = 0x3bu;
    *out_ecx = t236;
    *out_edx = t237;
    t238 = packet_handler_register_impl(0x3bu, (uintptr_t)c_100a1600, (*out_eax));
    t239 = (*out_ecx);
    t240 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_100a15f0;
    l_4c.f_0 = 0x2eu;
    *out_ecx = t239;
    *out_edx = t240;
    t241 = packet_handler_register_impl(0x2eu, (uintptr_t)c_100a15f0, (*out_eax));
    t242 = (*out_ecx);
    t243 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_1009fac0;
    l_54.f_0 = 0x2fu;
    *out_ecx = t242;
    *out_edx = t243;
    t244 = packet_handler_register_impl(0x2fu, (uintptr_t)c_1009fac0, (*out_eax));
    t245 = (*out_ecx);
    t246 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_1009fbf0;
    l_5c.f_0 = 0x81u;
    *out_ecx = t245;
    *out_edx = t246;
    t247 = packet_handler_register_impl(0x81u, (uintptr_t)c_1009fbf0, (*out_eax));
    t248 = (*out_ecx);
    t249 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_1009fd30;
    l_64.f_0 = 0x115u;
    *out_ecx = t248;
    *out_edx = t249;
    t250 = packet_handler_register_impl(0x115u, (uintptr_t)c_1009fd30, (*out_eax));
    t251 = (*out_ecx);
    t252 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_1009fa00;
    l_6c.f_0 = 0x59u;
    *out_ecx = t251;
    *out_edx = t252;
    t253 = packet_handler_register_impl(0x59u, (uintptr_t)c_1009fa00, (*out_eax));
    t254 = (*out_ecx);
    t255 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_1009f990;
    l_74.f_0 = 0x30u;
    *out_ecx = t254;
    *out_edx = t255;
    t256 = packet_handler_register_impl(0x30u, (uintptr_t)c_1009f990, (*out_eax));
    t257 = (*out_ecx);
    t258 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_100a2540;
    l_3c.f_0 = 0xf9u;
    *out_ecx = t257;
    *out_edx = t258;
    t259 = packet_handler_register_impl(0xf9u, (uintptr_t)c_100a2540, (*out_eax));
    t260 = (*out_ecx);
    t261 = (*out_edx);
    l_40.f_0 = (uintptr_t)c_1009f7c0;
    l_44.f_0 = 0x31u;
    *out_ecx = t260;
    *out_edx = t261;
    t262 = packet_handler_register_impl(0x31u, (uintptr_t)c_1009f7c0, (*out_eax));
    t263 = (*out_ecx);
    t264 = (*out_edx);
    l_48.f_0 = (uintptr_t)c_10098610;
    l_4c.f_0 = 0xb7u;
    *out_ecx = t263;
    *out_edx = t264;
    t265 = packet_handler_register_impl(0xb7u, (uintptr_t)c_10098610, (*out_eax));
    t266 = (*out_ecx);
    t267 = (*out_edx);
    l_50.f_0 = (uintptr_t)c_100a2100;
    l_54.f_0 = 0x10eu;
    *out_ecx = t266;
    *out_edx = t267;
    t268 = packet_handler_register_impl(0x10eu, (uintptr_t)c_100a2100, (*out_eax));
    t269 = (*out_ecx);
    t270 = (*out_edx);
    l_58.f_0 = (uintptr_t)c_100a2130;
    l_5c.f_0 = 0x10fu;
    *out_ecx = t269;
    *out_edx = t270;
    t271 = packet_handler_register_impl(0x10fu, (uintptr_t)c_100a2130, (*out_eax));
    t272 = (*out_ecx);
    t273 = (*out_edx);
    l_60.f_0 = (uintptr_t)c_100a2160;
    l_64.f_0 = 0xbfu;
    *out_ecx = t272;
    *out_edx = t273;
    t274 = packet_handler_register_impl(0xbfu, (uintptr_t)c_100a2160, (*out_eax));
    t275 = (*out_ecx);
    t276 = (*out_edx);
    l_68.f_0 = (uintptr_t)c_100a21c0;
    l_6c.f_0 = 0xe6u;
    *out_ecx = t275;
    *out_edx = t276;
    t277 = packet_handler_register_impl(0xe6u, (uintptr_t)c_100a21c0, (*out_eax));
    t278 = (*out_ecx);
    t279 = (*out_edx);
    l_70.f_0 = (uintptr_t)c_100a2610;
    l_74.f_0 = 0x11du;
    *out_ecx = t278;
    *out_edx = t279;
    t280 = packet_handler_register_impl(0x11du, (uintptr_t)c_100a2610, (*out_eax));
    t281 = (*out_ecx);
    t282 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_100a2760;
    l_3c.f_0 = 0x11eu;
    *out_ecx = t281;
    *out_edx = t282;
    t283 = packet_handler_register_impl(0x11eu, (uintptr_t)c_100a2760, (*out_eax));
    t284 = (*out_ecx);
    t285 = (*out_edx);
    l_40.f_0 = 7u;
    l_44.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = t285;
    t286 = (XI_AT(-72) StAvatarInfo_SendBytePairKind0(7u, t283, 9u, 9u >> 8, &pnx_callee_eax));
    t287 = (*out_edx);
    *out_edx = t287;
    {
        pnx_callee_eax = (*out_eax);
        t288 = (CTkTrade_CallBackInit(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t289 = (*out_edx);
    *out_edx = t289;
    {
        pnx_callee_eax = (*out_eax);
        t290 = (YkWndPartyList_CallBackInit(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t291 = (*out_edx);
    l_38.f_0 = 1u;
    *out_ecx = g_106643a8;
    *out_edx = t291;
    t292 = g_106643a8;
    t293 = (XI_AT(-60) party_window_user_data_load_save(1u, in_af, in_cf, in_df, reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx));
    t294 = (*out_ecx);
    t295 = (*out_edx);
    *out_ecx = t294;
    *out_edx = t295;
    t296 = SetClinkCallback((void *)(*out_ecx), (*out_edx), out_ecx, out_edx);
    t297 = (*out_ecx);
    t298 = (*out_edx);
    *out_ecx = t297;
    *out_edx = t298;
    {
        pnx_callee_eax = (*out_eax);
        t299 = (ShopCallBackInit(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t300 = (*out_ecx);
    t301 = (*out_edx);
    *out_ecx = t300;
    *out_edx = t301;
    {
        pnx_callee_eax = (*out_eax);
        t302 = (MapCallBackInit(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t303 = (*out_ecx);
    t304 = (*out_edx);
    *out_ecx = t303;
    *out_edx = t304;
    {
        pnx_callee_eax = (*out_eax);
        t305 = (uint32_t)(EquipCallBackInit(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t306 = (*out_ecx);
    t307 = (*out_edx);
    l_38.f_0 = (uintptr_t)c_1015d880;
    l_3c.f_0 = 0xbu;
    *out_ecx = t306;
    *out_edx = t307;
    t308 = packet_handler_register_impl(0xbu, (uintptr_t)c_1015d880, (*out_eax));
    t309 = (*out_ecx);
    t310 = (*out_edx);
    *out_ecx = t309;
    *out_edx = t310;
    (XI_AT(-64) FsGameServerStart((*out_ecx), (*out_eax), out_ecx, out_edx));
    t311 = 0u;
    t312 = (*out_ecx);
    t313 = (*out_edx);
    *out_ecx = t312;
    *out_edx = t313;
    t314 = ZoneSetUp_inner_step_a((*out_eax), out_ecx, out_edx);
    t315 = (*out_ecx);
    t316 = (*out_edx);
    l_40.f_0 = 8u;
    l_44.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = t316;
    t317 = (XI_AT(-72) StAvatarInfo_SendBytePairKind0(8u, t314, 9u, 9u >> 8, &pnx_callee_eax));
    t318 = (*out_ecx);
    t319 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t320 = (gcZoneActIndex(&pnx_callee_eax), pnx_callee_eax);
    }
    g_10485f7a.f_0_2 = (uint16_t)((uint16_t)t320);
    *(uint32_t *)&l_28 = 0u;
    t321 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c360;
    l_10.f_0 = t321;
    t322 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c364;
    *(uint32_t *)&(*((float *)&l_10.a_4[0])) = (uint32_t)t322;
    l_38.f_0 = (uintptr_t)(&l_10);
    l_3c.f_0 = (uintptr_t)(&l_10);
    t323 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c368;
    *(&l_10.a_4[1]) = t323;
    l_4.f_0 = 0x3f800000u;
    *out_eax = t323;
    *out_edx = (uintptr_t)(&l_10);
    t324 = g_10631f24;
    {
        *out_ecx = t324;
        t325 = (XI_AT(-64) ZoneRectHitCk2_thunk((*out_eax), out_ecx, out_edx, (struct o_10054f80_0 *)(&l_10), (struct o_10054f80_0 *)(&l_10)));
    }
    t326 = (*out_ecx);
    t327 = (*out_edx);
    if (t325 == 0xffffffffu)
    {
        eax = t325;
        ecx = t326;
        edx = t327;
        loc_28 = 0u;
        loc_10 = l_10.f_0;
        loc_c_f = (double)(*((float *)&l_10.a_4[0]));
        loc_8 = *(&l_10.a_4[1]);
    }
    else
    {
    E_1009489b:;
        t328 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c368;
        l_1c.f_0 = t328;
        t329 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c364;
        l_18.f_0 = (uint32_t)t329;
        t330 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c360;
        l_14.f_0_4 = t330;
        l_38.f_0 = (uintptr_t)(&l_28);
        l_3c.f_0 = 0x41f00000u;
        l_40.f_0 = t328;
        l_44.f_0 = t329;
        l_48.f_0 = t330;
        *out_eax = t329;
        *out_edx = t328;
        t331 = g_10631f24;
        t332 = (XI_AT(-76) VCalibrate2_fn_10181290((void *)t331, 0x41f00000u, &l_28, t330, t328, xi_as_f32((uint32_t)t329), pnx_st, pnx_top, pnx_fcw, out_ecx));
        t333 = (*out_ecx);
        t334 = (*out_edx);
        if (((uint8_t)t332) != 1u)
        {
            eax = t332;
            ecx = t333;
            edx = t334;
            loc_28 = 0u;
            loc_10 = l_10.f_0;
            loc_c_f = (double)(*((float *)&l_10.a_4[0]));
            loc_8 = *(&l_10.a_4[1]);
        }
        else
        {
            ecx = t333;
        E_100948e6:;
            t335 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c360;
            d336 = xi_fr(pnx_fcw, ((double)l_28) - ((double)g_1032a22c));
            l_10.f_0 = t335;
            *((float *)&l_10.a_4[0]) = (float)((float)((double)((float)d336)));
            l_4.f_0 = 0x3f800000u;
            t337 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c368;
            *(&l_10.a_4[1]) = t337;
            eax = t337;
            edx = t335;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = t335;
            loc_c_f = (double)((float)d336);
            loc_8 = t337;
        }
    }
E_10094915:;
    l_38.f_0 = 9u;
    l_3c.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = edx;
    t338 = (XI_AT(-64) StAvatarInfo_SendBytePairKind0(9u, eax, 9u, 9u >> 8, &pnx_callee_eax));
    t339 = (*out_ecx);
    t340 = (*out_edx);
    l_40.f_0 = 0x2acu;
    *out_edx = t340;
    t341 = (uint32_t)(XI_AT(-68) Mem_AllocDefault(0x2acu, (*out_edx), out_ecx, out_edx));
    t342 = (uint32_t)(*out_edx);
    if (t341 == 0u)
    {
    E_1009493a:;
        esi = 0u;
    }
    else
    {
        eax = t341;
        edx = t342;
    E_1009492f:;
        *out_eax = eax;
        {
            pnx_callee_esi = (*out_esi);
            t343 = ((XI_AT(-56) XiActor_CXiActor_Construct(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        esi = t343;
    }
E_1009493c:;
    t344 = l_10.f_0;
    g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] = (uintptr_t)((struct o_10094190_v1019 *)esi);
    ((struct o_10094190_v1019 *)esi)->a_0[0].f_4_4 = t344;
    t345 = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
    ((struct o_10094190_v1019 *)esi)->a_0[0].f_8_4 = t345;
    t346 = *(&l_10.a_4[1]);
    ((struct o_10094190_v1019 *)esi)->a_0[0].f_c_4 = t346;
    t347 = l_10.f_0;
    ((struct o_10094190_v1019 *)esi)->f_24 = t347;
    t348 = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
    ((struct o_10094190_v1019 *)esi)->f_28 = t348;
    t349 = *(&l_10.a_4[1]);
    ((struct o_10094190_v1019 *)esi)->f_2c = t349;
    t350 = l_10.f_0;
    ((struct o_10094190_v1019 *)esi)->f_44 = t350;
    t351 = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
    ((struct o_10094190_v1019 *)esi)->f_48 = t351;
    t352 = *(&l_10.a_4[1]);
    ((struct o_10094190_v1019 *)esi)->f_4c = t352;
    t353 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c380;
    t354 = g_104dfd98;
    *(uintptr_t *)((unsigned char *)((struct o_10094190_v1019 *)esi) + XI_BY(0x14, 0x28)) = t353;
    t355 = *(uint32_t *)&((struct o_10014220_v6 *)t354)->f_3c384;
    ((struct o_10094190_v1019 *)esi)->a_0[0].f_18_4 = t355;
    t356 = ((struct o_10014220_v6 *)t354)->f_3c388;
    ((struct o_10094190_v1019 *)esi)->a_0[0].f_1c_4 = t356;
    t357 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c380;
    t358 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_34 = t357;
    t359 = *(uint32_t *)&((struct o_10014220_v6 *)t358)->f_3c384;
    ((struct o_10094190_v1019 *)esi)->f_38 = t359;
    t360 = ((struct o_10014220_v6 *)t358)->f_3c388;
    ((struct o_10094190_v1019 *)esi)->f_3c = t360;
    *out_eax = t358 + 0x3c380u;
    *out_edx = t360;
    {
        pnx_callee_eax = (*out_eax);
        t361 = (gcZoneNameGet(&pnx_callee_eax), pnx_callee_eax);
    }
    t362 = (*out_edx);
    l_38.f_0 = t361;
    *out_edx = t362;
    Acter_CopySixDwordsTo7C((struct o_10093430_0 *)((struct o_10094190_v1019 *)esi), 0u);
    t363 = 0u;
    t364 = (*out_ecx);
    t365 = (*out_edx);
    t366 = ((struct o_100033c0_v18 *)gcZoneCharID(out_edx));
    t367 = t366->f_0;
    ((struct o_10094190_v1019 *)esi)->f_74 = t367;
    t368 = t366->f_4;
    ((struct o_10094190_v1019 *)esi)->f_78 = t368;
    t369 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dba;
    t370 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_16c = t369;
    t371 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dba;
    t372 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_170 = t371;
    t373 = ((struct o_10094190_v1019 *)esi)->f_120;
    t374 = (uint32_t)t373 ^ ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 0xau) << 0xdu) ^ (uint32_t)t373) & 0x2000u);
    ((struct o_10094190_v1019 *)esi)->f_120 = t374;
    t375 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_ec = (uint8_t)((struct o_10014220_v6 *)t375)->f_40dbb;
    t376 = (uint32_t)t374 ^ ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 0xbu) << 0xeu) ^ (uint32_t)t374) & 0x4000u);
    ((struct o_10094190_v1019 *)esi)->f_120 = t376;
    t377 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 0xcu) << 0x12u) ^ (uint32_t)t376) & 0x40000u) ^ (uint32_t)t376;
    t378 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_120 = t377;
    t379 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dae_1 & 7u;
    l_38.f_0 = t379;
    *out_eax = g_104dfd98;
    *out_edx = t377;
    t380 = g_104dfd98;
    t381 = CodeCHOCOBO_7XiEventFv_shared_step((struct o_10003890_v365 *)((struct o_10094190_v1019 *)esi), t379);
    t382 = (*out_edx);
    *out_ebx = 0u;
    t383 = (XI_AT(-56) XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion((struct o_1009ab30_0 *)((struct o_10094190_v1019 *)esi), (*out_eax), out_edx));
    t384 = ((struct o_10094190_v1019 *)esi)->f_120;
    t385 = (uint32_t)t384 ^ ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 0xdu) << 0x14u) ^ (uint32_t)t384) & 0x100000u);
    t386 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2;
    ((struct o_10094190_v1019 *)esi)->f_120 = t385;
    t387 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dae_2 >> 3u) << 0x16u) ^ (uint32_t)t385) & 0x400000u) ^ (uint32_t)t385;
    t388 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_120 = t387;
    l_14.f_0_1 = (uint8_t)((((struct o_10014220_v6 *)g_104dfd98)->f_40dae_1 >> 4u) & 3u);
    t389 = ((uint32_t)((uint8_t)l_14.f_0_4)) << 0x1eu;
    t390 = ((t389 ^ (uint32_t)t387) & 0x3fffffffu) ^ t389;
    ((struct o_10094190_v1019 *)esi)->f_120 = t390;
    t391 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dae_2 >> 6u;
    l_14.f_0_4 = t391;
    t392 = g_104dfd98;
    d393 = xi_fr(pnx_fcw, ((double)((int32_t)t391)) * ((double)g_1032a378));
    ((struct o_10094190_v1019 *)esi)->f_15c = (float)((float)d393);
    t394 = ((uint32_t)t392 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c406;
    l_38.f_0 = t394;
    (XI_AT(-60) ZoneSetUp_do_IdleDefMotionReset((struct o_1008cd20_0 *)((struct o_10094190_v1019 *)esi), t394, (*out_edx), (*out_esi)));
    t395 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dd4;
    t396 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_188 = t395;
    t397 = ((struct o_10094190_v1019 *)esi)->f_124;
    t398 = (uint32_t)t397 ^ ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 2u) << 0x14u) ^ (uint32_t)t397) & 0x100000u);
    t399 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_124 = t398;
    t400 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 7u) << 0x15u) ^ (uint32_t)t398) & 0x200000u) ^ (uint32_t)t398;
    ((struct o_10094190_v1019 *)esi)->f_124 = t400;
    t401 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 3u) << 0x17u) ^ (uint32_t)t400) & 0x800000u) ^ (uint32_t)t400;
    ((struct o_10094190_v1019 *)esi)->f_124 = t401;
    t402 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 5u) << 0x18u) ^ (uint32_t)t401) & 0x1000000u) ^ (uint32_t)t401;
    ((struct o_10094190_v1019 *)esi)->f_124 = t402;
    t403 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 4u) << 0x16u) ^ (uint32_t)t402) & 0x400000u) ^ (uint32_t)t402;
    ((struct o_10094190_v1019 *)esi)->f_124 = t403;
    t404 = (((((uint32_t)((int8_t)(((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 6u))) << 0x19u) ^ (uint32_t)t403) & 0x2000000u) ^ (uint32_t)t403;
    t405 = ((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2;
    ((struct o_10094190_v1019 *)esi)->f_124 = t404;
    t406 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 7u) << 0x1au) ^ (uint32_t)t404) & 0x4000000u) ^ (uint32_t)t404;
    ((struct o_10094190_v1019 *)esi)->f_124 = t406;
    t407 = (((((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40db1_1) << 0x1bu) ^ (uint32_t)t406) & 0x8000000u) ^ (uint32_t)t406;
    t408 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_124 = t407;
    *out_eax = t406;
    t409 = (uint32_t)ZoneSetUp_noop_helper();
    t410 = ((struct o_10094190_v1019 *)esi)->f_124;
    t411 = (uint32_t)t410 ^ ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 9u) << 0x1cu) ^ (uint32_t)t410) & 0x10000000u);
    ((struct o_10094190_v1019 *)esi)->f_124 = t411;
    t412 = ((struct o_10094190_v1019 *)esi)->f_140;
    t413 = (uint32_t)t412 ^ ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 3u) << 3u) ^ (uint32_t)t412) & 8u);
    ((struct o_10094190_v1019 *)esi)->f_140 = t413;
    t414 = ((struct o_10094190_v1019 *)esi)->f_128;
    t415 = (uint32_t)t414 ^ (((((uint32_t)((int8_t)(((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 0xau))) << 4u) ^ (uint32_t)((struct o_10094190_v1019 *)esi)->f_128) & 0x10u);
    t416 = ((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2;
    t417 = ((struct o_10094190_v1019 *)esi)->f_128;
    ((struct o_10094190_v1019 *)esi)->f_128 = t415;
    t418 = (((((uint32_t)((int8_t)(((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 0xbu))) << 5u) ^ (uint32_t)t415) & 0x20u) ^ (uint32_t)t415;
    t419 = ((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2;
    ((struct o_10094190_v1019 *)esi)->f_128 = t418;
    t420 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 >> 0xdu) << 0xbu) ^ (uint32_t)t418) & 0x3800u) ^ (uint32_t)t418;
    ((struct o_10094190_v1019 *)esi)->f_128 = t420;
    t421 = (((struct o_10014220_v6 *)g_104dfd98)->f_40de0 + (((struct o_10014220_v6 *)g_104dfd98)->f_40de1 * 0x100u)) + (((struct o_10014220_v6 *)g_104dfd98)->f_40de2 * 0x10000u);
    t422 = ((struct o_10094190_v1019 *)esi)->f_128;
    ((struct o_10094190_v1019 *)esi)->f_1d4 = t421;
    t423 = ((struct o_10014220_v6 *)g_104dfd98)->f_40de4;
    ((struct o_10094190_v1019 *)esi)->f_1ff = (uint8_t)0u;
    ((struct o_10094190_v1019 *)esi)->f_1f8 = (uint16_t)0u;
    t424 = (uint32_t)t422 ^ (((((uint32_t)((int8_t)t423)) << 0xeu) ^ (uint32_t)t422) & 0x4000u);
    ((struct o_10094190_v1019 *)esi)->f_128 = t424;
    t425 = ((struct o_10094190_v1019 *)esi)->f_128;
    t426 = (uint32_t)t425 ^ (((((uint32_t)((int8_t)((struct o_10014220_v6 *)g_104dfd98)->f_40db2_1)) << 0x10u) ^ (uint32_t)((struct o_10094190_v1019 *)esi)->f_128) & 0x10000u);
    t427 = ((struct o_10014220_v6 *)g_104dfd98)->f_40db2_1;
    t428 = ((struct o_10094190_v1019 *)esi)->f_128;
    ((struct o_10094190_v1019 *)esi)->f_128 = t426;
    t429 = (((((uint32_t)((int8_t)(((struct o_10014220_v6 *)g_104dfd98)->f_40db2_2 >> 1u))) << 6u) ^ (uint32_t)t426) & 0x40u) ^ (uint32_t)t426;
    t430 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_128 = t429;
    t431 = (((((uint32_t)((int8_t)(((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 0xeu))) << 8u) ^ (uint32_t)t429) & 0x100u) ^ (uint32_t)t429;
    t432 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2;
    ((struct o_10094190_v1019 *)esi)->f_128 = t431;
    t433 = (((((uint32_t)((int8_t)(((struct o_10014220_v6 *)g_104dfd98)->f_40db2_2 >> 3u))) << 9u) ^ (uint32_t)t431) & 0x200u) ^ (uint32_t)t431;
    t434 = ((struct o_10014220_v6 *)g_104dfd98)->f_40db2_2;
    t435 = ((struct o_10094190_v1019 *)esi)->f_12c;
    ((struct o_10094190_v1019 *)esi)->f_128 = t433;
    t436 = (uint32_t)t435 ^ ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db2_2 >> 4u) << 0xau) ^ (uint32_t)t435) & 0x400u);
    t437 = ((struct o_10014220_v6 *)g_104dfd98)->f_40db2_2;
    ((struct o_10094190_v1019 *)esi)->f_12c = t436;
    t438 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40db2_2 >> 7u) << 0x12u) ^ (uint32_t)t436) & 0x40000u) ^ (uint32_t)t436;
    t439 = g_104dfd98;
    ((struct o_10094190_v1019 *)esi)->f_12c = t438;
    t440 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dad_1 & 1u;
    l_38.f_0 = t440;
    t441 = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    l_3c.f_0 = t441;
    *out_ecx = t440;
    ZoneSetUp_shared_step_b(t441, t440);
    t442 = (*out_ecx);
    t443 = (((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 9u) & 1u;
    l_40.f_0 = t443;
    t444 = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    l_44.f_0 = t444;
    ZoneSetUp_shared_step_a(t444, t443);
    t445 = (*out_edx);
    t446 = ((uint32_t)((struct o_10094190_v1019 *)esi)->f_12c & 0xffff00ffu) | ((((uint32_t)((struct o_10094190_v1019 *)esi)->f_12c >> 8u) & 0xdfu) << 8u);
    ((struct o_10094190_v1019 *)esi)->f_12c = t446;
    t447 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 5u) << 0x19u) ^ (uint32_t)t446) & 0x2000000u) ^ (uint32_t)t446;
    ((struct o_10094190_v1019 *)esi)->f_12c = t447;
    t448 = ((((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 4u) << 0x1bu) ^ (uint32_t)t447) & 0x8000000u) ^ (uint32_t)t447;
    ((struct o_10094190_v1019 *)esi)->f_12c = t448;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_40ddc == 0)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_40ddc;
        edi = t435;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_40ddc;
        edi = t435;
    E_10094fc5:;
        if ((uint32_t)eax <= 0x168u)
        {
        E_10094fd8:;
            *(&g_10485ff8.a_c[0]) = 0u;
        }
        else
        {
        E_10094fcc:;
            *(&g_10485ff8.a_c[0]) = (uint32_t)((uint32_t)eax - 0x168u);
            eax = (uint32_t)eax - 0x168u;
        }
    E_10094fde:;
        g_10485ff8.f_0 = 1u;
        *(&g_10485ff8.f_4) = 0u;
    }
E_10094fee:;
    if ((((struct o_10084a80_v2 *)esi)->f_120 >> 5u) & 1u)
    {
        ecx = ((struct o_10084a80_v2 *)esi)->f_120 >> 5u;
    }
    else
    {
        ecx = ((struct o_10084a80_v2 *)esi)->f_120 >> 5u;
    E_10094ffc:;
        if (((struct o_10076ff0_v1707 *)esi)->f_210 == 0u)
        {
        E_10095005:;
            ((struct o_10084400_v0 *)esi)->f_ee = (uint8_t)0u;
        }
    }
E_1009500b:;
    l_38.f_0 = 0u;
    t449 = g_104dfd98 + 0x40d96u;
    l_3c.f_0 = t449;
    t450 = ((uint32_t)eax & 0xffff0000u) | g_10485f7a.f_0_2;
    l_40.f_0 = t450;
    *out_eax = t450;
    *out_edx = t449;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        *(uint32_t *)&l_28 = *(uint32_t *)&l_28;
        t451 = ZoneSetUp_do_npc_table_set_name_display_mode((uintptr_t)((void *)ecx), t450, t449, 0u, &pnx_callee_eax, out_ecx, out_edx);
    }
    t452 = (*out_edx);
    t453 = ((struct o_10094190_v1264 *)esi)->f_120;
    ((struct o_10094190_v1264 *)esi)->f_f4 = (uint16_t)0u;
    ((struct o_10094190_v1264 *)esi)->f_120 = (uint32_t)((uint32_t)t453 & 0xfffffffeu);
    *out_ebx = 0u;
    *out_esi = esi;
    *out_edi = edi;
    t454 = XiAtelBuff_ObjectNew(-56, 0x0u, esi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), t452, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t455 = (*out_edx);
    *out_edx = t455;
    {
        *out_ecx = g_10662dcc;
        (XI_AT(-56) XiFileManager_finishAll((*out_eax), out_ecx, out_edx));
        t456 = 0u;
    }
    t457 = (*out_edx);
    *out_edx = t457;
    {
        pnx_callee_eax = (*out_eax);
        t458 = (XI_AT(-56) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)esi, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (struct o_10092c20_1 *)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t459 = (*out_ecx);
    t460 = (*out_edx);
    *out_ebx = 0u;
    *out_ecx = t459;
    *out_edx = t460;
    t461 = (XI_AT(-56) XiActor_EnableUserControlCamera((*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx));
    t462 = (*out_ecx);
    t463 = (*out_edx);
    l_38.f_0 = 0xau;
    l_3c.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = t463;
    (XI_AT(-64) StAvatarInfo_SendBytePairKind0(0xau, t461, 9u, 9u >> 8, &pnx_callee_eax));
    t464 = (*out_ecx);
    t465 = (*out_edx);
    if (g_103601bc == 0)
    {
        eax = g_103601bc;
        ecx = t464;
        edx = t465;
    }
    else
    {
        eax = g_103601bc;
        ecx = t464;
        edx = t465;
    E_10095071:;
        if (((struct o_100083d0_v160 *)eax)->f_10 != 0u)
        {
        E_10095076:;
            l_38.f_0 = 0u;
            *((uint32_t *)&g_1035af40.p_8) = 0u;
            *((uint32_t *)&g_1035af40.p_4) = 0u;
            g_1035af40.f_0 = 0u;
            *((uint32_t *)&g_1035af40.p_c) = 0x3f800000u;
            *out_ebx = 0u;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                t466 = (XI_AT(-60) XiControlActor_IsFirstPersonView(0u, out_ecx));
            }
            t467 = (*out_ecx);
            t468 = (*out_edx);
            eax = t466;
            ecx = t467;
            edx = t468;
        }
    }
E_100950a7:;
    l_38.f_0 = 0xbu;
    l_3c.f_0 = 9u;
    g_10487eee = (uint8_t)0u;
    *out_ebx = 0u;
    *out_edx = edx;
    (XI_AT(-64) StAvatarInfo_SendBytePairKind0(0xbu, eax, 9u, 9u >> 8, &pnx_callee_eax));
    t469 = (*out_ecx);
    t470 = (*out_edx);
    t471 = ((uint32_t)t469 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c35a;
    l_40.f_0 = t471;
    t472 = ((uint32_t)t470 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
    l_44.f_0 = t472;
    *out_eax = g_104dfd98;
    *out_ecx = t471;
    t473 = g_104dfd98;
    {
        l_3c.f_0 = 9u;
        l_38.f_0 = 0xbu;
        t474 = (XI_AT(-72) ZoneSetUp_read_zone_file(t472, t471, (*out_eax), (*out_ebx), (*out_edi), t472, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t475 = (*out_ecx);
    t476 = (*out_edx);
    g_10487e84 = (struct o_10003710_t3 *)t474;
    t477 = ((uint32_t)t475 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c35a;
    l_48.f_0 = t477;
    t478 = ((uint32_t)t476 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
    l_4c.f_0 = t478;
    *out_eax = g_104dfd98;
    *out_ecx = t477;
    *out_edx = t478;
    t479 = g_104dfd98;
    {
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        t480 = (XI_AT(-80) ZoneSetUp_read_zone_file_alt(0u, t478, t477, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t481 = (*out_ecx);
    t482 = (*out_edx);
    *out_ecx = t481;
    (XI_AT(-80) ZoneSetUp_step_GetTableValue_10095430((*out_ecx), t482, out_ecx, out_edx));
    t483 = (*out_ecx);
    t484 = (*out_edx);
    t485 = ((uint32_t)t483 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c35a;
    l_50.f_0 = t485;
    t486 = ((uint32_t)t484 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
    l_54.f_0 = t486;
    *out_eax = g_104dfd98;
    *out_ecx = t485;
    *out_edx = t486;
    t487 = g_104dfd98;
    t488 = ZoneSetUp_inner_step();
    t489 = (*out_ecx);
    t490 = (uint32_t)(*out_edx);
    l_58.f_0 = 0xcu;
    l_5c.f_0 = 9u;
    g_1048098c = (uint8_t)1u;
    *out_ebx = 0u;
    *out_edx = t490;
    t491 = (XI_AT(-96) StAvatarInfo_SendBytePairKind0(0xcu, t488, 9u, 9u >> 8, &pnx_callee_eax));
    t492 = (*out_ecx);
    t493 = (uint32_t)(*out_edx);
    l_60.f_0 = 0xdu;
    l_64.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = t493;
    (XI_AT(-104) StAvatarInfo_SendBytePairKind0(0xdu, t491, 9u, 9u >> 8, &pnx_callee_eax));
    t494 = (uint32_t)(*out_edx);
    t495 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dc4;
    t496 = g_104dfd98;
    g_104855a4 = t495;
    t497 = ((struct o_10014220_v6 *)t496)->f_40dbe;
    g_10485fe0.f_0_2 = (uint16_t)((uint16_t)t497);
    g_10482f24.f_0_2 = (uint16_t)((struct o_10014220_v6 *)t496)->f_40dca;
    l_38.f_0 = (uint32_t)(t495 * 0x3cu);
    XiDateTime_SetTickRealFrame(&l_20, t495 * 0x3cu, (*out_eax), (*out_edx), out_edx);
    t498 = ((uint16_t)g_10482f24.f_0_4) * 0xe10u;
    l_38.f_0 = t498;
    Time_Normalize((struct o_10005a40_v6732 *)(&l_24), t498, (*out_eax), (*out_edx), out_edx);
    t499 = (*out_ecx);
    t500 = l_24.f_0;
    l_38.f_0 = t500;
    t501 = l_20;
    g_10485fe0.f_0_2 = (uint16_t)((struct o_10014220_v6 *)g_104dfd98)->f_40dbe;
    l_3c.f_0 = t501;
    t502 = (uint16_t)g_10485fe0.f_0_4;
    l_40.f_0 = t502;
    *out_eax = t501;
    *out_edx = t500;
    {
        pnx_callee_eax = (*out_eax);
        t503 = (XiEvent_get_actor_slot((struct o_1018bb10_0 *)g_1065cb04, t502, &pnx_callee_eax, out_ecx), ((struct o_1001a660_10 *)pnx_callee_eax));
    }
    t504 = (*out_edx);
    l_40.f_0 = (uintptr_t)t503;
    *out_ebx = 0u;
    *out_esi = esi;
    t505 = g_1065cb04;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-68) XiArea_SetWeather(0u, (struct o_101874f0_1 *)t505, t503, l_3c.f_0, l_38.f_0, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (struct o_101874f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t506 = (*out_ecx);
    t507 = ((struct o_10014220_v6 *)g_104dfd98)->f_40dc0;
    t508 = g_104dfd98;
    g_104855a4 = t507;
    t509 = ((struct o_10014220_v6 *)t508)->f_40dbc;
    g_10485fe0.f_0_2 = (uint16_t)((uint16_t)t509);
    t510 = ((struct o_10014220_v6 *)t508)->f_40dc8;
    g_10482f24.f_0_2 = (uint16_t)((uint16_t)t510);
    t511 = ((uint32_t)t506 & 0xffff0000u) | t509;
    l_38.f_0 = t511;
    t512 = ((struct o_10014220_v6 *)t508)->f_40dbc;
    g_10485fe0.f_0_2 = (uint16_t)((uint16_t)t512);
    l_3c.f_0 = 0u;
    *out_eax = ((uint32_t)t508 & 0xffff0000u) | t512;
    *out_edx = (t507 & 0xffff0000u) | t510;
    {
        pnx_callee_eax = (*out_eax);
        t513 = (Time_SetNormalized((uintptr_t)(&l_38), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t514 = (*out_ecx);
    t515 = (*out_edx);
    l_3c.f_0 = t514;
    l_40.f_0 = 0u;
    *out_edx = t515;
    {
        pnx_callee_eax = (*out_eax);
        t516 = (Time_SetNormalized((uintptr_t)(&l_3c), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t517 = (*out_edx);
    t518 = (uint16_t)g_10485fe0.f_0_4;
    l_40.f_0 = t518;
    *out_edx = t517;
    {
        pnx_callee_eax = (*out_eax);
        t519 = (XiEvent_get_actor_slot((struct o_1018bb10_0 *)g_1065cb04, t518, &pnx_callee_eax, out_ecx), ((struct o_1001a660_10 *)pnx_callee_eax));
    }
    t520 = (*out_edx);
    l_40.f_0 = (uintptr_t)t519;
    *out_ebx = 0u;
    *out_esi = esi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-68) XiArea_SetWeather(0u, (struct o_101874f0_1 *)g_1065cb04, t519, l_3c.f_0, l_38.f_0, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (struct o_101874f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = (uintptr_t)(&g_10485fe4);
    ecx = g_104dfd98 + 0x40d84u;
    edx = g_104dfd98;
L_1009524b:;
E_1009524b:;
    t521 = ((struct o_1002ce20_v823 *)ecx)->f_0_2;
    ((struct o_1002ce20_v823 *)eax)->f_0_2 = (uint16_t)((uint16_t)t521);
    if ((uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)eax) + 2)) < (uintptr_t)(((uint16_t *)((unsigned char *)&g_10485fec.f_0_4 + 2))))
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)eax) + 2));
        ecx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ecx) + 2));
        edx = ((uint32_t)edx & 0xffff0000u) | t521;
        goto L_1009524b;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)eax) + 2));
    ecx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ecx) + 2));
    edx = ((uint32_t)edx & 0xffff0000u) | t521;
E_1009525e:;
    *((uint16_t *)((unsigned char *)&g_10485fec.f_0_4 + 2)) = (uint16_t)0x6fu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t522 = player_can_use_item_gate();
    t523 = (*out_ecx);
    t524 = (*out_edx);
    if (((uint8_t)t522) == 0u)
    {
        eax = t522;
        ecx = t523;
        edx = t524;
    }
    else
    {
        ecx = t523;
        edx = t524;
    E_10095270:;
        *((uint16_t *)((unsigned char *)&g_10485fe8.f_0_4 + 2)) = (uint16_t)0x46u;
        g_10485fe8.f_0_2 = (uint16_t)0x46u;
        eax = 0x46u;
    }
E_10095281:;
    *out_edx = edx;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        *(uint32_t *)&l_28 = *(uint32_t *)&l_28;
        l_24.f_0 = l_24.f_0;
        l_20 = l_20;
        l_1c.f_0 = l_1c.f_0;
        t525 = ((XI_AT(-56) NormalMusicPlay(((void *)ecx), eax, reg_ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t526 = (*out_edx);
    g_10485ff4 = (uint8_t)0u;
    g_10482f45 = (uint8_t)0u;
    g_10482f20 = 0u;
    Acter_UpdateFrame_shared_step((struct o_1008b170_0 *)((struct o_10094190_v1561 *)esi));
    t527 = (*out_ecx);
    t528 = ((struct o_10094190_v1561 *)esi)->f_12c;
    t529 = t528 ^ (((((uint32_t)((int8_t)(((struct o_10014220_v6 *)g_104dfd98)->f_40db2_2 >> 6u))) << 0xdu) ^ t528) & 0x2000u);
    t530 = ((struct o_10014220_v6 *)g_104dfd98)->f_40db2_2;
    ((struct o_10094190_v1561 *)esi)->f_12c = t529;
    *out_edx = ((((uint32_t)((int8_t)(t530 >> 6u))) << 0xdu) ^ t528) & 0x2000u;
    t531 = XI_CALL_AT(-52, (uintptr_t)c_10095650, 0x7u, (uintptr_t)t529, (uintptr_t)((((uint32_t)t527 & 0xffff0000u) | t530) >> 6u), (uintptr_t)(*out_edx), 0u);
    t532 = (*out_ecx);
    t533 = (*out_edx);
    *out_ebx = 0u;
    *out_ecx = t532;
    *out_edx = t533;
    t534 = lockstyle_resend_on_zone((void *)(*out_ecx), t531, (*out_edx), out_ecx, out_edx);
    t535 = (*out_ecx);
    t536 = (*out_edx);
    l_38.f_0 = 0xeu;
    l_3c.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = t536;
    (XI_AT(-64) StAvatarInfo_SendBytePairKind0(0xeu, t534, 9u, 9u >> 8, &pnx_callee_eax));
    t537 = (*out_ecx);
    t538 = (*out_edx);
    if (((struct o_10014220_v6 *)g_104dfd98)->f_40d90 == 0u)
    {
        eax = g_104dfd98;
        ecx = t537;
        edx = t538;
    E_1009534e:;
        *out_ebx = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
        t552 = ((XI_AT(-56) CallMotd_100955d0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t553 = (*out_ecx);
        t554 = (*out_edx);
        *out_ecx = t553;
        *out_edx = t554;
        t555 = ZoneSetUp_noop_helper();
        t556 = (*out_ecx);
        t557 = (*out_edx);
        eax = t555;
        ecx = t556;
        edx = t557;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
    }
    else
    {
        eax = g_104dfd98;
        ecx = t537;
        edx = t538;
    E_100952f0:;
        if (((int8_t)((struct o_10094190_v1609 *)eax)->f_40d94) >= 0)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10094190_v1609 *)eax)->f_40d94;
        }
        else
        {
        E_100952fa:;
            l_38.f_0 = 0u;
            t539 = *((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8);
            g_10485ff4 = (uint8_t)1u;
            l_3c.f_0 = 0u;
            l_40.f_0 = 1u;
            *out_edx = edx;
            t540 = (uint32_t)CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)t539->f_30, 1u, 0u, 0u);
            t541 = (*out_edx);
            l_38.f_0 = 0u;
            l_3c.f_0 = 0u;
            l_40.f_0 = 1u;
            *out_edx = t541;
            t542 = ((struct o_10014ad0_v56 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_7fc)))->f_30;
            t543 = (uint32_t)CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)t542, 1u, 0u, 0u);
            t544 = (*out_ecx);
            t545 = (*out_edx);
            l_38.f_0 = 0u;
            *((uint8_t *)((unsigned char *)&g_10487f58.a_4[27] + 1)) = (uint8_t)1u;
            *out_ebx = 0u;
            *out_ecx = t544;
            *out_edx = t545;
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                t546 = (XI_AT(-60) XiControlActor_IsFirstPersonView(0u, out_ecx));
            }
            t547 = (*out_ecx);
            t548 = (*out_edx);
            eax = t546;
            ecx = t547;
            edx = t548;
        }
    E_10095334:;
        l_38.f_0 = 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        t549 = EventLock(1u, eax);
        t550 = (*out_ecx);
        t551 = (*out_edx);
        g_10482f18.f_0_1 = (uint8_t)1u;
        g_10487e48 = (uint8_t)1u;
        eax = t549;
        ecx = t550;
        edx = t551;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
    }
L_10095358:;
E_10095358:;
    l_38.f_0 = 0xfu;
    l_3c.f_0 = 9u;
    *out_ebx = 0u;
    *out_edx = edx;
    t558 = (XI_AT(-64) StAvatarInfo_SendBytePairKind0(0xfu, eax, 9u, 9u >> 8, &pnx_callee_eax));
    t559 = (*out_ecx);
    t560 = (*out_edx);
    t561 = (XI_AT(-56) XiInfo_Stop((*out_eax), out_ecx, out_edx));
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return ((uint32_t)t561 & 0xffffff00u) | 1u;
}

#undef XiAtelBuff_ObjectNew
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a16) ZoneSetUp(((a0) == 0x100941b7u ? 1u : (a0) == 0x100941bfu ? 2u : (a0) == 0x100941c8u ? 3u : (a0) == 0x10094218u ? 4u : (a0) == 0x10094222u ? 5u : (a0) == 0x1009422bu ? 6u : (a0) == 0x1009423du ? 7u : (a0) == 0x1009424du ? 8u : (a0) == 0x10094255u ? 9u : (a0) == 0x1009426au ? 10u : (a0) == 0x100942f0u ? 11u : (a0) == 0x10094301u ? 12u : (a0) == 0x10094329u ? 13u : (a0) == 0x1009432fu ? 14u : (a0) == 0x10094346u ? 15u : (a0) == 0x1009434du ? 16u : (a0) == 0x10094362u ? 17u : (a0) == 0x1009437du ? 18u : (a0) == 0x10094385u ? 19u : (a0) == 0x10094393u ? 20u : (a0) == 0x100943a2u ? 21u : (a0) == 0x100943a8u ? 22u : (a0) == 0x100943fcu ? 23u : (a0) == 0x10094401u ? 24u : (a0) == 0x10094427u ? 25u : (a0) == 0x1009489bu ? 26u : (a0) == 0x100948e6u ? 27u : (a0) == 0x10094915u ? 28u : (a0) == 0x1009492fu ? 29u : (a0) == 0x1009493au ? 30u : (a0) == 0x1009493cu ? 31u : (a0) == 0x10094fc5u ? 32u : (a0) == 0x10094fccu ? 33u : (a0) == 0x10094fd8u ? 34u : (a0) == 0x10094fdeu ? 35u : (a0) == 0x10094feeu ? 36u : (a0) == 0x10094ffcu ? 37u : (a0) == 0x10095005u ? 38u : (a0) == 0x1009500bu ? 39u : (a0) == 0x10095071u ? 40u : (a0) == 0x10095076u ? 41u : (a0) == 0x100950a7u ? 42u : (a0) == 0x1009524bu ? 43u : (a0) == 0x1009525eu ? 44u : (a0) == 0x10095270u ? 45u : (a0) == 0x10095281u ? 46u : (a0) == 0x100952f0u ? 47u : (a0) == 0x100952fau ? 48u : (a0) == 0x10095334u ? 49u : (a0) == 0x1009534eu ? 50u : (a0) == 0x10095358u ? 51u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
