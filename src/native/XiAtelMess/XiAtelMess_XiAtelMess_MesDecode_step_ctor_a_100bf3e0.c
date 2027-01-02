/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bf3e0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_100bf3e0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "DmsgTextSubC_wraps_dtor_10258650.h"
#include "DmsgTextSubD_wraps_dtor_10258790.h"
#include "DmsgText_AppendNodeType2_102591a0.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_AppendString_wrapper_10259820.h"
#include "DmsgText_AppendString_wrapper_a_102597e0.h"
#include "DmsgText_AppendValueNode_10259480.h"
#include "DmsgText_ComposeTextA_102599b0.h"
#include "DmsgText_DeleteNodesA_10259e00.h"
#include "DmsgText_GetDwordEntry_wrapper_10257d40.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_IsEmpty_10259150.h"
#include "DmsgText_call_helper_indirect_b_10167400.h"
#include "DmsgText_call_helper_indirect_c_10167410.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"
#include "DmsgText_store_members_indirect_10259160.h"
#include "Entry_ReleaseField4_wrapper_10154d70.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaBuffData_ctor_wrapper_c_102587f0.h"
#include "KaBuffData_ctor_wrapper_e_102586b0.h"
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "TargetMenu_GetInnerPtr10_10154f00.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_b_10154dc0.h"
#include "TargetMenu_get_member_indirect_10154f10.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_AppendString_10259860.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_Append_10259340.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_Append_a_10259280.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_Append_b_10259210.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_10259910.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a_102596e0.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b_10259650.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c_10259590.h"
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_d_102593b0.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_100bdb80.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_a_101c8200.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_b_100be680.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step_100bf3a0.h"
#include "XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0.h"
#include "XiAtelMess_do_GetCell_10227680.h"
#include "XiAtelMess_do_GetRowInfo_10157050.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "file_buffer_release_data_10257b40.h"
#include "forward_to_XiString_c_str_stub_10258840.h"
#include "game_compute_indirect_100be690.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_a(uint32_t pnx_entry, struct o_100bf3e0_1 *self, struct o_100bf3e0_2 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100bf3e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_17c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(uintptr_t *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_100bf3e0_v1831 *)(uintptr_t)(xi_my + (-344)))
#define l_140 (*(struct o_10154bf0_1 *)(uintptr_t)(xi_my + (-320)))
#define l_134 (*(struct o_100bdbe0_2 *)(uintptr_t)(xi_my + (-308)))
#define l_132 (*(struct o_100bdbe0_2 *)(uintptr_t)(xi_my + (-306)))
#define l_130 (*(struct o_100bdbe0_2 *)(uintptr_t)(xi_my + (-304)))
#define l_114 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-276)))
#define l_104 (*(struct o_100bf3e0_v1914 *)(uintptr_t)(xi_my + (-260)))
#else
    struct o_100013c0_t3 l_17c;
    struct o_10005a40_v6146 l_178;
    struct o_10005a40_v6732 l_174;
    uintptr_t l_170;
    struct o_10005a40_v6146 l_16c;
    struct o_10005a40_v6146 l_168;
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6146 l_160;
    struct o_10005a40_v6146 l_15c;
    struct o_100bf3e0_v1831 l_158;
    struct o_10154bf0_1 l_140;
    struct o_100bdbe0_2 l_134;
    struct o_100bdbe0_2 l_132;
    struct o_100bdbe0_2 l_130;
    struct o_10002760_0 l_114;
    struct o_100bf3e0_v1914 l_104;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_154;
    uintptr_t loc_15c;
    uintptr_t loc_160;
    uintptr_t loc_164;
    uintptr_t loc_168;
    uintptr_t loc_16c;
    uintptr_t loc_170;
    uintptr_t loc_178;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    struct o_10005a40_v7194 *t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    struct o_10065bd0_v150 *t113;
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
    uint32_t t123;
    uintptr_t t124;
    uint32_t t125;
    uintptr_t t126;
    uint32_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uint32_t t13;
    uint32_t t130;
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
    struct o_10065bd0_v150 *t143;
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
    uint32_t t153;
    uintptr_t t154;
    uint32_t t155;
    uintptr_t t156;
    uint32_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uint32_t t16;
    uint32_t t160;
    uintptr_t t161;
    struct o_100be060_v950 *t162;
    uintptr_t t163;
    uint32_t t164;
    uintptr_t t165;
    uint32_t t166;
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
    struct o_10065bd0_v150 *t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uint32_t t192;
    uintptr_t t193;
    uint32_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    struct o_100be060_v950 *t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uint32_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uint32_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uint32_t t209;
    uintptr_t t21;
    uintptr_t t210;
    struct o_1001ad00_v432 *t211;
    uintptr_t t212;
    uintptr_t t213;
    struct o_10005a40_v6471 *t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uint32_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    struct o_10065bd0_v150 *t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uint32_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uint32_t t233;
    uintptr_t t234;
    uint32_t t235;
    uintptr_t t236;
    uint32_t t237;
    uintptr_t t238;
    struct o_100be060_v950 *t239;
    uintptr_t t24;
    uintptr_t t240;
    uint32_t t241;
    uintptr_t t242;
    uint32_t t243;
    struct o_100030c0_v5 *t244;
    uintptr_t t245;
    uintptr_t t246;
    uint32_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uintptr_t t25;
    struct o_10065bd0_v150 *t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uint32_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uint32_t t263;
    uintptr_t t264;
    uint32_t t265;
    uintptr_t t266;
    uint32_t t267;
    uintptr_t t268;
    struct o_100be060_v950 *t269;
    struct o_10065bd0_v150 *t27;
    uintptr_t t270;
    uint32_t t271;
    uintptr_t t272;
    uint32_t t273;
    uintptr_t t274;
    uintptr_t t275;
    uintptr_t t276;
    uint32_t t277;
    uintptr_t t278;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t280;
    struct o_10065bd0_v150 *t281;
    uintptr_t t282;
    uintptr_t t283;
    uintptr_t t284;
    uintptr_t t285;
    uintptr_t t286;
    uint32_t t287;
    uintptr_t t288;
    uintptr_t t289;
    uintptr_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uintptr_t t292;
    uintptr_t t293;
    uintptr_t t294;
    uint32_t t295;
    uintptr_t t296;
    uint32_t t297;
    uintptr_t t298;
    uint32_t t299;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t300;
    uint32_t t301;
    uintptr_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uintptr_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t31;
    uintptr_t t310;
    uintptr_t t311;
    uint32_t t312;
    uintptr_t t313;
    uintptr_t t314;
    uintptr_t t315;
    uint32_t t316;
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
    uint32_t t326;
    uintptr_t t327;
    uintptr_t t328;
    uintptr_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uintptr_t t331;
    uint32_t t332;
    uintptr_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uint32_t t338;
    uintptr_t t339;
    uint32_t t34;
    uintptr_t t340;
    uint32_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uintptr_t t344;
    uint32_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uintptr_t t35;
    struct o_10065bd0_v150 *t350;
    uintptr_t t351;
    struct o_100bf3e0_v1606 *t352;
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
    uintptr_t t363;
    uintptr_t t364;
    uintptr_t t365;
    uintptr_t t366;
    uintptr_t t367;
    uint32_t t368;
    uintptr_t t369;
    uintptr_t t37;
    uintptr_t t370;
    uintptr_t t371;
    uintptr_t t372;
    uintptr_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uintptr_t t378;
    uint32_t t379;
    uintptr_t t38;
    uintptr_t t380;
    uint32_t t381;
    uintptr_t t382;
    uintptr_t t383;
    uintptr_t t384;
    uintptr_t t385;
    uintptr_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uintptr_t t389;
    uintptr_t t39;
    uintptr_t t390;
    uintptr_t t391;
    uintptr_t t392;
    uint32_t t393;
    uint32_t t394;
    uint32_t t395;
    uintptr_t t396;
    uint32_t t397;
    uintptr_t t398;
    uint32_t t399;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t400;
    uint32_t t401;
    uintptr_t t402;
    uint32_t t403;
    uintptr_t t404;
    uint32_t t405;
    uintptr_t t406;
    uint32_t t407;
    uintptr_t t408;
    uint32_t t409;
    uintptr_t t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uintptr_t t414;
    uint32_t t415;
    uintptr_t t416;
    uintptr_t t417;
    uintptr_t t418;
    struct o_100be060_v665 *t419;
    uintptr_t t42;
    void *t420;
    uintptr_t t421;
    uintptr_t t422;
    uintptr_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uint32_t t426;
    uintptr_t t427;
    uintptr_t t428;
    uintptr_t t429;
    uint32_t t43;
    uint32_t t430;
    uintptr_t t431;
    uintptr_t t432;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    struct o_100be060_v950 *t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    struct o_10065bd0_v150 *t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    struct o_100be060_v950 *t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            *out_ebp = l_160.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf429;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            *out_ebp = l_160.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf45d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf470;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf47b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf48f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf49e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf4aa;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf4bc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf4d0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf4e4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf4f8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf508;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf51c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf530;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf544;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf562;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf574;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf5a5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf5b7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf5c9;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf5db;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf5de;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf5e3;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf5e6;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf5e9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf600;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf616;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf62a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf62f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf645;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_170 = l_170;
            loc_16c = l_16c.f_0;
            goto E_100bf678;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_170 = l_170;
            loc_16c = l_16c.f_0;
            goto E_100bf683;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf69a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_170 = l_170;
            loc_16c = l_16c.f_0;
            goto E_100bf6c7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_170 = l_170;
            loc_16c = l_16c.f_0;
            goto E_100bf6d8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf6f5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf75f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf7ac;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf7eb;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf82a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf842;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_178 = l_178.f_0;
            goto E_100bf862;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf87d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf89e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8a1;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8a4;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8b5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8c6;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8cd;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8d1;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8d8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8e8;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf8fc;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf909;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf919;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf96e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf9d1;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bf9f7;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfa36;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfa46;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfa6b;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfa7f;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfa8a;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfa9a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfab4;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfabd;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bfad7;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfb15;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfb25;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfb47;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfb5b;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfb66;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfb76;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfb90;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfb99;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bfbb3;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfbf1;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc01;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc12;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc19;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc1d;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc24;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc2b;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc2f;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfc46;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfc4b;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfc50;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc6a;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfc75;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfc7d;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfc81;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfc95;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfca2;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfcb2;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfcb6;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfcbd;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfccc;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bfceb;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfd38;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfd48;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfd4d;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfd61;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfd6e;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfd7e;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfd84;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfd9e;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100bfdb6;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bfde2;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bfde6;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bfe07;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bfe0b;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bfe10;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_16c = l_16c.f_0;
            goto E_100bfe1e;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bfe41;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfe9b;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_154 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            goto E_100bfeab;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfebf;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfecc;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bfedc;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100bff15;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bff4f;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bff5f;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bff79;
        case 124:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bff99;
        case 125:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bff9d;
        case 126:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_16c = l_16c.f_0;
            goto E_100bff9f;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_16c = l_16c.f_0;
            goto E_100bfff2;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100c0015;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0031;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0041;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0046;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c005a;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0065;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0075;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c008f;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c0098;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100c00ab;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0111;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c0142;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c018f;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_168.f_0;
            in_esi = l_164.f_0;
            in_ebp = l_160.f_0;
            in_ebx = l_15c.f_0;
            *out_ebp = l_160.f_0;
            *out_ebx = l_15c.f_0;
            *out_edi = l_168.f_0;
            *out_esi = l_164.f_0;
            goto E_100c01dc;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c020d;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0240;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c0273;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c0278;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c027b;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c027e;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c0287;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_16c = l_16c.f_0;
            goto E_100c0290;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_170 = l_170;
            loc_16c = l_16c.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            goto E_100c0297;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c02a8;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c02b2;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c02f1;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c0309;
        default:
            break;
    }
    l_15c.f_0 = in_ebx;
    l_160.f_0 = in_ebp;
    l_164.f_0 = in_esi;
    l_168.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-364) KaBuffData_ctor((uintptr_t)(&l_140), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_158.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 2)) = (uint8_t)0u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (TargetMenu_LoadMessageSetByState_shared_step_b((struct o_1000be50_v51 *)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t5 = ((XI_AT(-364) KaBuffData_ctor_wrapper_e((uintptr_t *)(&l_104), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-364) KaBuffData_ctor_wrapper_c((uintptr_t *)(&l_114), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (self->f_6f0 == 0)
    {
        eax = self->f_6f0;
        ecx = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
    E_100bf429:;
        l_16c.f_0 = (uintptr_t)(&self->f_110);
        t9 = self->f_704;
        ((struct o_100be760_v1612 *)t9)->a_0[0].f_0 = (uint8_t)0u;
        *out_eax = t9;
        *out_edx = edx;
        t10 = (XI_AT(-368) DmsgText_AppendString((struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(&self->f_110), in_df, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
        t11 = (*out_edx);
        t12 = self->f_6f0;
        self->f_110 = (uint8_t)0u;
        self->f_704 = t12;
        self->f_6f0 = 0u;
        eax = t10;
        ecx = t12;
        edx = t11;
    }
E_100bf45d:;
    t13 = arg1->f_0;
    ((struct o_n23114 *)&l_158.f_4)->f_0_1 = (uint8_t)((uint8_t)t13);
    if (((uint8_t)t13) != 0u)
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | t13;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t13;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | t13;
    E_100bf470:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), pnx_callee_eax);
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
E_100bf47b:;
    self->f_784 = (uint8_t)0u;
    if ((((uint32_t)((int8_t)arg1->f_0)) - 1u) > 0x51u)
    {
        eax = ((uint32_t)((int8_t)arg1->f_0)) - 1u;
        loc_15c = in_ebx;
        loc_160 = in_ebp;
        loc_164 = in_esi;
        loc_168 = in_edi;
        goto L_100c0297;
    }
    eax = ((uint32_t)((int8_t)arg1->f_0)) - 1u;
E_100bf48f:;
    switch ((uint32_t)eax)
    {
        case 0:
            edx = 0u;
            goto L_100bf4aa;
        case 1:
            edx = 1u;
            goto L_100bf562;
        case 2:
            edx = 2u;
            goto L_100bf4bc;
        case 3:
            edx = 3u;
            goto L_100bf4d0;
        case 4:
            edx = 4u;
            goto L_100bf4f8;
        case 5:
            edx = 5u;
            goto L_100bf508;
        case 6:
            edx = 6u;
            goto L_100bf51c;
        case 7:
            edx = 7u;
            goto L_100bf530;
        case 8:
            edx = 8u;
            goto L_100bf49e;
        case 9:
            edx = 9u;
            goto L_100bf4e4;
        case 24:
            edx = 10u;
            goto L_100bf544;
        case 31:
            edx = 11u;
            goto L_100bf5a5;
        case 32:
            edx = 12u;
            goto L_100bf5b7;
        case 33:
            edx = 13u;
            goto L_100bf5c9;
        case 47:
            goto L_100bf645;
        case 48:
            edx = 15u;
            goto L_100bf69a;
        case 49:
            ;
        case 51:
            goto L_100bfceb;
        case 50:
            edx = 17u;
            goto L_100bfe41;
        case 52:
            goto L_100bff15;
        case 53:
            edx = 19u;
            goto L_100bf5db;
        case 54:
            edx = 20u;
            goto L_100bf62a;
        case 55:
            ;
        case 56:
            goto L_100c0015;
        case 57:
            ;
        case 58:
            edx = 22u;
            goto L_100bf9f7;
        case 59:
            ;
        case 60:
            edx = 23u;
            goto L_100bfad7;
        case 61:
            goto L_100bf96e;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            edx = 25u;
            goto L_100bfbb3;
        case 69:
            goto L_100bf6f5;
        case 70:
            goto L_100bf75f;
        case 71:
            goto L_100bf7ac;
        case 72:
            goto L_100bf7eb;
        case 73:
            edx = 30u;
            goto L_100c00ab;
        case 74:
            goto L_100c01dc;
        case 77:
            edx = 32u;
            goto L_100bf82a;
        case 78:
            edx = 33u;
            goto L_100bf842;
        case 79:
            ;
        case 80:
            ;
        case 81:
            goto L_100bf87d;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 62:
            ;
        case 75:
            ;
        case 76:
            edx = 35u;
            loc_15c = in_ebx;
            loc_160 = in_ebp;
            loc_164 = in_esi;
            loc_168 = in_edi;
            goto L_100c0297;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100bf49e:;
E_100bf49e:;
    self->f_784 = (uint8_t)1u;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
L_100c0297:;
E_100c0297:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t413 = (DmsgText_IsEmpty((uint32_t *)(&self->p_714), &pnx_callee_eax), pnx_callee_eax);
    }
    t414 = (*out_edx);
    if (t413 == 0)
    {
        eax = t413;
        goto L_100c02f1;
    }
    eax = t413;
    edx = t414;
E_100c02a8:;
    if (self->f_784 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_784;
        goto L_100c02f1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_784;
E_100c02b2:;
    l_16c.f_0 = (uintptr_t)(&l_140);
    *out_eax = eax;
    *out_edx = edx;
    t415 = (XI_AT(-368) DmsgText_ComposeTextA(0u, (struct o_10025330_0 *)(&self->p_714), &l_140, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10025330_0 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t416 = (*out_edx);
    t417 = (XI_AT(-364) DmsgText_DeleteNodesA(0u, (struct o_10259110_0 *)(&self->p_714), (*out_eax), (*out_edx), (*out_esi), (struct o_10259110_0 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t418 = self->f_c;
    l_16c.f_0 = t418;
    *out_edx = t418;
    {
        pnx_callee_eax = (*out_eax);
        t419 = (XiString_c_str((struct o_1018d470_0 *)(&l_140), &pnx_callee_eax), ((struct o_100be060_v665 *)pnx_callee_eax));
    }
    t420 = ((void *)(*out_ecx));
    t421 = (*out_edx);
    l_170 = (uintptr_t)t419;
    t422 = self->f_704;
    l_174.f_0 = t422;
    *out_edx = t421;
    {
        l_168.f_0 = l_168.f_0;
        l_164.f_0 = l_164.f_0;
        l_160.f_0 = l_160.f_0;
        l_15c.f_0 = l_15c.f_0;
        l_158.f_0_4 = l_158.f_0_4;
        ((struct o_n23114 *)&l_158.f_4)->f_0_4 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
        t423 = (XI_AT(-376) XiAtelMess_XiAtelMess_convert_text_by_language(t420, (struct o_100bdad0_2 *)t422, (struct o_100c2bf0_2 *)t419, t422, (*out_edx), l_16c.f_0, &pnx_callee_eax, out_ecx, out_edx));
    }
    t424 = (*out_edx);
    self->f_704 = t423;
    self->f_c = 0u;
    eax = t423;
    edx = t424;
L_100c0309:;
E_100c0309:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-364) DmsgTextSubD_wraps_dtor((uintptr_t *)(&l_114), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        t426 = 0u;
    }
    t427 = (*out_edx);
    *out_edx = t427;
    {
        pnx_callee_esi = (*out_esi);
        t428 = (XI_AT(-364) DmsgTextSubC_wraps_dtor((struct o_10258650_0 *)(&l_104), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t429 = (*out_edx);
    *out_edx = t429;
    t430 = (XI_AT(-364) Entry_ReleaseField4_wrapper((struct o_10154d70_0 *)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), (*out_edx), out_edx));
    t431 = (*out_edx);
    {
        *out_edx = t431;
        pnx_callee_esi = (*out_esi);
        t432 = (XI_AT(-364) XiString_dtor((uintptr_t)(&l_140), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_15c.f_0;
    *out_esi = l_164.f_0;
    *out_edi = l_168.f_0;
    *out_ebp = l_160.f_0;
    return ((uint32_t)t432 & 0xffffff00u) | 1u;
L_100bf4aa:;
E_100bf4aa:;
    l_16c.f_0 = 0u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
        t411 = ((XI_AT(-368) DmsgText_AppendNodeType2(0u, (struct o_102591a0_1 *)(&self->p_714), 0u, (*out_edx), (*out_esi), (struct o_102591a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t412 = (*out_edx);
    eax = t411;
    edx = t412;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf4bc:;
E_100bf4bc:;
    l_16c.f_0 = 0xffffffffu;
    l_170 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t409 = ((XI_AT(-372) XiAtelMess_MesDecode_step_ctor_a_step_Append_b((struct o_102591a0_1 *)(&self->p_714), 0u, 0xffffffffu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t410 = (*out_edx);
    eax = t409;
    edx = t410;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf4d0:;
E_100bf4d0:;
    l_16c.f_0 = 0xffffffffu;
    l_170 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t407 = ((XI_AT(-372) XiAtelMess_MesDecode_step_ctor_a_step_Append_b((struct o_102591a0_1 *)(&self->p_714), 1u, 0xffffffffu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t408 = (*out_edx);
    eax = t407;
    edx = t408;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf4e4:;
E_100bf4e4:;
    l_16c.f_0 = 0u;
    l_170 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t405 = ((XI_AT(-372) XiAtelMess_MesDecode_step_ctor_a_step_Append_b((struct o_102591a0_1 *)(&self->p_714), 1u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t406 = (*out_edx);
    eax = t405;
    edx = t406;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf4f8:;
E_100bf4f8:;
    *out_eax = eax;
    *out_edx = edx;
    t403 = ((XI_AT(-364) XiAtelMess_MesDecode_step_ctor_a_step_Append_a((struct o_10259280_0 *)(&self->p_714), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t404 = (*out_edx);
    eax = t403;
    edx = t404;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf508:;
E_100bf508:;
    l_16c.f_0 = 0u;
    l_170 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t401 = ((XI_AT(-372) XiAtelMess_MesDecode_step_ctor_a_step_Append_b((struct o_102591a0_1 *)(&self->p_714), 0u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t402 = (*out_edx);
    eax = t401;
    edx = t402;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf51c:;
E_100bf51c:;
    l_16c.f_0 = 1u;
    l_170 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t399 = ((XI_AT(-372) XiAtelMess_MesDecode_step_ctor_a_step_Append_b((struct o_102591a0_1 *)(&self->p_714), 0u, 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t400 = (*out_edx);
    eax = t399;
    edx = t400;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf530:;
E_100bf530:;
    l_16c.f_0 = 2u;
    l_170 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t397 = ((XI_AT(-372) XiAtelMess_MesDecode_step_ctor_a_step_Append_b((struct o_102591a0_1 *)(&self->p_714), 0u, 2u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t398 = (*out_edx);
    eax = t397;
    edx = t398;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf544:;
E_100bf544:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&self->a_50[0]);
    t388 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, (uintptr_t)(&l_134), edx, out_edx);
    t389 = (*out_ecx);
    t390 = (*out_edx);
    if (l_134.f_0_2 != 1u)
    {
        eax = ((uint32_t)t388 & 0xffff0000u) | l_134.f_0_2;
        ecx = t389;
        goto L_100bf574;
    }
    eax = ((uint32_t)t388 & 0xffff0000u) | l_134.f_0_2;
    edx = t390;
L_100bf562:;
E_100bf562:;
    l_16c.f_0 = 1u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
        t391 = ((XI_AT(-368) DmsgText_AppendNodeType2(0u, (struct o_102591a0_1 *)(&self->p_714), 1u, (*out_edx), (*out_esi), (struct o_102591a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t392 = (*out_edx);
    eax = t391;
    edx = t392;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf574:;
E_100bf574:;
    l_16c.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
    l_170 = (uintptr_t)(&g_10352ff0);
    l_174.f_0 = (uintptr_t)(((void *)&l_104.p_84));
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(((void *)&l_104.p_84));
    *out_edx = (uint32_t)((int16_t)eax);
    {
        l_16c.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
        l_168.f_0 = l_168.f_0;
        l_164.f_0 = l_164.f_0;
        pnx_callee_eax = (*out_eax);
        t393 = ((uint32_t)fn_10312031(-376, 0x0u, (*out_ecx), (uintptr_t)(((void *)&l_104.p_84)), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((void *)&l_104.p_84)), (uintptr_t)(&g_10352ff0)));
    }
    t394 = (uint32_t)(*out_edx);
    l_16c.f_0 = (uintptr_t)(((void *)&l_104.p_84));
    *out_edx = t394;
    t395 = (uint32_t)(XI_AT(-368) DmsgText_AppendString((struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(((void *)&l_104.p_84)), in_df, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t396 = (*out_edx);
    eax = t395;
    edx = t396;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bf5a5:;
E_100bf5a5:;
    l_16c.f_0 = 0u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)(*out_eax));
        t386 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_Append(0u, (struct o_10259340_1 *)(&self->p_714), 0u, (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t387 = (*out_edx);
    eax = t386;
    edx = t387;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf5b7:;
E_100bf5b7:;
    l_16c.f_0 = 1u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)(*out_eax));
        t384 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_Append(0u, (struct o_10259340_1 *)(&self->p_714), 1u, (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t385 = (*out_edx);
    eax = t384;
    edx = t385;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf5c9:;
E_100bf5c9:;
    l_16c.f_0 = 2u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)(*out_eax));
        t382 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_Append(0u, (struct o_10259340_1 *)(&self->p_714), 2u, (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t383 = (*out_edx);
    eax = t382;
    edx = t383;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf5db:;
E_100bf5db:;
    eax = self->f_38;
L_100bf5de:;
E_100bf5de:;
    if (eax == 0)
    {
    E_100bf616:;
        self->f_6ec = (uint8_t)1u;
        self->f_6ed = (uint8_t)0u;
        eax = 0u;
        loc_15c = in_ebx;
        loc_160 = in_ebp;
        loc_164 = in_esi;
        loc_168 = in_edi;
    }
    else
    {
    E_100bf5e3:;
        if (eax == 1u)
        {
        E_100bf600:;
            self->f_6ec = (uint8_t)1u;
            self->f_6ed = (uint8_t)1u;
            eax = 1u;
            loc_15c = in_ebx;
            loc_160 = in_ebp;
            loc_164 = in_esi;
            loc_168 = in_edi;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_100bf5e6:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
            E_100bf62f:;
                t381 = ((struct o_n23114 *)&l_158.f_4)->f_0_1;
                self->f_6ec = (uint8_t)1u;
                self->f_6ed = (uint8_t)((uint8_t)t381);
                eax = ((uint32_t)eax & 0xffffff00u) | t381;
                loc_15c = in_ebx;
                loc_160 = in_ebp;
                loc_164 = in_esi;
                loc_168 = in_edi;
            }
            else
            {
            E_100bf5e9:;
                self->f_6ec = (uint8_t)1u;
                self->f_6ed = (uint8_t)2u;
                eax = 2u;
                loc_15c = in_ebx;
                loc_160 = in_ebp;
                loc_164 = in_esi;
                loc_168 = in_edi;
            }
        }
    }
    goto L_100c0297;
L_100bf62a:;
E_100bf62a:;
    eax = self->f_3c;
    goto L_100bf5de;
L_100bf645:;
E_100bf645:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_edx = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    t370 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), (uintptr_t)(&self->a_50[0]), out_edx);
    t371 = (*out_edx);
    t372 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_178.f_0 = t372;
    {
        pnx_callee_eax = (*out_eax);
        t373 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t372, &pnx_callee_eax), pnx_callee_eax);
    }
    t374 = self->f_10;
    l_16c.f_0 = t374;
    t375 = self->f_38;
    l_170 = t375;
    if (self->f_28 == 0u)
    {
        eax = t373;
        loc_16c = t374;
        loc_170 = t375;
    E_100bf683:;
        t378 = self->f_18 != 1u;
        l_174.f_0 = t378;
        l_178.f_0 = eax;
        *out_eax = eax;
        *out_edx = t378;
        t379 = (XI_AT(-380) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c(0u, (uintptr_t)(&self->p_714), ((struct o_100be760_v2000 *)loc_16c), eax, t378, loc_170, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_10259590_14 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t380 = (*out_edx);
        eax = t379;
        edx = t380;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    else
    {
        eax = t373;
        edx = t374;
        loc_16c = t374;
        loc_170 = t375;
    E_100bf678:;
        l_174.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t376 = (XI_AT(-376) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b(0u, (struct o_10259340_1 *)(&self->p_714), eax, loc_170, ((struct o_100be760_v2000 *)loc_16c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_ebp), (struct o_10259650_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        t377 = (*out_edx);
        eax = t376;
        edx = t377;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    goto L_100c0297;
L_100bf69a:;
E_100bf69a:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&self->a_50[0]);
    t359 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0])), out_edx);
    t360 = (*out_ecx);
    t361 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_178.f_0 = t361;
    {
        pnx_callee_eax = (*out_eax);
        t362 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t361, &pnx_callee_eax), pnx_callee_eax);
    }
    t363 = self->f_14;
    l_16c.f_0 = t363;
    t364 = self->f_3c;
    l_170 = t364;
    if (self->f_2c == 0u)
    {
        eax = t362;
        edx = t364;
        loc_16c = t363;
        loc_170 = t364;
    E_100bf6d8:;
        t367 = self->f_1c != 1u;
        l_174.f_0 = t367;
        l_178.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t368 = (XI_AT(-380) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c(0u, (uintptr_t)(&self->p_714), ((struct o_100be760_v2000 *)loc_16c), eax, t367, loc_170, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_10259590_14 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t369 = (*out_edx);
        eax = t368;
        edx = t369;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    else
    {
        eax = t362;
        edx = t364;
        loc_16c = t363;
        loc_170 = t364;
    E_100bf6c7:;
        l_174.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t365 = (XI_AT(-376) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b(0u, (struct o_10259340_1 *)(&self->p_714), eax, loc_170, ((struct o_100be760_v2000 *)loc_16c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_ebp), (struct o_10259650_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        t366 = (*out_edx);
        eax = t365;
        edx = t366;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    goto L_100c0297;
L_100bf6f5:;
E_100bf6f5:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_174.f_0 = (uintptr_t)(&arg1->p_1);
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_134);
    t347 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0])), out_edx);
    t348 = (*out_ecx);
    t349 = (*out_edx);
    t350 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t347))));
    l_170 = (uintptr_t)t350;
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t350, &l_134, (uintptr_t)t350, t349, out_edx);
    t351 = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
    l_16c.f_0 = t351;
    l_170 = (uintptr_t)(&l_104);
    t352 = *(&g_106671a4.f_10);
    (XI_AT(-372) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)t352, (struct o_100c0500_v2409 *)(&l_104), t351, self->f_4, (*out_esi), out_edx));
    t353 = (*out_ecx);
    l_16c.f_0 = (uintptr_t)(&l_104);
    l_170 = 0u;
    t354 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_174.f_0 = t354;
    *out_eax = t354;
    *out_edx = (uintptr_t)(&l_104);
    {
        pnx_callee_eax = (*out_eax);
        t355 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t354, &pnx_callee_eax), pnx_callee_eax);
    }
    t356 = (*out_edx);
    l_174.f_0 = t355;
    *out_edx = t356;
    t357 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a((struct o_10259340_1 *)(&self->p_714), t355, 0u, (struct o_10056390_t3 *)(&l_104), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t358 = (*out_edx);
    eax = t357;
    edx = t358;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf75f:;
E_100bf75f:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t340 = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
    l_16c.f_0 = t340;
    l_170 = (uintptr_t)(&l_114);
    *out_eax = (uintptr_t)(&l_114);
    t341 = (XI_AT(-372) XiAtelMess_do_GetCell((struct o_10076ff0_v2238 *)(*(&g_106671a4.f_10)), (void *)(&l_114), t340, t340, (*out_esi), out_edx));
    t342 = (*out_edx);
    *out_edx = t342;
    {
        *out_ecx = (uintptr_t)(&l_114);
        t343 = forward_to_XiString_c_str_stub((*out_eax), out_ecx, out_edx);
    }
    t344 = (*out_edx);
    l_16c.f_0 = t343;
    *out_edx = t344;
    t345 = (uint32_t)(XI_AT(-368) DmsgText_AppendString((struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)t343, in_df, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t346 = (*out_edx);
    eax = t345;
    edx = t346;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf7ac:;
E_100bf7ac:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t334 = (*out_edx);
    t335 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
    l_16c.f_0 = t335;
    *out_eax = t335;
    *out_edx = t334;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_10621950;
        t336 = (DmsgText_call_helper_indirect_b(t335, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t337 = (*out_edx);
    l_16c.f_0 = t336;
    *out_edx = t337;
    t338 = (uint32_t)(XI_AT(-368) DmsgText_AppendString((struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)t336, in_df, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t339 = (*out_edx);
    eax = t338;
    edx = t339;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf7eb:;
E_100bf7eb:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_134), out_edx);
    t328 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
    l_16c.f_0 = t328;
    *out_eax = t328;
    *out_edx = self->f_4;
    t329 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_10621950;
        t330 = (DmsgText_call_helper_indirect_c(t328, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t331 = (*out_edx);
    l_16c.f_0 = t330;
    *out_edx = t331;
    t332 = (uint32_t)(XI_AT(-368) DmsgText_AppendString((struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)t330, in_df, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t333 = (*out_edx);
    eax = t332;
    edx = t333;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf82a:;
E_100bf82a:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&self->a_50[0]);
    t321 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, (uintptr_t)(&l_134), edx, out_edx);
    t322 = (*out_ecx);
    t323 = (uint32_t)((int16_t)l_134.f_0_2);
    l_178.f_0 = t323;
    eax = t321;
    ecx = t322;
    edx = t323;
    loc_178 = t323;
L_100bf862:;
E_100bf862:;
    l_17c.f_0 = 0x14u;
    *out_eax = eax;
    *out_edx = edx;
    t324 = StringPageDestroyAll((void *)(*out_ecx), loc_178, (*out_edx), 0x14u, loc_178, &pnx_callee_eax, out_ecx, out_edx);
    t325 = (*out_edx);
    l_16c.f_0 = t324;
    *out_edx = t325;
    t326 = (uint32_t)(XI_AT(-368) DmsgText_AppendString((struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)t324, in_df, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t327 = (*out_edx);
    eax = t326;
    edx = t327;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bf842:;
E_100bf842:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, (uintptr_t)(&l_134), edx, out_edx);
    t319 = (*out_ecx);
    t320 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
    l_178.f_0 = t320;
    eax = t320;
    ecx = t319;
    edx = (uint32_t)((int16_t)l_134.f_0_2);
    loc_178 = t320;
    goto L_100bf862;
L_100bf87d:;
E_100bf87d:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t294 = (*out_edx);
    if (((uint8_t)((struct o_n23114 *)&l_158.f_4)->f_0_4) == 0x50u)
    {
        edx = t294;
    E_100bf8c6:;
        eax = (uint32_t)((int16_t)l_134.f_0_2);
    }
    else
    {
        eax = ((uint8_t)((struct o_n23114 *)&l_158.f_4)->f_0_4) - 0x50u;
        edx = t294;
    E_100bf89e:;
        if (eax == 1u)
        {
        E_100bf8b5:;
            eax = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
            edx = (uint32_t)((int16_t)l_134.f_0_2);
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_100bf8a1:;
            if (eax != 1u)
            {
            E_100bf8cd:;
                eax = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
            }
            else
            {
            E_100bf8a4:;
                eax = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
            }
        }
    }
E_100bf8d1:;
    if (((uint32_t)eax + 0xe000u) != 0u)
    {
        eax = (uint32_t)eax + 0xe000u;
        goto L_100bf8e8;
    }
    eax = (uint32_t)eax + 0xe000u;
E_100bf8d8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t295 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t296 = (*out_edx);
    eax = t295;
    edx = t296;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bf8e8:;
E_100bf8e8:;
    l_16c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t297 = (uint32_t)(XI_AT(-368) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t298 = (*out_edx);
    if (t297 == 0u)
    {
        eax = t297;
        edx = t298;
        goto L_100c020d;
    }
    eax = t297;
    edx = t298;
E_100bf8fc:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t299 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t300 = (*out_edx);
    if (t299 != 0u)
    {
        eax = t299;
        edx = t300;
        ebx = t299;
    E_100bf919:;
        l_16c.f_0 = 8u;
        l_170 = (uintptr_t)(&l_158);
        *out_eax = eax;
        t303 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_158), 8u, (*out_eax), (uintptr_t)(&l_158), &pnx_callee_eax, out_ecx);
        l_16c.f_0 = (uintptr_t)(&l_158);
        *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 2)) = (uint8_t)0u;
        *out_edx = (uintptr_t)(&l_158);
        {
            pnx_callee_eax = (*out_eax);
            t304 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(&l_158), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t305 = (*out_edx);
        l_16c.f_0 = (uintptr_t)((uintptr_t *)ebx);
        l_170 = 0u;
        l_174.f_0 = 0u;
        *out_edx = t305;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-376) DmsgText_AppendValueNode(0u, (struct o_10259280_0 *)(&self->p_714), 0, 0u, ((uintptr_t *)ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10259280_0 *)(*out_edi), (struct o_10259480_9 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t306 = (*out_ecx);
        t307 = (*out_edx);
        l_16c.f_0 = (uintptr_t)(&l_158);
        *out_eax = (uintptr_t)(&l_158);
        *out_edx = t307;
        {
            pnx_callee_eax = (*out_eax);
            t308 = (game_compute_indirect((struct o_100be690_0 *)(&l_158), &pnx_callee_eax), pnx_callee_eax);
        }
        t309 = (*out_edx);
        *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 2)) = (uint8_t)0u;
        l_16c.f_0 = (uintptr_t)(&l_158);
        *out_edx = t309;
        {
            pnx_callee_eax = (*out_eax);
            t310 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(&l_158), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t311 = (*out_edx);
        eax = t310;
        edx = t311;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    else
    {
        eax = t299;
        edx = t300;
    E_100bf909:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t301 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t302 = (*out_edx);
        eax = t301;
        edx = t302;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    goto L_100c0297;
L_100bf96e:;
E_100bf96e:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_edx = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    t279 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), eax, out_edx);
    t280 = (*out_edx);
    l_16c.f_0 = (uintptr_t)(&l_132);
    l_170 = (uintptr_t)(&l_134);
    t281 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t279))));
    l_174.f_0 = (uintptr_t)t281;
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_134);
    t282 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t281, &l_134, (uintptr_t)(&l_132), t280, out_edx);
    t283 = (*out_ecx);
    t284 = (*out_edx);
    l_170 = (uintptr_t)(((unsigned char *)t281 + ((int32_t)((uint32_t)t282))));
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(((unsigned char *)t281 + ((int32_t)((uint32_t)t282)))), &l_132, (uintptr_t)(((unsigned char *)t281 + ((int32_t)((uint32_t)t282)))), t284, out_edx);
    t285 = (uint32_t)((int16_t)l_132.f_0_2);
    l_16c.f_0 = t285;
    t286 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
    l_170 = t286;
    l_174.f_0 = (uintptr_t)(&l_104);
    *out_eax = (uintptr_t)(&l_104);
    *out_edx = t286;
    {
        pnx_callee_eax = (*out_eax);
        t287 = (XI_AT(-376) XiAtelMess_do_GetRowInfo(0u, (struct o_10157050_1 *)g_10578768, (struct o_100c0500_v2409 *)(&l_104), t286, t285, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10157050_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t288 = (*out_edx);
    if (t287 == 0u)
    {
        eax = t287;
        edx = t288;
        goto L_100c020d;
    }
    eax = t287;
E_100bf9d1:;
    l_16c.f_0 = (uintptr_t)(&l_104);
    l_170 = 0u;
    t289 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_174.f_0 = t289;
    *out_eax = eax;
    *out_edx = t289;
    {
        pnx_callee_eax = (*out_eax);
        t290 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t289, &pnx_callee_eax), pnx_callee_eax);
    }
    t291 = (*out_edx);
    l_174.f_0 = t290;
    *out_edx = t291;
    t292 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a((struct o_10259340_1 *)(&self->p_714), t290, 0u, (struct o_10056390_t3 *)(&l_104), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t293 = (*out_edx);
    eax = t292;
    edx = t293;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bf9f7:;
E_100bf9f7:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    t249 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0])), out_edx);
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    t250 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t249))));
    l_174.f_0 = (uintptr_t)t250;
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_134);
    *out_edx = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    t251 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)t250, ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)), t249, out_edx);
    t252 = (*out_ecx);
    t253 = (*out_edx);
    l_170 = (uintptr_t)(((unsigned char *)t250 + ((int32_t)((uint32_t)t251))));
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = t252;
    t254 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(((unsigned char *)t250 + ((int32_t)((uint32_t)t251)))), &l_134, (uintptr_t)(((unsigned char *)t250 + ((int32_t)((uint32_t)t251)))), t253, out_edx);
    t255 = (*out_ecx);
    t256 = (*out_edx);
    if (l_134.f_0_2 != 0u)
    {
        ecx = ((uint32_t)t255 & 0xffff0000u) | l_134.f_0_2;
        edx = t256;
        goto L_100bfa46;
    }
    eax = t254;
    edx = t256;
E_100bfa36:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t257 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t258 = (*out_edx);
    eax = t257;
    edx = t258;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfa46:;
E_100bfa46:;
    t259 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_16c.f_0 = t259;
    *out_eax = t259;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t260 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t259, &pnx_callee_eax), pnx_callee_eax);
    }
    t261 = (*out_ecx);
    t262 = ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1))->f_0_1 != 0u;
    if (((uint8_t)ebx) != 0x3au)
    {
        eax = (uint32_t)((int16_t)t261);
        edx = t262;
        ebp = t262;
        edi = t260;
        goto L_100bfa9a;
    }
    eax = (uint32_t)((int16_t)t261);
    edx = t262;
    ebp = t262;
    edi = t260;
E_100bfa6b:;
    l_16c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t263 = (uint32_t)(XI_AT(-368) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t264 = (*out_edx);
    if (t263 == 0u)
    {
        eax = t263;
        edx = t264;
        goto L_100c020d;
    }
    eax = t263;
    edx = t264;
E_100bfa7f:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t265 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t266 = (*out_edx);
    if (t265 != 0u)
    {
        eax = t265;
        goto L_100bfabd;
    }
    eax = t265;
    edx = t266;
E_100bfa8a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t267 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t268 = (*out_edx);
    eax = t267;
    edx = t268;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfa9a:;
E_100bfa9a:;
    l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
    l_170 = eax;
    {
        l_170 = eax;
        l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        *out_edx = edx;
        t269 = ((XI_AT(-372) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100be060_v950 *)pnx_callee_eax));
    }
    t270 = (*out_edx);
    *out_edx = t270;
    {
        pnx_callee_eax = (*out_eax);
        t271 = (uint32_t)(XI_AT(-372) TargetMenu_IndexOf_wrapper(0u, t269, l_170, (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t272 = (*out_edx);
    if (((uint8_t)t271) == 0u)
    {
        eax = t271;
        edx = t272;
        goto L_100c020d;
    }
    eax = t271;
    edx = t272;
E_100bfab4:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t273 = (TargetMenu_GetInnerPtr10((uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t273;
L_100bfabd:;
E_100bfabd:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = *((uintptr_t *)eax);
    t274 = *((uintptr_t *)eax);
    t275 = XI_CALL_AT(-360, (uintptr_t)((struct o_100030c0_v5 *)t274)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
    t276 = (*out_edx);
    l_16c.f_0 = t275;
    l_170 = ebp;
    l_174.f_0 = edi;
    *out_edx = t276;
    t277 = (XI_AT(-376) DmsgText_AppendString_wrapper_a((struct o_10259340_1 *)(&self->p_714), edi, ebp, t275));
    t278 = (*out_edx);
    eax = t277;
    edx = t278;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfad7:;
E_100bfad7:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    t220 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0])), out_edx);
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    t221 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t220))));
    l_174.f_0 = (uintptr_t)t221;
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_134);
    *out_edx = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    t222 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)t221, ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)), t220, out_edx);
    t223 = (*out_ecx);
    t224 = (*out_edx);
    l_170 = (uintptr_t)(((unsigned char *)t221 + ((int32_t)((uint32_t)t222))));
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    t225 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(((unsigned char *)t221 + ((int32_t)((uint32_t)t222)))), &l_134, (uintptr_t)(((unsigned char *)t221 + ((int32_t)((uint32_t)t222)))), t224, out_edx);
    t226 = (*out_edx);
    if (((uint32_t)((int16_t)l_134.f_0_2)) != 0u)
    {
        ecx = (uint32_t)((int16_t)l_134.f_0_2);
        edx = t226;
        goto L_100bfb25;
    }
    eax = t225;
    edx = t226;
E_100bfb15:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t227 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t228 = (*out_edx);
    eax = t227;
    edx = t228;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfb25:;
E_100bfb25:;
    t229 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_16c.f_0 = t229;
    *out_eax = t229;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t230 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t229, &pnx_callee_eax), pnx_callee_eax);
    }
    t231 = (*out_ecx);
    t232 = ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1))->f_0_1 != 0u;
    if (((uint8_t)ebx) != 0x3cu)
    {
        ecx = t231;
        edx = t232;
        ebp = t232;
        edi = t230;
        goto L_100bfb76;
    }
    eax = ((uint32_t)t230 & 0xffffff00u) | ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1))->f_0_1;
    ecx = t231;
    edx = t232;
    ebp = t232;
    edi = t230;
E_100bfb47:;
    l_16c.f_0 = ecx;
    *out_eax = eax;
    *out_edx = edx;
    t233 = (uint32_t)(XI_AT(-368) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, ecx, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t234 = (*out_edx);
    if (t233 == 0u)
    {
        eax = t233;
        edx = t234;
        goto L_100c020d;
    }
    eax = t233;
    edx = t234;
E_100bfb5b:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t235 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t236 = (*out_edx);
    if (t235 != 0u)
    {
        eax = t235;
        goto L_100bfb99;
    }
    eax = t235;
    edx = t236;
E_100bfb66:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t237 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t238 = (*out_edx);
    eax = t237;
    edx = t238;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfb76:;
E_100bfb76:;
    l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
    l_170 = ecx;
    {
        l_170 = ecx;
        l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        pnx_callee_eax = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        *out_ecx = ecx;
        *out_edx = edx;
        t239 = ((XI_AT(-372) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100be060_v950 *)pnx_callee_eax));
    }
    t240 = (*out_edx);
    *out_edx = t240;
    {
        pnx_callee_eax = (*out_eax);
        t241 = (uint32_t)(XI_AT(-372) TargetMenu_IndexOf_wrapper(0u, t239, l_170, (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t242 = (*out_edx);
    if (((uint8_t)t241) == 0u)
    {
        eax = t241;
        edx = t242;
        goto L_100c020d;
    }
    eax = t241;
    edx = t242;
E_100bfb90:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t243 = (TargetMenu_GetInnerPtr10((uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t243;
L_100bfb99:;
E_100bfb99:;
    *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
    *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
    t244 = *((struct o_100030c0_v5 **)eax);
    t245 = XI_CALL_AT(-360, (uintptr_t)t244->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)eax), (uintptr_t)0u, 0u);
    t246 = (*out_edx);
    l_16c.f_0 = t245;
    l_170 = ebp;
    l_174.f_0 = edi;
    *out_edx = t246;
    t247 = (XI_AT(-376) DmsgText_AppendString_wrapper((struct o_10259820_0 *)(&self->p_714), edi, ebp, t245, (*out_edx), &pnx_callee_eax, out_edx));
    t248 = (*out_edx);
    eax = t247;
    edx = t248;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfbb3:;
E_100bfbb3:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    t185 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)), (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1))), out_edx);
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 2)));
    t186 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t185))));
    l_174.f_0 = (uintptr_t)t186;
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_134);
    *out_edx = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 2)));
    t187 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)t186, ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 2)), t185, out_edx);
    t188 = (*out_ecx);
    t189 = (*out_edx);
    l_170 = (uintptr_t)(((unsigned char *)t186 + ((int32_t)((uint32_t)t187))));
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    t190 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(((unsigned char *)t186 + ((int32_t)((uint32_t)t187)))), &l_134, (uintptr_t)(((unsigned char *)t186 + ((int32_t)((uint32_t)t187)))), t189, out_edx);
    t191 = (*out_edx);
    if (((uint32_t)((int16_t)l_134.f_0_2)) != 0u)
    {
        ecx = (uint32_t)((int16_t)l_134.f_0_2);
        goto L_100bfc01;
    }
    eax = t190;
    edx = t191;
E_100bfbf1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t192 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t193 = (*out_edx);
    eax = t192;
    edx = t193;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfc01:;
E_100bfc01:;
    if ((((uint8_t)((struct o_n23114 *)&l_158.f_4)->f_0_4) - 0x40u) > 5u)
    {
        eax = ((uint8_t)((struct o_n23114 *)&l_158.f_4)->f_0_4) - 0x40u;
        goto L_100bfc2b;
    }
    eax = ((uint8_t)((struct o_n23114 *)&l_158.f_4)->f_0_4) - 0x40u;
E_100bfc12:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_100bfc19;
        case 2:
            ;
        case 3:
            goto L_100bfc1d;
        case 4:
            ;
        case 5:
            goto L_100bfc24;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100bfc19:;
E_100bfc19:;
    ebp = 0u;
L_100bfc2f:;
E_100bfc2f:;
    t195 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1))->f_0_1);
    l_16c.f_0 = t195;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t195;
    {
        pnx_callee_eax = (*out_eax);
        t196 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t195, &pnx_callee_eax), pnx_callee_eax);
    }
    t197 = (*out_ecx);
    t198 = (*out_edx);
    ((struct o_n23114 *)&l_158.f_4)->f_0_4 = t196;
    if (((uint8_t)ebx) == 0x40u)
    {
        eax = t196;
        ecx = t197;
        edx = t198;
        loc_154 = t196;
        goto L_100bfc81;
    }
    eax = t196;
    ecx = t197;
    edx = t198;
    loc_154 = t196;
E_100bfc46:;
    if (((uint8_t)ebx) == 0x42u)
    {
        goto L_100bfc81;
    }
E_100bfc4b:;
    if (((uint8_t)ebx) == 0x44u)
    {
        goto L_100bfc81;
    }
E_100bfc50:;
    l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
    l_170 = ecx;
    {
        l_170 = ecx;
        l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        pnx_callee_eax = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        *out_ecx = ecx;
        *out_edx = edx;
        t199 = ((XI_AT(-372) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100be060_v950 *)pnx_callee_eax));
    }
    t200 = (*out_edx);
    *out_edx = t200;
    {
        pnx_callee_eax = (*out_eax);
        t201 = (uint32_t)(XI_AT(-372) TargetMenu_IndexOf_wrapper(0u, t199, l_170, (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t202 = (*out_edx);
    if (((uint8_t)t201) == 0u)
    {
        eax = t201;
        edx = t202;
        goto L_100c020d;
    }
    eax = t201;
    edx = t202;
E_100bfc6a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t203 = (TargetMenu_GetInnerPtr10((uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), pnx_callee_eax);
    }
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
    edi = t203;
L_100bfc75:;
E_100bfc75:;
    if (((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 2))->f_0_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 2))->f_0_1;
    E_100bfcb2:;
        if (((uint8_t)eax) != 1u)
        {
        E_100bfcbd:;
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_1002dc10_v2476 *)edi)->f_0;
            t211 = ((struct o_1002dc10_v2476 *)edi)->f_0;
            t212 = XI_CALL_AT(-360, (uintptr_t)t211->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002dc10_v2476 *)edi), (uintptr_t)0u, 0u);
            t213 = (*out_edx);
            edx = t213;
            ebx = t212 == 2u;
        }
        else
        {
        E_100bfcb6:;
            ebx = 1u;
        }
    }
    else
    {
    E_100bfc7d:;
        ebx = 0u;
    }
E_100bfccc:;
    *out_eax = (uintptr_t)(*((struct o_10005a40_v6471 **)edi));
    *out_edx = edx;
    t214 = *((struct o_10005a40_v6471 **)edi);
    t215 = XI_CALL_AT(-360, (uintptr_t)t214->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6471 **)edi), (uintptr_t)0u, 0u);
    t216 = (*out_edx);
    l_16c.f_0 = t215;
    l_170 = ebx;
    t217 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
    l_174.f_0 = t217;
    l_178.f_0 = ebp;
    *out_edx = t216;
    t218 = (XI_AT(-380) XiAtelMess_MesDecode_step_ctor_a_step_AppendString((struct o_10259820_0 *)(&self->p_714), t215, ebp, t217, ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t219 = (*out_edx);
    eax = t218;
    edx = t219;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfc1d:;
E_100bfc1d:;
    ebp = 1u;
    goto L_100bfc2f;
L_100bfc24:;
E_100bfc24:;
    ebp = 2u;
    goto L_100bfc2f;
L_100bfc2b:;
E_100bfc2b:;
    ebp = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
    goto L_100bfc2f;
L_100bfc81:;
E_100bfc81:;
    l_16c.f_0 = ecx;
    *out_eax = eax;
    *out_edx = edx;
    t205 = (uint32_t)(XI_AT(-368) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, ecx, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t206 = (*out_edx);
    if (t205 == 0u)
    {
        eax = t205;
        edx = t206;
        goto L_100c020d;
    }
    eax = t205;
    edx = t206;
E_100bfc95:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t207 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t208 = (*out_edx);
    if (t207 != 0)
    {
        eax = t207;
        edx = t208;
        edi = t207;
        goto L_100bfc75;
    }
    eax = t207;
    edx = t208;
E_100bfca2:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t209 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t210 = (*out_edx);
    eax = t209;
    edx = t210;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfceb:;
E_100bfceb:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_edx = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    t141 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), eax, out_edx);
    t142 = (*out_edx);
    l_16c.f_0 = (uintptr_t)(&l_130);
    l_170 = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    t143 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t141))));
    l_174.f_0 = (uintptr_t)t143;
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    *out_edx = t142;
    t144 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)t143, ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)), (uintptr_t)(&l_130), out_edx);
    t145 = (*out_ecx);
    t146 = (*out_edx);
    l_170 = (uintptr_t)(((unsigned char *)t143 + ((int32_t)((uint32_t)t144))));
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = t145;
    t147 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(((unsigned char *)t143 + ((int32_t)((uint32_t)t144)))), &l_130, (uintptr_t)(((unsigned char *)t143 + ((int32_t)((uint32_t)t144)))), t146, out_edx);
    t148 = (*out_ecx);
    t149 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_178.f_0 = t149;
    *out_ecx = t148;
    *out_edx = t149;
    {
        pnx_callee_eax = (*out_eax);
        t150 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t149, &pnx_callee_eax), pnx_callee_eax);
    }
    t151 = (*out_ecx);
    t152 = (*out_edx);
    ((struct o_n23114 *)&l_158.f_4)->f_0_4 = t150;
    if (((uint32_t)((int16_t)l_130.f_0_2)) != 0u)
    {
        eax = (uint32_t)((int16_t)l_130.f_0_2);
        ecx = t151;
        edx = t152;
        loc_154 = t150;
        goto L_100bfd48;
    }
    eax = (uint32_t)((int16_t)l_130.f_0_2);
    edx = t152;
    loc_154 = t150;
E_100bfd38:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t153 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t154 = (*out_edx);
    eax = t153;
    edx = t154;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfd48:;
E_100bfd48:;
    if (((uint8_t)ebx) != 0x32u)
    {
        goto L_100bfd84;
    }
E_100bfd4d:;
    l_16c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t155 = (uint32_t)(XI_AT(-368) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t156 = (*out_edx);
    if (t155 == 0u)
    {
        eax = t155;
        edx = t156;
        goto L_100c020d;
    }
    eax = t155;
    edx = t156;
E_100bfd61:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t157 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t158 = (*out_ecx);
    t159 = (*out_edx);
    if (t157 != 0u)
    {
        ecx = t158;
        edx = t159;
        ebp = t157;
        goto L_100bfd7e;
    }
    eax = t157;
    edx = t159;
E_100bfd6e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t160 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t161 = (*out_edx);
    eax = t160;
    edx = t161;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfd7e:;
E_100bfd7e:;
    l_16c.f_0 = 2u;
    ebx = 0u;
    loc_16c = 2u;
L_100bfdb6:;
E_100bfdb6:;
    l_170 = (uintptr_t)(&l_158);
    *out_eax = (uintptr_t)(&l_158);
    *out_edx = edx;
    t171 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_158), loc_16c, (*out_eax), ecx, &pnx_callee_eax, out_ecx);
    t172 = (*out_edx);
    *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 2)) = (uint8_t)0u;
    l_16c.f_0 = (uintptr_t)(&l_158);
    *out_edx = t172;
    {
        pnx_callee_eax = (*out_eax);
        t173 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(&l_158), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t174 = (*out_edx);
    if (((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1))->f_0_1 == 0u)
    {
        edx = t174;
        goto L_100bfe07;
    }
    eax = ((uint32_t)t173 & 0xffffff00u) | ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1))->f_0_1;
    edx = t174;
E_100bfde2:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100bfe0b;
    }
E_100bfde6:;
    l_16c.f_0 = (uintptr_t)(&l_104);
    *out_eax = (uintptr_t)(&l_104);
    t175 = XI_CALL_AT(-360, (uintptr_t)(*((struct o_10005a40_v7194 **)ebp))->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v7194 **)ebp), (uintptr_t)0u, 1u, (uintptr_t)(&l_104));
    l_16c.f_0 = (uintptr_t)(&l_104);
    l_170 = ebx;
    t176 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
    l_174.f_0 = t176;
    *out_edx = t176;
    t177 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a((struct o_10259340_1 *)(&self->p_714), t176, ebx, (struct o_10056390_t3 *)(&l_104), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t178 = (*out_edx);
    eax = t177;
    edx = t178;
L_100bfe1e:;
E_100bfe1e:;
    l_16c.f_0 = (uintptr_t)(&l_158);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t182 = (game_compute_indirect((struct o_100be690_0 *)(&l_158), &pnx_callee_eax), pnx_callee_eax);
    }
    *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 2)) = (uint8_t)0u;
    l_16c.f_0 = (uintptr_t)(&l_158);
    *out_edx = (uintptr_t)(&l_158);
    {
        pnx_callee_eax = (*out_eax);
        t183 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(&l_158), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t184 = (*out_edx);
    eax = t183;
    edx = t184;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfd84:;
E_100bfd84:;
    l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
    l_170 = eax;
    {
        l_170 = eax;
        l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        t162 = ((XI_AT(-372) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100be060_v950 *)pnx_callee_eax));
    }
    t163 = (*out_edx);
    *out_edx = t163;
    {
        pnx_callee_eax = (*out_eax);
        t164 = (uint32_t)(XI_AT(-372) TargetMenu_IndexOf_wrapper(0u, t162, l_170, (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t165 = (*out_edx);
    if (((uint8_t)t164) == 0u)
    {
        eax = t164;
        edx = t165;
        goto L_100c020d;
    }
    eax = t164;
    edx = t165;
E_100bfd9e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t166 = (TargetMenu_GetInnerPtr10((uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t167 = (*out_edx);
    *out_edx = t167;
    {
        pnx_callee_eax = (*out_eax);
        t168 = (TargetMenu_get_member_indirect((struct o_10154f10_0 *)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), pnx_callee_eax);
    }
    t169 = (*out_ecx);
    t170 = (*out_edx);
    l_16c.f_0 = 3u;
    ecx = t169;
    edx = t170;
    ebx = t168;
    ebp = t166;
    loc_16c = 3u;
    goto L_100bfdb6;
L_100bfe07:;
E_100bfe07:;
    eax = 0u;
L_100bfe10:;
E_100bfe10:;
    l_16c.f_0 = (uintptr_t)((uintptr_t *)ebp);
    l_170 = eax;
    t179 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
    l_174.f_0 = t179;
    *out_eax = t179;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t180 = ((XI_AT(-376) DmsgText_AppendValueNode(0u, (struct o_10259280_0 *)(&self->p_714), (struct o_100186c0_v21 *)t179, eax, ((uintptr_t *)ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10259280_0 *)(*out_edi), (struct o_10259480_9 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t181 = (*out_edx);
    eax = t180;
    edx = t181;
    goto L_100bfe1e;
L_100bfe0b:;
E_100bfe0b:;
    eax = 1u;
    goto L_100bfe10;
L_100bfe41:;
E_100bfe41:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    t112 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0])), out_edx);
    l_16c.f_0 = (uintptr_t)(&l_132);
    l_170 = (uintptr_t)(&l_134);
    t113 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t112))));
    l_174.f_0 = (uintptr_t)t113;
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_132);
    t114 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t113, &l_134, t112, (uintptr_t)(&l_134), out_edx);
    t115 = (*out_ecx);
    t116 = (*out_edx);
    l_170 = (uintptr_t)(((unsigned char *)t113 + ((int32_t)((uint32_t)t114))));
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = t115;
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(((unsigned char *)t113 + ((int32_t)((uint32_t)t114)))), &l_132, (uintptr_t)(((unsigned char *)t113 + ((int32_t)((uint32_t)t114)))), t116, out_edx);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    t119 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_178.f_0 = t119;
    *out_eax = t119;
    *out_edx = t118;
    {
        pnx_callee_eax = (*out_eax);
        t120 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t119, &pnx_callee_eax), pnx_callee_eax);
    }
    t121 = (*out_edx);
    t122 = l_134.f_0_2 != 1u;
    ((struct o_n23114 *)&l_158.f_4)->f_0_4 = t122;
    if (((uint32_t)((int16_t)l_132.f_0_2)) != 0u)
    {
        eax = (uint32_t)((int16_t)l_132.f_0_2);
        edx = t121;
        ebp = t120;
        loc_154 = t122;
        goto L_100bfeab;
    }
    eax = (uint32_t)((int16_t)l_132.f_0_2);
    edx = t121;
    loc_154 = t122;
E_100bfe9b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t123 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t124 = (*out_edx);
    eax = t123;
    edx = t124;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfeab:;
E_100bfeab:;
    l_16c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t125 = (uint32_t)(XI_AT(-368) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t126 = (*out_edx);
    if (t125 == 0u)
    {
        eax = t125;
        edx = t126;
        goto L_100c020d;
    }
    eax = t125;
    edx = t126;
E_100bfebf:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t127 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t128 = (*out_ecx);
    t129 = (*out_edx);
    if (t127 != 0u)
    {
        eax = t127;
        ecx = t128;
        ebx = t127;
        goto L_100bfedc;
    }
    eax = t127;
    edx = t129;
E_100bfecc:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t130 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t131 = (*out_edx);
    eax = t130;
    edx = t131;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bfedc:;
E_100bfedc:;
    l_16c.f_0 = 2u;
    l_170 = (uintptr_t)(&l_158);
    *out_edx = (uintptr_t)(&l_158);
    XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_158), 2u, (*out_eax), ecx, &pnx_callee_eax, out_ecx);
    t132 = (*out_edx);
    l_16c.f_0 = (uintptr_t)(&l_158);
    *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 2)) = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_158);
    *out_edx = t132;
    {
        pnx_callee_eax = (*out_eax);
        t133 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(&l_158), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t134 = (*out_edx);
    l_16c.f_0 = (uintptr_t)((uintptr_t *)ebx);
    t135 = ((struct o_n23114 *)&l_158.f_4)->f_0_4;
    l_170 = t135;
    l_174.f_0 = (uintptr_t)((struct o_100186c0_v21 *)ebp);
    {
        pnx_callee_eax = (*out_eax);
        t136 = ((XI_AT(-376) DmsgText_AppendValueNode(0u, (struct o_10259280_0 *)(&self->p_714), ((struct o_100186c0_v21 *)ebp), t135, ((uintptr_t *)ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10259280_0 *)(*out_edi), (struct o_10259480_9 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t137 = (*out_ecx);
    eax = t136;
    ecx = t137;
L_100bfff2:;
E_100bfff2:;
    l_16c.f_0 = (uintptr_t)(&l_158);
    *out_edx = (uintptr_t)(&l_158);
    {
        pnx_callee_eax = (*out_eax);
        (game_compute_indirect((struct o_100be690_0 *)(&l_158), &pnx_callee_eax), pnx_callee_eax);
    }
    t138 = (*out_edx);
    *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 2)) = (uint8_t)0u;
    l_16c.f_0 = (uintptr_t)(&l_158);
    *out_eax = (uintptr_t)(&l_158);
    *out_edx = t138;
    {
        pnx_callee_eax = (*out_eax);
        t139 = ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(&l_158), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t140 = (*out_edx);
    eax = t139;
    edx = t140;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bff15:;
E_100bff15:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_174.f_0 = (uintptr_t)(&arg1->p_1);
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_134);
    *out_edx = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    t81 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), eax, out_edx);
    t82 = (*out_ecx);
    t83 = (*out_edx);
    t84 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t81))));
    l_170 = (uintptr_t)t84;
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = t82;
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t84, &l_134, (uintptr_t)t84, t83, out_edx);
    t85 = (*out_ecx);
    t86 = (*out_edx);
    t87 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_178.f_0 = t87;
    *out_eax = t87;
    *out_edx = t86;
    {
        pnx_callee_eax = (*out_eax);
        t88 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t87, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t89 = (*out_edx);
    if (((uint32_t)((int16_t)l_134.f_0_2)) != 0u)
    {
        eax = (uint32_t)((int16_t)l_134.f_0_2);
        edx = t89;
        ebx = t88;
        goto L_100bff5f;
    }
    eax = (uint32_t)((int16_t)l_134.f_0_2);
    edx = t89;
E_100bff4f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t90 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100bff5f:;
E_100bff5f:;
    l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
    l_170 = eax;
    {
        l_170 = eax;
        l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        *out_edx = edx;
        t92 = ((XI_AT(-372) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100be060_v950 *)pnx_callee_eax));
    }
    t93 = (*out_edx);
    *out_edx = t93;
    {
        pnx_callee_eax = (*out_eax);
        t94 = (uint32_t)(XI_AT(-372) TargetMenu_IndexOf_wrapper(0u, t92, l_170, (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t95 = (*out_edx);
    if (((uint8_t)t94) == 0u)
    {
        eax = t94;
        edx = t95;
        goto L_100c020d;
    }
    eax = t94;
    edx = t95;
E_100bff79:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t96 = (TargetMenu_GetInnerPtr10((uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t97 = (*out_edx);
    *out_edx = t97;
    {
        pnx_callee_eax = (*out_eax);
        t98 = (TargetMenu_get_member_indirect((struct o_10154f10_0 *)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), pnx_callee_eax);
    }
    t99 = (*out_edx);
    if (t98 != 0)
    {
        eax = t98;
        edx = t99;
        ebp = t96;
    E_100bff9d:;
        l_16c.f_0 = 0u;
        loc_16c = 0u;
    }
    else
    {
        eax = t98;
        edx = t99;
        ebp = t96;
    E_100bff99:;
        l_16c.f_0 = 1u;
        loc_16c = 1u;
    }
E_100bff9f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t100 = ((XI_AT(-368) DmsgText_AppendNodeType2(0u, (struct o_102591a0_1 *)(&self->p_714), loc_16c, (*out_edx), (*out_esi), (struct o_102591a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t101 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t102 = (uint32_t)((XI_AT(-364) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_d(0u, (struct o_10259340_1 *)(&self->p_714), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t103 = (*out_ecx);
    l_16c.f_0 = 3u;
    l_170 = (uintptr_t)(&l_158);
    *out_edx = (uintptr_t)(&l_158);
    XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_158), 3u, (*out_eax), t103, &pnx_callee_eax, out_ecx);
    t104 = (*out_edx);
    *((uint8_t *)((unsigned char *)&l_158.f_0_4 + 2)) = (uint8_t)0u;
    l_16c.f_0 = (uintptr_t)(&l_158);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-368) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_714), (struct o_100be760_v2000 *)(&l_158), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_16c.f_0 = (uintptr_t)(&l_104);
    *out_eax = (uintptr_t)(&l_104);
    *out_edx = (uintptr_t)(*((struct o_10005a40_v7194 **)ebp));
    t105 = *((struct o_10005a40_v7194 **)ebp);
    t106 = XI_CALL_AT(-360, (uintptr_t)t105->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v7194 **)ebp), (uintptr_t)0u, 1u, (uintptr_t)(&l_104));
    t107 = (*out_edx);
    l_16c.f_0 = (uintptr_t)(&l_104);
    *out_edx = t107;
    {
        pnx_callee_eax = (*out_eax);
        t108 = (TargetMenu_get_member_indirect((struct o_10154f10_0 *)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), pnx_callee_eax);
    }
    t109 = (*out_edx);
    l_170 = t108;
    l_174.f_0 = ebx;
    t110 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a((struct o_10259340_1 *)(&self->p_714), ebx, t108, (struct o_10056390_t3 *)(&l_104), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t111 = (*out_ecx);
    eax = t110;
    ecx = t111;
    goto L_100bfff2;
L_100c0015:;
E_100c0015:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t64 = (*out_edx);
    if (((uint32_t)((int16_t)l_134.f_0_2)) != 0u)
    {
        eax = (uint32_t)((int16_t)l_134.f_0_2);
        edx = t64;
        goto L_100c0041;
    }
    eax = (uint32_t)((int16_t)l_134.f_0_2);
    edx = t64;
E_100c0031:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t65 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100c0041:;
E_100c0041:;
    if (((uint8_t)ebx) != 0x38u)
    {
        goto L_100c0075;
    }
E_100c0046:;
    l_16c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t67 = (uint32_t)(XI_AT(-368) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t68 = (*out_edx);
    if (t67 == 0u)
    {
        eax = t67;
        edx = t68;
        goto L_100c020d;
    }
    eax = t67;
    edx = t68;
E_100c005a:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t70 = (*out_edx);
    if (t69 != 0u)
    {
        eax = t69;
        goto L_100c0098;
    }
    eax = t69;
    edx = t70;
E_100c0065:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t71 = (DmsgText_store_members_indirect((uint32_t *)(&self->p_714), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    loc_168 = l_168.f_0;
    goto L_100c0297;
L_100c0075:;
E_100c0075:;
    l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
    l_170 = eax;
    {
        l_170 = eax;
        l_16c.f_0 = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6]));
        *out_edx = edx;
        t73 = ((XI_AT(-372) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100be060_v950 *)pnx_callee_eax));
    }
    t74 = (*out_edx);
    *out_edx = t74;
    {
        pnx_callee_eax = (*out_eax);
        t75 = (uint32_t)(XI_AT(-372) TargetMenu_IndexOf_wrapper(0u, t73, l_170, (uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t76 = (*out_edx);
    if (((uint8_t)t75) == 0u)
    {
        eax = t75;
        edx = t76;
        goto L_100c020d;
    }
    eax = t75;
    edx = t76;
E_100c008f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t77 = (TargetMenu_GetInnerPtr10((uintptr_t)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t77;
L_100c0098:;
E_100c0098:;
    self->f_6ec = (uint8_t)1u;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = *((uintptr_t *)eax);
    t78 = *((uintptr_t *)eax);
    t79 = XI_CALL_AT(-360, (uintptr_t)((struct o_100030c0_v5 *)t78)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
L_100c0273:;
E_100c0273:;
    if (eax == 0)
    {
    E_100c0290:;
        self->f_6ed = (uint8_t)0u;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    else
    {
    E_100c0278:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_100c0287:;
            self->f_6ed = (uint8_t)1u;
            loc_15c = l_15c.f_0;
            loc_160 = l_160.f_0;
            loc_164 = l_164.f_0;
            loc_168 = l_168.f_0;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_100c027b:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
                loc_15c = l_15c.f_0;
                loc_160 = l_160.f_0;
                loc_164 = l_164.f_0;
                loc_168 = l_168.f_0;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_100c027e:;
                self->f_6ed = (uint8_t)2u;
                loc_15c = l_15c.f_0;
                loc_160 = l_160.f_0;
                loc_164 = l_164.f_0;
                loc_168 = l_168.f_0;
            }
        }
    }
    goto L_100c0297;
L_100c00ab:;
E_100c00ab:;
    l_16c.f_0 = (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0]));
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    t26 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), ((struct o_100384b0_v27 *)&l_158.a_8[0]), (uintptr_t)(((struct o_100384b0_v27 *)&l_158.a_8[0])), out_edx);
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    t27 = (struct o_10065bd0_v150 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t26))));
    l_174.f_0 = (uintptr_t)t27;
    l_178.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_134);
    *out_edx = (uintptr_t)(((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)));
    t28 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)t27, ((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1)), t26, out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    l_170 = (uintptr_t)(((unsigned char *)t27 + ((int32_t)((uint32_t)t28))));
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = t29;
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(((unsigned char *)t27 + ((int32_t)((uint32_t)t28)))), &l_134, (uintptr_t)(((unsigned char *)t27 + ((int32_t)((uint32_t)t28)))), t30, out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    t33 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)&l_158.a_8[0])->f_0_1);
    l_178.f_0 = t33;
    *out_eax = t33;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t33, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t35 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
    l_16c.f_0 = t35;
    *out_eax = t35;
    *out_edx = self->f_4;
    t36 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (XI_AT(-368) DmsgText_do_GetRowInfo(0u, (struct o_101c8150_1 *)(&g_10489948), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8150_1 *)(*out_esi), t35, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t38 = (*out_edx);
    if (t37 == 0)
    {
        eax = t37;
        edx = t38;
        goto L_100c020d;
    }
    edx = t38;
    ebp = t34;
    edi = t37;
E_100c0111:;
    l_16c.f_0 = 0u;
    l_170 = edi;
    l_174.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_104.a_44[12]));
    *out_eax = (uintptr_t)(((struct o_100be760_v3108 *)&l_104.a_44[12]));
    *out_edx = edx;
    t39 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_104.a_44[12])));
    t40 = (*out_edx);
    *out_edx = t40;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)l_170, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t42 = (*out_edx);
    {
        pnx_callee_eax = t41;
        *out_edx = t42;
        pnx_callee_esi = (*out_esi);
        t43 = ((XI_AT(-364) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_104.a_44[12])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t44 = (*out_edx);
    if (((int8_t)((struct o_100384b0_v27 *)((unsigned char *)&l_158.a_8[0] + 1))->f_0_1) >= 1)
    {
        edx = t44;
        ebx = t41;
    E_100c018f:;
        l_16c.f_0 = 2u;
        l_170 = edi;
        l_174.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_104.a_44[4]));
        *out_eax = (uintptr_t)(((struct o_100be760_v3108 *)&l_104.a_44[4]));
        *out_edx = edx;
        t54 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_104.a_44[4])));
        t55 = (*out_edx);
        *out_edx = t55;
        {
            pnx_callee_eax = (*out_eax);
            t56 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)l_170, 2u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t57 = (*out_edx);
        l_16c.f_0 = t56;
        l_170 = ebx;
        l_174.f_0 = 2u;
        *out_edx = t57;
        t58 = ((XI_AT(-376) TargetMenuSubB_wraps_Assign_cstr((struct o_102586d0_0 *)(&l_104), 2u, ebx, t56, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        t59 = (*out_edx);
        {
            pnx_callee_eax = t58;
            *out_edx = t59;
            pnx_callee_esi = (*out_esi);
            t60 = (uint32_t)((XI_AT(-364) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_104.a_44[4])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t61 = (*out_edx);
        l_16c.f_0 = (uintptr_t)(&l_104);
        l_170 = 0u;
        l_174.f_0 = ebp;
        *out_edx = t61;
        t62 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a((struct o_10259340_1 *)(&self->p_714), ebp, 0u, (struct o_10056390_t3 *)(&l_104), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    else
    {
        eax = t43;
        edx = t44;
        ebx = t41;
    E_100c0142:;
        l_16c.f_0 = 1u;
        l_170 = edi;
        l_174.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_104.a_44[0]));
        *out_eax = eax;
        *out_edx = edx;
        t45 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_104.a_44[0])));
        t46 = (*out_edx);
        *out_edx = t46;
        {
            pnx_callee_eax = (*out_eax);
            t47 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)l_170, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t48 = (*out_edx);
        l_16c.f_0 = t47;
        l_170 = ebx;
        l_174.f_0 = 1u;
        *out_edx = t48;
        t49 = ((XI_AT(-376) TargetMenuSubB_wraps_Assign_cstr((struct o_102586d0_0 *)(&l_104), 1u, ebx, t47, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        t50 = (*out_edx);
        {
            pnx_callee_eax = t49;
            *out_edx = t50;
            pnx_callee_esi = (*out_esi);
            t51 = (uint32_t)((XI_AT(-364) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_104.a_44[0])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_16c.f_0 = (uintptr_t)(&l_104);
        l_170 = 0u;
        l_174.f_0 = ebp;
        *out_edx = (uintptr_t)(&l_104);
        t52 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a((struct o_10259340_1 *)(&self->p_714), ebp, 0u, (struct o_10056390_t3 *)(&l_104), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_164 = l_164.f_0;
        loc_168 = l_168.f_0;
    }
    goto L_100c0297;
L_100c01dc:;
E_100c01dc:;
    l_16c.f_0 = (uintptr_t)(&l_134);
    l_170 = (uintptr_t)(&arg1->p_1);
    l_174.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), &l_134, (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_134), out_edx);
    t17 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_134.f_0_2))];
    l_16c.f_0 = t17;
    *out_eax = t17;
    *out_edx = self->f_4;
    t18 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-368) DmsgText_do_GetRowInfo(0u, (struct o_101c8150_1 *)(&g_10489948), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8150_1 *)(*out_esi), t17, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    if (t19 != 0)
    {
        eax = t19;
        edx = t20;
        goto L_100c0240;
    }
    eax = t19;
    edx = t20;
L_100c020d:;
E_100c020d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-364) DmsgTextSubD_wraps_dtor((uintptr_t *)(&l_114), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        t312 = 0u;
    }
    t313 = (*out_edx);
    *out_edx = t313;
    {
        pnx_callee_esi = (*out_esi);
        t314 = (XI_AT(-364) DmsgTextSubC_wraps_dtor((struct o_10258650_0 *)(&l_104), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t315 = (*out_edx);
    *out_edx = t315;
    t316 = (XI_AT(-364) Entry_ReleaseField4_wrapper((struct o_10154d70_0 *)(((struct o_100bf3e0_v2593 *)&l_104.a_0[6])), (*out_edx), out_edx));
    t317 = (*out_edx);
    {
        *out_edx = t317;
        pnx_callee_esi = (*out_esi);
        t318 = (XI_AT(-364) XiString_dtor((uintptr_t)(&l_140), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_15c.f_0;
    *out_esi = l_164.f_0;
    *out_edi = l_168.f_0;
    *out_ebp = l_160.f_0;
    return (uint32_t)t318 & 0xffffff00u;
L_100c0240:;
E_100c0240:;
    l_16c.f_0 = 0u;
    l_170 = eax;
    l_174.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_104.a_44[8]));
    *out_eax = (uintptr_t)(((struct o_100be760_v3108 *)&l_104.a_44[8]));
    *out_edx = edx;
    t21 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_104.a_44[8])));
    t22 = (*out_edx);
    *out_edx = t22;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)l_170, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t24 = (*out_edx);
    {
        pnx_callee_eax = t23;
        *out_edx = t24;
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-364) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_104.a_44[8])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_edx);
    self->f_6ec = (uint8_t)1u;
    eax = t23;
    edx = t25;
    goto L_100c0273;
L_100c02f1:;
E_100c02f1:;
    t425 = self->f_704;
    self->f_6f0 = t425;
    self->f_704 = (uintptr_t)(&self->f_110);
    edx = (uintptr_t)(&self->f_110);
    goto L_100c0309;
    return 0u;
}

#undef fn_10312031
#undef l_104
#undef l_114
#undef l_130
#undef l_132
#undef l_134
#undef l_140
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_step_ctor_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) XiAtelMess_XiAtelMess_MesDecode_step_ctor_a(((a0) == 0x100bf429u ? 1u : (a0) == 0x100bf45du ? 2u : (a0) == 0x100bf470u ? 3u : (a0) == 0x100bf47bu ? 4u : (a0) == 0x100bf48fu ? 5u : (a0) == 0x100bf49eu ? 6u : (a0) == 0x100bf4aau ? 7u : (a0) == 0x100bf4bcu ? 8u : (a0) == 0x100bf4d0u ? 9u : (a0) == 0x100bf4e4u ? 10u : (a0) == 0x100bf4f8u ? 11u : (a0) == 0x100bf508u ? 12u : (a0) == 0x100bf51cu ? 13u : (a0) == 0x100bf530u ? 14u : (a0) == 0x100bf544u ? 15u : (a0) == 0x100bf562u ? 16u : (a0) == 0x100bf574u ? 17u : (a0) == 0x100bf5a5u ? 18u : (a0) == 0x100bf5b7u ? 19u : (a0) == 0x100bf5c9u ? 20u : (a0) == 0x100bf5dbu ? 21u : (a0) == 0x100bf5deu ? 22u : (a0) == 0x100bf5e3u ? 23u : (a0) == 0x100bf5e6u ? 24u : (a0) == 0x100bf5e9u ? 25u : (a0) == 0x100bf600u ? 26u : (a0) == 0x100bf616u ? 27u : (a0) == 0x100bf62au ? 28u : (a0) == 0x100bf62fu ? 29u : (a0) == 0x100bf645u ? 30u : (a0) == 0x100bf678u ? 31u : (a0) == 0x100bf683u ? 32u : (a0) == 0x100bf69au ? 33u : (a0) == 0x100bf6c7u ? 34u : (a0) == 0x100bf6d8u ? 35u : (a0) == 0x100bf6f5u ? 36u : (a0) == 0x100bf75fu ? 37u : (a0) == 0x100bf7acu ? 38u : (a0) == 0x100bf7ebu ? 39u : (a0) == 0x100bf82au ? 40u : (a0) == 0x100bf842u ? 41u : (a0) == 0x100bf862u ? 42u : (a0) == 0x100bf87du ? 43u : (a0) == 0x100bf89eu ? 44u : (a0) == 0x100bf8a1u ? 45u : (a0) == 0x100bf8a4u ? 46u : (a0) == 0x100bf8b5u ? 47u : (a0) == 0x100bf8c6u ? 48u : (a0) == 0x100bf8cdu ? 49u : (a0) == 0x100bf8d1u ? 50u : (a0) == 0x100bf8d8u ? 51u : (a0) == 0x100bf8e8u ? 52u : (a0) == 0x100bf8fcu ? 53u : (a0) == 0x100bf909u ? 54u : (a0) == 0x100bf919u ? 55u : (a0) == 0x100bf96eu ? 56u : (a0) == 0x100bf9d1u ? 57u : (a0) == 0x100bf9f7u ? 58u : (a0) == 0x100bfa36u ? 59u : (a0) == 0x100bfa46u ? 60u : (a0) == 0x100bfa6bu ? 61u : (a0) == 0x100bfa7fu ? 62u : (a0) == 0x100bfa8au ? 63u : (a0) == 0x100bfa9au ? 64u : (a0) == 0x100bfab4u ? 65u : (a0) == 0x100bfabdu ? 66u : (a0) == 0x100bfad7u ? 67u : (a0) == 0x100bfb15u ? 68u : (a0) == 0x100bfb25u ? 69u : (a0) == 0x100bfb47u ? 70u : (a0) == 0x100bfb5bu ? 71u : (a0) == 0x100bfb66u ? 72u : (a0) == 0x100bfb76u ? 73u : (a0) == 0x100bfb90u ? 74u : (a0) == 0x100bfb99u ? 75u : (a0) == 0x100bfbb3u ? 76u : (a0) == 0x100bfbf1u ? 77u : (a0) == 0x100bfc01u ? 78u : (a0) == 0x100bfc12u ? 79u : (a0) == 0x100bfc19u ? 80u : (a0) == 0x100bfc1du ? 81u : (a0) == 0x100bfc24u ? 82u : (a0) == 0x100bfc2bu ? 83u : (a0) == 0x100bfc2fu ? 84u : (a0) == 0x100bfc46u ? 85u : (a0) == 0x100bfc4bu ? 86u : (a0) == 0x100bfc50u ? 87u : (a0) == 0x100bfc6au ? 88u : (a0) == 0x100bfc75u ? 89u : (a0) == 0x100bfc7du ? 90u : (a0) == 0x100bfc81u ? 91u : (a0) == 0x100bfc95u ? 92u : (a0) == 0x100bfca2u ? 93u : (a0) == 0x100bfcb2u ? 94u : (a0) == 0x100bfcb6u ? 95u : (a0) == 0x100bfcbdu ? 96u : (a0) == 0x100bfcccu ? 97u : (a0) == 0x100bfcebu ? 98u : (a0) == 0x100bfd38u ? 99u : (a0) == 0x100bfd48u ? 100u : (a0) == 0x100bfd4du ? 101u : (a0) == 0x100bfd61u ? 102u : (a0) == 0x100bfd6eu ? 103u : (a0) == 0x100bfd7eu ? 104u : (a0) == 0x100bfd84u ? 105u : (a0) == 0x100bfd9eu ? 106u : (a0) == 0x100bfdb6u ? 107u : (a0) == 0x100bfde2u ? 108u : (a0) == 0x100bfde6u ? 109u : (a0) == 0x100bfe07u ? 110u : (a0) == 0x100bfe0bu ? 111u : (a0) == 0x100bfe10u ? 112u : (a0) == 0x100bfe1eu ? 113u : (a0) == 0x100bfe41u ? 114u : (a0) == 0x100bfe9bu ? 115u : (a0) == 0x100bfeabu ? 116u : (a0) == 0x100bfebfu ? 117u : (a0) == 0x100bfeccu ? 118u : (a0) == 0x100bfedcu ? 119u : (a0) == 0x100bff15u ? 120u : (a0) == 0x100bff4fu ? 121u : (a0) == 0x100bff5fu ? 122u : (a0) == 0x100bff79u ? 123u : (a0) == 0x100bff99u ? 124u : (a0) == 0x100bff9du ? 125u : (a0) == 0x100bff9fu ? 126u : (a0) == 0x100bfff2u ? 127u : (a0) == 0x100c0015u ? 128u : (a0) == 0x100c0031u ? 129u : (a0) == 0x100c0041u ? 130u : (a0) == 0x100c0046u ? 131u : (a0) == 0x100c005au ? 132u : (a0) == 0x100c0065u ? 133u : (a0) == 0x100c0075u ? 134u : (a0) == 0x100c008fu ? 135u : (a0) == 0x100c0098u ? 136u : (a0) == 0x100c00abu ? 137u : (a0) == 0x100c0111u ? 138u : (a0) == 0x100c0142u ? 139u : (a0) == 0x100c018fu ? 140u : (a0) == 0x100c01dcu ? 141u : (a0) == 0x100c020du ? 142u : (a0) == 0x100c0240u ? 143u : (a0) == 0x100c0273u ? 144u : (a0) == 0x100c0278u ? 145u : (a0) == 0x100c027bu ? 146u : (a0) == 0x100c027eu ? 147u : (a0) == 0x100c0287u ? 148u : (a0) == 0x100c0290u ? 149u : (a0) == 0x100c0297u ? 150u : (a0) == 0x100c02a8u ? 151u : (a0) == 0x100c02b2u ? 152u : (a0) == 0x100c02f1u ? 153u : (a0) == 0x100c0309u ? 154u : 0u), (struct o_100bf3e0_1 *)(uintptr_t)(a1), (struct o_100bf3e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_100bf3e0_1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
