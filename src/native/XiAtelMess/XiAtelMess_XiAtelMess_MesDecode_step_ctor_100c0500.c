/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c0500 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_100c0500.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "DmsgTextSubG_wraps_dtor_10258a20.h"
#include "DmsgTextSubH_wraps_dtor_10258b00.h"
#include "DmsgText_AppendIdString_1025afd0.h"
#include "DmsgText_AppendNode_wrapper_1025b2e0.h"
#include "DmsgText_AppendStringNode_1025af10.h"
#include "DmsgText_AppendTypeTwo_1025b200.h"
#include "DmsgText_ComposeTextB_1025aac0.h"
#include "DmsgText_DeleteNodesB_1025a840.h"
#include "DmsgText_GetDwordEntry_wrapper_10257d40.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_HasNoHead_1025aab0.h"
#include "DmsgText_call_helper_indirect_d_10167420.h"
#include "DmsgText_call_helper_indirect_e_10167430.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"
#include "DmsgText_store_members_indirect_a_1025a870.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaBuffData_ctor_wrapper_a_10258b50.h"
#include "KaBuffData_ctor_wrapper_d_10258a60.h"
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"
#include "TargetMenu_get_member_indirect_c_101554f0.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_100bdb80.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_a_101c8200.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_b_100be680.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"
#include "XiAtelMess_MesDecode_step_ctor_step_AppendNode_1025b3b0.h"
#include "XiAtelMess_MesDecode_step_ctor_step_AppendNode_a_1025b340.h"
#include "XiAtelMess_MesDecode_step_ctor_step_AppendNode_b_1025b270.h"
#include "XiAtelMess_MesDecode_step_ctor_step_AssignCStr_1025b420.h"
#include "XiAtelMess_MesDecode_step_ctor_step_AssignCStr_a_1025aeb0.h"
#include "XiAtelMess_MesDecode_step_ctor_step_HasNoHead_1025b090.h"
#include "XiAtelMess_MesDecode_step_ctor_step_ctor_1025b180.h"
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance_100c04a0.h"
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber_100c0440.h"
#include "XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0.h"
#include "XiAtelMess_do_GetCell_10227680.h"
#include "XiAtelMess_do_GetRowInfo_10157050.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_c_str_wrapper_10258bb0.h"
#include "XiString_dtor_1018d250.h"
#include "file_buffer_release_data_10257b40.h"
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
uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor(uint32_t pnx_entry, struct o_100c0500_1 *self, struct o_100bdc50_2 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100c0500_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_184 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(uintptr_t *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(uintptr_t *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_100c0500_v2603 *)(uintptr_t)(xi_my + (-352)))
#else
    struct o_100013c0_t3 l_184;
    struct o_10005a40_v6146 l_180;
    struct o_10005a40_v6732 l_17c;
    uintptr_t l_178;
    uintptr_t l_174;
    struct o_10005a40_v6146 l_170;
    struct o_10005a40_v6732 l_16c;
    struct o_10005a40_v6732 l_168;
    struct o_10005a40_v6146 l_164;
    struct o_100c0500_v2603 l_160;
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
    uintptr_t loc_174;
    uintptr_t loc_178;
    uintptr_t loc_17c;
    uintptr_t loc_180;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    struct o_100030c0_v5 *t101;
    uintptr_t t102;
    struct o_100013c0_v172 *t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    struct o_100446a0_v319 *t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    struct o_10005a40_v6463 *t112;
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
    struct o_10001520_v178 *t123;
    uint32_t t124;
    uintptr_t t125;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uint32_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    struct o_1000d400_0 *t133;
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
    struct o_100083d0_v160 *t143;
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
    struct o_10001520_v178 *t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uint32_t t169;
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
    uint32_t t18;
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
    struct o_100013c0_v172 *t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    struct o_10028cd0_v255 *t199;
    uintptr_t t2;
    uintptr_t t20;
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
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    struct o_10001520_v178 *t229;
    uintptr_t t23;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uint32_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uint32_t t242;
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
    uintptr_t t290;
    struct o_10001520_v178 *t291;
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
    uint32_t t309;
    struct o_10001520_v178 *t31;
    uintptr_t t310;
    uintptr_t t311;
    uintptr_t t312;
    uintptr_t t313;
    uintptr_t t314;
    uintptr_t t315;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uintptr_t t32;
    uint32_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uintptr_t t326;
    uintptr_t t327;
    uintptr_t t328;
    uintptr_t t329;
    uint32_t t33;
    uint32_t t330;
    uintptr_t t331;
    uintptr_t t332;
    uint32_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uintptr_t t338;
    uintptr_t t339;
    uintptr_t t34;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uintptr_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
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
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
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
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_170.f_0;
            in_esi = l_16c.f_0;
            in_ebp = l_168.f_0;
            in_ebx = l_164.f_0;
            *out_ebp = l_168.f_0;
            *out_ebx = l_164.f_0;
            *out_edi = l_170.f_0;
            *out_esi = l_16c.f_0;
            goto E_100c0515;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c051e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c052d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0536;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c053e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0558;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c056c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c057d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0588;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c059a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c05a9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c05b6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c05bb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c05c8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c05cd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c05d9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c05de;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c05eb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c05f0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c05fb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0600;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c060d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0612;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c061e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0623;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c0630;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0635;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c0642;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0647;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0657;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c0664;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0670;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0675;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_178 = l_178;
            goto E_100c068b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c06a1;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c06a6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c06b6;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c06d9;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c06e9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c06ee;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0703;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c070f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0732;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0741;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c074d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0752;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0762;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0780;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c078c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0791;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c07a1;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c07bf;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c07cb;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c07d0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c07e0;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_180 = l_180.f_0;
            goto E_100c07e6;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c07ed;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c07fc;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0801;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0811;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0823;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0833;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0844;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0847;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c084a;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c085b;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c086c;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0873;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0877;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0891;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c08a4;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c08b0;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c08bb;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c08c0;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c08cc;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c08d3;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c08e7;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c08f3;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c08fa;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c090b;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_180 = l_180.f_0;
            goto E_100c0916;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0920;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0934;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0939;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c094e;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c095a;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0983;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c098b;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c099b;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c09a0;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_17c = l_17c.f_0;
            loc_178 = l_178;
            loc_174 = l_174;
            goto E_100c09b3;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c09be;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_17c = l_17c.f_0;
            loc_178 = l_178;
            loc_174 = l_174;
            goto E_100c09c3;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c09dc;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c09e1;
        case 96:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_17c = l_17c.f_0;
            loc_178 = l_178;
            loc_174 = l_174;
            goto E_100c09fa;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c09ff;
        case 98:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_17c = l_17c.f_0;
            loc_178 = l_178;
            loc_174 = l_174;
            goto E_100c0a04;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0a17;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0a1c;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0a34;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0a40;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c0a56;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0a62;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c0a66;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0a72;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c0a74;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0a85;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0a91;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0a9c;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0aa1;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0aad;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ab4;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ac8;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ad3;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0adf;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ae6;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0af7;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0afd;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b03;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b0d;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b14;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b25;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b2b;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b30;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b3a;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b41;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b52;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b5a;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b62;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178;
            goto E_100c0b63;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b6a;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b74;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0b88;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0b8d;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100c0ba2;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0bae;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0bd1;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0bd5;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0be0;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0be5;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0bf1;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c0bfd;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c17;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c1e;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c28;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c34;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c3b;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c4c;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c52;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c5e;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c65;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c76;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178;
            goto E_100c0c7a;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c81;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c8b;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0c9f;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0ca4;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0cb4;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0cc0;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ccb;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0cd0;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0cdd;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0ce4;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0cec;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0cf3;
        case 167:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0cff;
        case 168:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0d03;
        case 169:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_174 = l_174;
            goto E_100c0d05;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0d0a;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0d11;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_174 = l_174;
            goto E_100c0d1d;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0d31;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0d38;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0d41;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0d50;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0d58;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0d60;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0d68;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0d72;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0d86;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0d8b;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0d91;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0da3;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_174 = l_174;
            goto E_100c0da8;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0db7;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0dc4;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0dc8;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0dd3;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0dd8;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0de4;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0dec;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0df3;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0df7;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e02;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e07;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e0e;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e10;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e1d;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e21;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e2c;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e31;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e3d;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_178 = l_178;
            goto E_100c0e42;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_178 = l_178;
            goto E_100c0e46;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_178 = l_178;
            goto E_100c0e58;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0e6b;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100c0e83;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0e8f;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0eac;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0eb6;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ecb;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ed2;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ee0;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ef5;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0efc;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f0a;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f14;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f29;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f30;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f3e;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_180 = l_180.f_0;
            goto E_100c0f4e;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f53;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f68;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f6f;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0f7d;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_180 = l_180.f_0;
            goto E_100c0f8d;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c0f92;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0fa2;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0fbf;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_17c = l_17c.f_0;
            loc_178 = l_178;
            loc_174 = l_174;
            goto E_100c0fc3;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c0fcc;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c0fd5;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c0fde;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c0fe7;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c0ff6;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c100b;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c1012;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c1020;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c102e;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c1031;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c103a;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178;
            loc_174 = l_174;
            goto E_100c1041;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c104e;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c1052;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c106c;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c1078;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c107f;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c108c;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c1099;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c10a9;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c10b2;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c10bb;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c10c4;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c10cd;
        default:
            break;
    }
    l_164.f_0 = in_ebx;
    l_168.f_0 = in_ebp;
    l_16c.f_0 = in_esi;
    l_170.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-372) KaBuffData_ctor((uintptr_t)(((struct o_n23115 *)&l_160.a_4[1])), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100c0515:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-372) KaBuffData_ctor((uintptr_t)(((struct o_10018370_0 *)&l_160.a_38[0])), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100c051e:;
    *(&l_160.a_4[0]) = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t5 = ((XI_AT(-372) KaBuffData_ctor_wrapper_d((uintptr_t *)(((struct o_100c0500_v2409 *)&l_160.a_44[0])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100c052d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-372) KaBuffData_ctor_wrapper_a((uintptr_t *)(((struct o_n23116 *)&l_160.a_64[0])), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_100c0536:;
    t10 = self->f_6f0;
    if (t10 != 0)
    {
    E_100c053e:;
        l_174 = (uintptr_t)(&self->f_110);
        t11 = self->f_704;
        ((struct o_100be760_v1612 *)t11)->a_0[0].f_0 = (uint8_t)0u;
        *out_eax = t11;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = ((XI_AT(-376) DmsgText_AppendStringNode(0u, (struct o_1025a140_1 *)(&self->p_720), (struct o_100186c0_v21 *)l_174, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    E_100c0558:;
        t14 = self->f_6f0;
        self->f_110 = (uint8_t)0u;
        self->f_704 = t14;
        self->f_6f0 = 0u;
        ecx = t14;
    }
E_100c056c:;
    t15 = arg1->f_0;
    ((struct o_1004e8d0_v8795 *)&l_160.p_14)->f_0_1 = (uint8_t)((uint8_t)t15);
    if (((uint8_t)t15) != 0u)
    {
        ebx = t15;
    }
    else
    {
        ebx = t15;
    E_100c057d:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (DmsgText_store_members_indirect_a((uint32_t *)(&self->p_720), &pnx_callee_eax), pnx_callee_eax);
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
    }
E_100c0588:;
    if ((((uint32_t)((int8_t)arg1->f_0)) - 1u) > 0x34u)
    {
        eax = ((uint32_t)((int8_t)arg1->f_0)) - 1u;
        goto L_100c1041;
    }
    eax = ((uint32_t)((int8_t)arg1->f_0)) - 1u;
E_100c059a:;
    switch ((uint32_t)eax)
    {
        case 0:
            edx = 0u;
            goto L_100c05a9;
        case 1:
            edx = 1u;
            goto L_100c0664;
        case 2:
            edx = 2u;
            goto L_100c05bb;
        case 3:
            edx = 3u;
            goto L_100c05cd;
        case 4:
            edx = 4u;
            goto L_100c05de;
        case 5:
            edx = 5u;
            goto L_100c05f0;
        case 6:
            edx = 6u;
            goto L_100c0600;
        case 7:
            edx = 7u;
            goto L_100c0612;
        case 8:
            edx = 8u;
            goto L_100c0623;
        case 9:
            edx = 9u;
            goto L_100c0635;
        case 30:
            edx = 10u;
            goto L_100c0647;
        case 31:
            goto L_100c09a0;
        case 32:
            goto L_100c09e1;
        case 33:
            ;
        case 35:
            edx = 13u;
            goto L_100c0a1c;
        case 34:
            goto L_100c0b8d;
        case 36:
            goto L_100c0ca4;
        case 37:
            ;
        case 38:
            edx = 16u;
            goto L_100c0d8b;
        case 39:
            goto L_100c0939;
        case 40:
            goto L_100c06a6;
        case 41:
            edx = 19u;
            goto L_100c06ee;
        case 42:
            goto L_100c0752;
        case 43:
            goto L_100c0791;
        case 44:
            edx = 22u;
            goto L_100c0e6b;
        case 45:
            goto L_100c0f92;
        case 48:
            edx = 24u;
            goto L_100c07d0;
        case 49:
            edx = 25u;
            goto L_100c0801;
        case 50:
            ;
        case 51:
            ;
        case 52:
            goto L_100c0823;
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
        case 24:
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
        case 46:
            ;
        case 47:
            edx = 27u;
            goto L_100c1041;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100c05a9:;
E_100c05a9:;
    l_174 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t328 = ((XI_AT(-376) DmsgText_AppendTypeTwo((struct o_102591a0_1 *)(&self->p_720), 2u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t329 = (*out_edx);
    eax = t328;
    edx = t329;
E_100c05b6:;
L_100c1041:;
E_100c1041:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t330 = (DmsgText_HasNoHead((uint32_t *)(&self->p_720), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t331 = (*out_edx);
    eax = t330;
    edx = t331;
E_100c104e:;
    if (eax != 0)
    {
    E_100c106c:;
        l_174 = (uintptr_t)(((struct o_10018370_0 *)&l_160.a_38[0]));
        *out_eax = (uintptr_t)(((struct o_10018370_0 *)&l_160.a_38[0]));
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t333 = (XI_AT(-376) DmsgText_ComposeTextB(0u, (uintptr_t)(&self->p_720), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(((struct o_10018370_0 *)&l_160.a_38[0])), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t334 = (*out_edx);
        eax = t333;
        edx = t334;
    E_100c1078:;
        *out_eax = eax;
        *out_edx = edx;
        t335 = (XI_AT(-372) DmsgText_DeleteNodesB(0u, (struct o_10259110_0 *)(&self->p_720), (*out_eax), (*out_edx), (*out_esi), (struct o_10259110_0 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t336 = (*out_edx);
        eax = t335;
        edx = t336;
    E_100c107f:;
        t337 = self->f_c;
        l_174 = t337;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t338 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_10018370_0 *)&l_160.a_38[0])), &pnx_callee_eax), pnx_callee_eax);
        }
        t339 = (*out_ecx);
        eax = t338;
        ecx = t339;
    E_100c108c:;
        l_178 = (uintptr_t)((struct o_100be060_v665 *)eax);
        t340 = self->f_704;
        l_17c.f_0 = t340;
        *out_edx = t340;
        {
            l_170.f_0 = l_170.f_0;
            l_16c.f_0 = l_16c.f_0;
            l_168.f_0 = l_168.f_0;
            l_164.f_0 = l_164.f_0;
            l_160.f_0 = l_160.f_0;
            *(&l_160.a_4[0]) = *(&l_160.a_4[0]);
            t341 = (XI_AT(-384) XiAtelMess_XiAtelMess_convert_text_by_language(((void *)ecx), (struct o_100bdad0_2 *)t340, (struct o_100c2bf0_2 *)((struct o_100be060_v665 *)eax), (uintptr_t)((struct o_100be060_v665 *)eax), (*out_edx), l_174, &pnx_callee_eax, out_ecx, out_edx));
        }
        t342 = (*out_edx);
        eax = t341;
        edx = t342;
    E_100c1099:;
        self->f_704 = eax;
        self->f_c = 0u;
    }
    else
    {
    E_100c1052:;
        t332 = self->f_704;
        self->f_6f0 = t332;
        self->f_704 = (uintptr_t)(&self->f_110);
        edx = (uintptr_t)(&self->f_110);
    }
E_100c10a9:;
    *out_eax = eax;
    *out_edx = edx;
    t343 = (XI_AT(-372) DmsgTextSubH_wraps_dtor((struct o_10258b00_0 *)(((struct o_n23116 *)&l_160.a_64[0])), (*out_edx), out_edx));
    t344 = (*out_edx);
    eax = t343;
    edx = t344;
E_100c10b2:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t345 = (XI_AT(-372) DmsgTextSubG_wraps_dtor((struct o_10258a20_0 *)(((struct o_100c0500_v2409 *)&l_160.a_44[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t346 = (*out_edx);
    eax = t345;
    edx = t346;
E_100c10bb:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t347 = (XI_AT(-372) XiString_dtor((uintptr_t)(((struct o_10018370_0 *)&l_160.a_38[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t348 = (*out_edx);
    eax = t347;
    edx = t348;
E_100c10c4:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t349 = (XI_AT(-372) XiString_dtor((uintptr_t)(((struct o_n23115 *)&l_160.a_4[1])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t349;
E_100c10cd:;
    *out_ebx = l_164.f_0;
    *out_esi = l_16c.f_0;
    *out_edi = l_170.f_0;
    *out_ebp = l_168.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100c05bb:;
E_100c05bb:;
    l_174 = 0u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
        t326 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(0u, (struct o_102591a0_1 *)(&self->p_720), 0u, (*out_edx), (*out_esi), (struct o_102591a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t327 = (*out_edx);
    eax = t326;
    edx = t327;
E_100c05c8:;
    goto L_100c1041;
L_100c05cd:;
E_100c05cd:;
    l_174 = 1u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
        t324 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(0u, (struct o_102591a0_1 *)(&self->p_720), 1u, (*out_edx), (*out_esi), (struct o_102591a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t325 = (*out_edx);
    eax = t324;
    edx = t325;
E_100c05d9:;
    goto L_100c1041;
L_100c05de:;
E_100c05de:;
    l_174 = 2u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
        t322 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(0u, (struct o_102591a0_1 *)(&self->p_720), 2u, (*out_edx), (*out_esi), (struct o_102591a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t323 = (*out_edx);
    eax = t322;
    edx = t323;
E_100c05eb:;
    goto L_100c1041;
L_100c05f0:;
E_100c05f0:;
    *out_eax = eax;
    *out_edx = edx;
    t320 = ((XI_AT(-372) DmsgText_AppendNode_wrapper((struct o_102591a0_1 *)(&self->p_720), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t321 = (*out_edx);
    eax = t320;
    edx = t321;
E_100c05fb:;
    goto L_100c1041;
L_100c0600:;
E_100c0600:;
    l_174 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t318 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AppendNode_a((struct o_102591a0_1 *)(&self->p_720), 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t319 = (*out_edx);
    eax = t318;
    edx = t319;
E_100c060d:;
    goto L_100c1041;
L_100c0612:;
E_100c0612:;
    l_174 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t316 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AppendNode_a((struct o_102591a0_1 *)(&self->p_720), 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t317 = (*out_edx);
    eax = t316;
    edx = t317;
E_100c061e:;
    goto L_100c1041;
L_100c0623:;
E_100c0623:;
    l_174 = 3u;
    *out_eax = eax;
    *out_edx = edx;
    t314 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AppendNode_a((struct o_102591a0_1 *)(&self->p_720), 3u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t315 = (*out_edx);
    eax = t314;
    edx = t315;
E_100c0630:;
    goto L_100c1041;
L_100c0635:;
E_100c0635:;
    l_174 = 0u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)(*out_eax));
        t312 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AppendNode(0u, (struct o_102591a0_1 *)(&self->p_720), 0u, (*out_edx), (*out_esi), (struct o_102591a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t313 = (*out_edx);
    eax = t312;
    edx = t313;
E_100c0642:;
    goto L_100c1041;
L_100c0647:;
E_100c0647:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&self->a_50[0]);
    t303 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), edx, out_edx);
    t304 = (*out_ecx);
    t305 = (*out_edx);
    eax = t303;
    ecx = t304;
    edx = t305;
E_100c0657:;
    if ((*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))) != 1u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
        goto L_100c0675;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
L_100c0664:;
E_100c0664:;
    l_174 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t306 = ((XI_AT(-376) DmsgText_AppendTypeTwo((struct o_102591a0_1 *)(&self->p_720), 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t307 = (*out_edx);
    eax = t306;
    edx = t307;
E_100c0670:;
    goto L_100c1041;
L_100c0675:;
E_100c0675:;
    l_174 = (uint32_t)((uint32_t)((int16_t)eax));
    l_178 = (uintptr_t)(&g_10352ff0);
    l_17c.f_0 = (uintptr_t)(((struct o_100186c0_v21 *)&l_160.a_90[20]));
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(((struct o_100186c0_v21 *)&l_160.a_90[20]));
    *out_edx = (uint32_t)((int16_t)eax);
    {
        l_174 = (uint32_t)((uint32_t)((int16_t)eax));
        l_170.f_0 = l_170.f_0;
        l_16c.f_0 = l_16c.f_0;
        pnx_callee_eax = (*out_eax);
        t308 = fn_10312031(-384, 0x0u, (*out_ecx), (uintptr_t)(((struct o_100186c0_v21 *)&l_160.a_90[20])), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_100186c0_v21 *)&l_160.a_90[20])), (uintptr_t)(&g_10352ff0));
    }
    t309 = (uint32_t)(*out_edx);
    eax = t308;
    edx = t309;
E_100c068b:;
    l_174 = (uintptr_t)(((struct o_100186c0_v21 *)&l_160.a_90[20]));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t310 = ((XI_AT(-376) DmsgText_AppendStringNode(0u, (struct o_1025a140_1 *)(&self->p_720), ((struct o_100186c0_v21 *)&l_160.a_90[20]), (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t311 = (*out_edx);
    eax = t310;
    edx = t311;
E_100c06a1:;
    goto L_100c1041;
L_100c06a6:;
E_100c06a6:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), out_edx);
E_100c06b6:;
    t299 = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
    l_174 = t299;
    l_178 = (uintptr_t)(((struct o_100c0500_v2409 *)&l_160.a_44[0]));
    *out_eax = t299;
    t300 = (XI_AT(-380) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)(*(&g_106671a4.f_10)), ((struct o_100c0500_v2409 *)&l_160.a_44[0]), t299, self->f_4, (*out_esi), out_edx));
    eax = t300;
E_100c06d9:;
    l_174 = (uintptr_t)(((struct o_100c0500_v2409 *)&l_160.a_44[0]));
    *out_eax = eax;
    *out_edx = (uintptr_t)(((struct o_100c0500_v2409 *)&l_160.a_44[0]));
    t301 = (XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_ctor((struct o_10259820_0 *)(&self->p_720), (struct o_1011e360_v74 *)(((struct o_100c0500_v2409 *)&l_160.a_44[0])), (*out_eax), (*out_ebx), (*out_edx), (*out_esi), out_edx));
    t302 = (*out_edx);
    eax = t301;
    edx = t302;
E_100c06e9:;
    goto L_100c1041;
L_100c06ee:;
E_100c06ee:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a)));
    l_178 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_17c.f_0 = (uintptr_t)(&arg1->p_1);
    l_180.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    t288 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))), edx, out_edx);
    t289 = (*out_ecx);
    t290 = (*out_edx);
    eax = t288;
    ecx = t289;
    edx = t290;
E_100c0703:;
    t291 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    l_178 = (uintptr_t)t291;
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t291, (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))), (uintptr_t)t291, edx, out_edx);
E_100c070f:;
    t292 = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
    l_174 = t292;
    l_178 = (uintptr_t)(((struct o_n23116 *)&l_160.a_64[0]));
    (XI_AT(-380) XiAtelMess_do_GetCell((struct o_10076ff0_v2238 *)(*(&g_106671a4.f_10)), (void *)(((struct o_n23116 *)&l_160.a_64[0])), t292, (uintptr_t)(((struct o_n23116 *)&l_160.a_64[0])), (*out_esi), out_edx));
    t293 = (*out_edx);
    edx = t293;
E_100c0732:;
    t294 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))));
    l_174 = t294;
    *out_eax = t294;
    *out_edx = edx;
    t295 = XiString_c_str_wrapper((struct o_10258bb0_0 *)(((struct o_n23116 *)&l_160.a_64[0])), t294, out_ecx, out_edx);
    t296 = (*out_edx);
    eax = t295;
    edx = t296;
E_100c0741:;
    l_174 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t297 = ((XI_AT(-376) DmsgText_AppendStringNode(0u, (struct o_1025a140_1 *)(&self->p_720), (struct o_100186c0_v21 *)eax, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t298 = (*out_edx);
    eax = t297;
    edx = t298;
E_100c074d:;
    goto L_100c1041;
L_100c0752:;
E_100c0752:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t282 = (*out_edx);
    edx = t282;
E_100c0762:;
    t283 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
    l_174 = t283;
    *out_eax = t283;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_10621950;
        t284 = (DmsgText_call_helper_indirect_d(t283, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t285 = (*out_edx);
    eax = t284;
    edx = t285;
E_100c0780:;
    l_174 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t286 = ((XI_AT(-376) DmsgText_AppendStringNode(0u, (struct o_1025a140_1 *)(&self->p_720), (struct o_100186c0_v21 *)eax, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t287 = (*out_edx);
    eax = t286;
    edx = t287;
E_100c078c:;
    goto L_100c1041;
L_100c0791:;
E_100c0791:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), out_edx);
E_100c07a1:;
    t276 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
    l_174 = t276;
    *out_eax = t276;
    *out_edx = self->f_4;
    t277 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_10621950;
        t278 = (DmsgText_call_helper_indirect_e(t276, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t279 = (*out_edx);
    eax = t278;
    edx = t279;
E_100c07bf:;
    l_174 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t280 = ((XI_AT(-376) DmsgText_AppendStringNode(0u, (struct o_1025a140_1 *)(&self->p_720), (struct o_100186c0_v21 *)eax, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t281 = (*out_edx);
    eax = t280;
    edx = t281;
E_100c07cb:;
    goto L_100c1041;
L_100c07d0:;
E_100c07d0:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&self->a_50[0]);
    t269 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), edx, out_edx);
    t270 = (*out_ecx);
    eax = t269;
    ecx = t270;
E_100c07e0:;
    t271 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
    l_180.f_0 = t271;
    edx = t271;
    loc_180 = t271;
L_100c07e6:;
E_100c07e6:;
    l_184.f_0 = 0x14u;
    *out_eax = eax;
    *out_edx = edx;
    t272 = StringPageDestroyAll((void *)(*out_ecx), loc_180, (*out_edx), 0x14u, loc_180, &pnx_callee_eax, out_ecx, out_edx);
    t273 = (*out_edx);
    eax = t272;
    edx = t273;
E_100c07ed:;
    l_174 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t274 = ((XI_AT(-376) DmsgText_AppendStringNode(0u, (struct o_1025a140_1 *)(&self->p_720), (struct o_100186c0_v21 *)eax, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t275 = (*out_edx);
    eax = t274;
    edx = t275;
E_100c07fc:;
    goto L_100c1041;
L_100c0801:;
E_100c0801:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), edx, out_edx);
    t267 = (*out_ecx);
    ecx = t267;
E_100c0811:;
    t268 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
    l_180.f_0 = t268;
    eax = t268;
    edx = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
    loc_180 = t268;
    goto L_100c07e6;
L_100c0823:;
E_100c0823:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t237 = (*out_edx);
    edx = t237;
E_100c0833:;
    if (((uint8_t)((struct o_1004e8d0_v8795 *)&l_160.p_14)->f_0_4) == 0x33u)
    {
    E_100c086c:;
        eax = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
    }
    else
    {
        eax = ((uint8_t)((struct o_1004e8d0_v8795 *)&l_160.p_14)->f_0_4) - 0x33u;
    E_100c0844:;
        if (eax == 1u)
        {
        E_100c085b:;
            eax = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
            edx = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_100c0847:;
            if (eax != 1u)
            {
            E_100c0873:;
                eax = ((struct o_1004e8d0_v8795 *)&l_160.p_14)->f_0_4;
            }
            else
            {
            E_100c084a:;
                eax = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
            }
        }
    }
E_100c0877:;
    l_174 = (uint32_t)((uint32_t)eax + 0xe000u);
    l_178 = (uintptr_t)((&l_160.a_4[0]));
    *(&l_160.a_4[0]) = 0u;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax + 0xe000u;
    *out_ecx = (uintptr_t)self;
    t238 = (XI_AT(-380) XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber((&l_160.a_4[0]), (uint32_t)eax + 0xe000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t239 = (*out_ecx);
    eax = t238;
    ecx = t239;
E_100c0891:;
    l_174 = 8u;
    l_178 = (uintptr_t)(&l_160);
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = (uint8_t)eax;
    t240 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_160), 8u, (*out_eax), ecx, &pnx_callee_eax, out_ecx);
    t241 = (*out_edx);
    eax = t240;
    edx = t241;
E_100c08a4:;
    *((uint8_t *)((unsigned char *)&l_160.f_0 + 2)) = (uint8_t)0u;
    if (edx != 0)
    {
        goto L_100c08c0;
    }
E_100c08b0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t242 = (DmsgText_store_members_indirect_a((uint32_t *)(&self->p_720), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t243 = (*out_edx);
    eax = t242;
    edx = t243;
E_100c08bb:;
    goto L_100c1041;
L_100c08c0:;
E_100c08c0:;
    if ((*(&l_160.a_4[0])) == 0)
    {
        goto L_100c0fc3;
    }
    edi = *(&l_160.a_4[0]);
E_100c08cc:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t244 = *((uintptr_t *)edi);
    t245 = XI_CALL_AT(-368, (uintptr_t)((struct o_1000d400_0 *)t244)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t246 = (*out_edx);
    eax = t245;
    edx = t246;
E_100c08d3:;
    l_174 = (uintptr_t)(&l_160);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_720), (struct o_100be760_v2000 *)(&l_160), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    ebx = eax;
E_100c08e7:;
    l_174 = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
    *out_eax = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
    t247 = XI_CALL_AT(-368, (uintptr_t)((struct o_100057d0_t3 *)edi)->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)edi), (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1])));
    eax = t247;
E_100c08f3:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t248 = *((uintptr_t *)edi);
    t249 = XI_CALL_AT(-368, (uintptr_t)((struct o_100030c0_v5 *)t248)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t250 = (*out_edx);
    eax = t249;
    edx = t250;
E_100c08fa:;
    t251 = (-(eax != 0)) + 2u;
    l_174 = t251;
    *out_eax = t251;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t252 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_n23115 *)&l_160.a_4[1])), &pnx_callee_eax), pnx_callee_eax);
    }
    t253 = (*out_edx);
    eax = t252;
    edx = t253;
E_100c090b:;
    l_178 = (uintptr_t)((struct o_100be760_v2000 *)eax);
    l_17c.f_0 = ebx;
    l_180.f_0 = 3u;
    *out_edx = edx;
    ((XI_AT(-388) DmsgText_AppendIdString((struct o_10259340_1 *)(&self->p_720), l_174, 3u, ebx, ((struct o_100be760_v2000 *)eax), (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t254 = (*out_ecx);
    t255 = (*out_edx);
    ecx = t254;
    edx = t255;
E_100c0916:;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t256 = (game_compute_indirect((struct o_100be690_0 *)(&l_160), &pnx_callee_eax), pnx_callee_eax);
    }
    t257 = (*out_edx);
    eax = t256;
    edx = t257;
E_100c0920:;
    *((uint8_t *)((unsigned char *)&l_160.f_0 + 2)) = (uint8_t)0u;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t258 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_720), (struct o_100be760_v2000 *)(&l_160), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t259 = (*out_edx);
    eax = t258;
    edx = t259;
E_100c0934:;
    goto L_100c1041;
L_100c0939:;
E_100c0939:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a)));
    l_178 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_17c.f_0 = (uintptr_t)(&arg1->p_1);
    l_180.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = ecx;
    t226 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))), out_edx);
    t227 = (*out_ecx);
    t228 = (*out_edx);
    eax = t226;
    ecx = t227;
    edx = t228;
E_100c094e:;
    t229 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    l_178 = (uintptr_t)t229;
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t229, (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))), (uintptr_t)t229, edx, out_edx);
E_100c095a:;
    t230 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))));
    l_174 = t230;
    t231 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
    l_178 = t231;
    l_17c.f_0 = (uintptr_t)(((struct o_100c0500_v2409 *)&l_160.a_44[0]));
    *out_eax = self->f_4;
    *out_edx = (uintptr_t)(((struct o_100c0500_v2409 *)&l_160.a_44[0]));
    t232 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t233 = (XI_AT(-384) XiAtelMess_do_GetRowInfo(0u, (struct o_10157050_1 *)g_10578768, ((struct o_100c0500_v2409 *)&l_160.a_44[0]), t231, t230, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10157050_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t234 = (*out_edx);
    eax = t233;
    edx = t234;
E_100c0983:;
    if (eax == 0)
    {
        goto L_100c0fc3;
    }
E_100c098b:;
    l_174 = (uintptr_t)(((struct o_100c0500_v2409 *)&l_160.a_44[0]));
    *out_eax = (uintptr_t)(((struct o_100c0500_v2409 *)&l_160.a_44[0]));
    *out_edx = edx;
    t235 = (XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_ctor((struct o_10259820_0 *)(&self->p_720), (struct o_1011e360_v74 *)(((struct o_100c0500_v2409 *)&l_160.a_44[0])), (*out_eax), (*out_ebx), (*out_edx), (*out_esi), out_edx));
    t236 = (*out_edx);
    eax = t235;
    edx = t236;
E_100c099b:;
    goto L_100c1041;
L_100c09a0:;
E_100c09a0:;
    t218 = self->f_48;
    l_174 = t218;
    t219 = self->f_10;
    l_178 = t219;
    t220 = self->f_40;
    l_17c.f_0 = t220;
    if (self->f_30 == 0u)
    {
        eax = t220;
        edx = t219;
        loc_174 = t218;
        loc_178 = t219;
        loc_17c = t220;
    E_100c09c3:;
        t223 = (self->f_18 != 1u) + 3u;
        l_180.f_0 = t223;
        *out_eax = eax;
        *out_edx = edx;
        t224 = ((XI_AT(-388) DmsgText_AppendIdString((struct o_10259340_1 *)(&self->p_720), loc_174, t223, loc_17c, ((struct o_100be760_v2000 *)loc_178), (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t225 = (*out_edx);
        eax = t224;
        edx = t225;
    E_100c09dc:;
    }
    else
    {
        eax = t220;
        edx = t219;
        loc_174 = t218;
        loc_178 = t219;
        loc_17c = t220;
    E_100c09b3:;
        *out_eax = eax;
        *out_edx = edx;
        t221 = ((XI_AT(-384) XiAtelMess_MesDecode_step_ctor_step_HasNoHead((struct o_10259340_1 *)(&self->p_720), loc_17c, ((struct o_100be760_v2000 *)loc_178), loc_174, (*out_eax), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t222 = (*out_edx);
        eax = t221;
        edx = t222;
    E_100c09be:;
    }
    goto L_100c1041;
L_100c09e1:;
E_100c09e1:;
    t210 = self->f_4c;
    l_174 = t210;
    t211 = self->f_14;
    l_178 = t211;
    t212 = self->f_44;
    l_17c.f_0 = t212;
    if (self->f_34 == 0u)
    {
        eax = t211;
        loc_174 = t210;
        loc_178 = t211;
        loc_17c = t212;
    E_100c0a04:;
        t215 = (self->f_1c != 1u) + 3u;
        l_180.f_0 = t215;
        *out_eax = eax;
        *out_edx = t215;
        t216 = ((XI_AT(-388) DmsgText_AppendIdString((struct o_10259340_1 *)(&self->p_720), loc_174, t215, loc_17c, ((struct o_100be760_v2000 *)loc_178), (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t217 = (*out_edx);
        eax = t216;
        edx = t217;
    E_100c0a17:;
    }
    else
    {
        eax = t211;
        edx = t210;
        loc_174 = t210;
        loc_178 = t211;
        loc_17c = t212;
    E_100c09fa:;
        *out_eax = eax;
        *out_edx = edx;
        t213 = ((XI_AT(-384) XiAtelMess_MesDecode_step_ctor_step_HasNoHead((struct o_10259340_1 *)(&self->p_720), loc_17c, ((struct o_100be760_v2000 *)loc_178), loc_174, (*out_eax), (*out_ebp), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t214 = (*out_edx);
        eax = t213;
        edx = t214;
    E_100c09ff:;
    }
    goto L_100c1041;
L_100c0a1c:;
E_100c0a1c:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a)));
    l_178 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8)));
    l_17c.f_0 = (uintptr_t)(&arg1->p_1);
    l_180.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8)));
    *out_edx = edx;
    t157 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), (struct o_100384b0_v27 *)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))), out_edx);
    t158 = (*out_ecx);
    t159 = (*out_edx);
    eax = t157;
    ecx = t158;
    edx = t159;
E_100c0a34:;
    t160 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    l_178 = (uintptr_t)t160;
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t160, (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))), (uintptr_t)t160, edx, out_edx);
    t161 = (*out_edx);
    edx = t161;
E_100c0a40:;
    *(&l_160.a_4[0]) = 0u;
    t162 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))));
    l_174 = t162;
    if (((uint8_t)ebx) != 0x22u)
    {
        eax = t162;
        loc_174 = t162;
    E_100c0a66:;
        l_178 = (uintptr_t)((&l_160.a_4[0]));
        *out_ebx = ebx;
        *out_eax = eax;
        t165 = (XI_AT(-380) XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance((struct o_100c04a0_0 *)self, (&l_160.a_4[0]), loc_174, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx));
        t166 = (*out_ecx);
        eax = t165;
        ecx = t166;
    E_100c0a72:;
        l_174 = 3u;
        loc_174 = 3u;
    }
    else
    {
        eax = t162;
        loc_174 = t162;
    E_100c0a56:;
        l_178 = (uintptr_t)((&l_160.a_4[0]));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        t163 = (XI_AT(-380) XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber((&l_160.a_4[0]), loc_174, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
        t164 = (*out_ecx);
        eax = t163;
        ecx = t164;
    E_100c0a62:;
        l_174 = 2u;
        loc_174 = 2u;
    }
E_100c0a74:;
    l_178 = (uintptr_t)(&l_160);
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = (uint8_t)eax;
    t167 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_160), loc_174, (*out_eax), ecx, &pnx_callee_eax, out_ecx);
    t168 = (*out_edx);
    eax = t167;
    edx = t168;
E_100c0a85:;
    *((uint8_t *)((unsigned char *)&l_160.f_0 + 2)) = (uint8_t)0u;
    if (edx != 0)
    {
        goto L_100c0aa1;
    }
E_100c0a91:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t169 = (DmsgText_store_members_indirect_a((uint32_t *)(&self->p_720), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t170 = (*out_edx);
    eax = t169;
    edx = t170;
E_100c0a9c:;
    goto L_100c1041;
L_100c0aa1:;
E_100c0aa1:;
    if ((*(&l_160.a_4[0])) == 0)
    {
        goto L_100c0fc3;
    }
    edi = *(&l_160.a_4[0]);
E_100c0aad:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t171 = *((uintptr_t *)edi);
    t172 = XI_CALL_AT(-368, (uintptr_t)((struct o_1000d400_0 *)t171)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t173 = (*out_edx);
    eax = t172;
    edx = t173;
E_100c0ab4:;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t174 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_720), (struct o_100be760_v2000 *)(&l_160), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t175 = (*out_edx);
    edx = t175;
    ebx = eax;
    eax = t174;
E_100c0ac8:;
    if ((*(uint8_t *)((unsigned char *)&l_160 + XI_BY(0x80, 0xc8))) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_160 + XI_BY(0x80, 0xc8)));
    E_100c0afd:;
        if (((uint8_t)eax) != 1u)
        {
            eax = ((struct o_100013c0_t3 *)edi)->f_0;
        E_100c0b2b:;
            *out_eax = (uintptr_t)((struct o_100446a0_v319 *)eax);
            *out_edx = edx;
            t190 = XI_CALL_AT(-368, (uintptr_t)((struct o_100446a0_v319 *)eax)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u);
            t191 = (*out_edx);
            eax = t190;
            edx = t191;
        E_100c0b30:;
            l_174 = eax;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
                t192 = ((XI_AT(-376) XiString_Assign_cstr(eax, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            eax = t192;
        E_100c0b3a:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)edi));
            t193 = *((struct o_100013c0_v172 **)edi);
            t194 = XI_CALL_AT(-368, (uintptr_t)(*(uint32_t *)((unsigned char *)t193 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)edi), (uintptr_t)0u, 0u);
            t195 = (*out_edx);
            eax = t194;
            edx = t195;
        E_100c0b41:;
            t196 = (-(eax != 0)) + 2u;
            l_174 = t196;
            *out_eax = t196;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t197 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_n23115 *)&l_160.a_4[1])), &pnx_callee_eax), pnx_callee_eax);
            }
            t198 = (*out_edx);
            eax = t197;
            edx = t198;
        E_100c0b52:;
            l_178 = eax;
            *out_eax = (uintptr_t)(*((struct o_10028cd0_v255 **)edi));
            t199 = *((struct o_10028cd0_v255 **)edi);
            t200 = XI_CALL_AT(-376, (uintptr_t)t199->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10028cd0_v255 **)edi), (uintptr_t)0u, 0u);
            eax = t200;
        E_100c0b5a:;
            l_17c.f_0 = eax;
            *out_eax = eax;
            *out_edx = *((uintptr_t *)edi);
            t201 = *((uintptr_t *)edi);
            t202 = XI_CALL_AT(-380, (uintptr_t)((struct o_10005a40_v6463 *)t201)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
            t203 = (*out_edx);
            eax = t202;
            edx = t203;
        E_100c0b62:;
            l_180.f_0 = eax;
            loc_178 = l_178;
            loc_17c = l_17c.f_0;
            loc_180 = eax;
        }
        else
        {
            eax = ((struct o_100013c0_t3 *)edi)->f_0;
        E_100c0b03:;
            l_174 = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
            *out_eax = (uintptr_t)((struct o_100083d0_v160 *)eax);
            t183 = XI_CALL_AT(-368, (uintptr_t)((struct o_100083d0_v160 *)eax)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1])));
            eax = t183;
        E_100c0b0d:;
            *out_eax = eax;
            *out_edx = *((uintptr_t *)edi);
            t184 = *((uintptr_t *)edi);
            t185 = XI_CALL_AT(-368, (uintptr_t)((struct o_100030c0_v5 *)t184)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
            t186 = (*out_edx);
            eax = t185;
            edx = t186;
        E_100c0b14:;
            t187 = (-(eax != 0)) + 2u;
            l_174 = t187;
            *out_eax = t187;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t188 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_n23115 *)&l_160.a_4[1])), &pnx_callee_eax), pnx_callee_eax);
            }
            t189 = (*out_edx);
            eax = t188;
            edx = t189;
        E_100c0b25:;
            l_178 = eax;
            l_17c.f_0 = ebx;
            l_180.f_0 = 4u;
            loc_178 = eax;
            loc_17c = ebx;
            loc_180 = 4u;
        }
    }
    else
    {
    E_100c0ad3:;
        l_174 = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
        *out_eax = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
        t176 = XI_CALL_AT(-368, (uintptr_t)((struct o_100057d0_t3 *)edi)->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)edi), (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1])));
        eax = t176;
    E_100c0adf:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)edi);
        t177 = *((uintptr_t *)edi);
        t178 = XI_CALL_AT(-368, (uintptr_t)((struct o_100030c0_v5 *)t177)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
        t179 = (*out_edx);
        eax = t178;
        edx = t179;
    E_100c0ae6:;
        t180 = (-(eax != 0)) + 2u;
        l_174 = t180;
        *out_eax = t180;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t181 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_n23115 *)&l_160.a_4[1])), &pnx_callee_eax), pnx_callee_eax);
        }
        t182 = (*out_edx);
        eax = t181;
        edx = t182;
    E_100c0af7:;
        l_178 = eax;
        l_17c.f_0 = ebx;
        l_180.f_0 = 3u;
        loc_178 = eax;
        loc_17c = ebx;
        loc_180 = 3u;
    }
E_100c0b63:;
    *out_edx = edx;
    ((XI_AT(-388) DmsgText_AppendIdString((struct o_10259340_1 *)(&self->p_720), l_174, loc_180, loc_17c, ((struct o_100be760_v2000 *)loc_178), (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t204 = (*out_ecx);
    t205 = (*out_edx);
    ecx = t204;
    edx = t205;
E_100c0b6a:;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t206 = (game_compute_indirect((struct o_100be690_0 *)(&l_160), &pnx_callee_eax), pnx_callee_eax);
    }
    t207 = (*out_edx);
    eax = t206;
    edx = t207;
E_100c0b74:;
    *((uint8_t *)((unsigned char *)&l_160.f_0 + 2)) = (uint8_t)0u;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t208 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_720), (struct o_100be760_v2000 *)(&l_160), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t209 = (*out_edx);
    eax = t208;
    edx = t209;
E_100c0b88:;
    goto L_100c1041;
L_100c0b8d:;
E_100c0b8d:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a)));
    l_178 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_17c.f_0 = (uintptr_t)(&arg1->p_1);
    l_180.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = ecx;
    t120 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))), out_edx);
    t121 = (*out_ecx);
    t122 = (*out_edx);
    eax = t120;
    ecx = t121;
    edx = t122;
E_100c0ba2:;
    t123 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    l_178 = (uintptr_t)t123;
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t123, (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))), (uintptr_t)t123, edx, out_edx);
E_100c0bae:;
    t124 = *(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28));
    t125 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x1a, 0x2a))));
    l_174 = t125;
    l_178 = (uintptr_t)((&l_160.a_4[0]));
    t126 = ((int16_t)t124) > 1;
    ((struct o_1004e8d0_v8795 *)&l_160.p_14)->f_0_4 = t126;
    *out_ebx = (uintptr_t)(&self->a_50[0]);
    *out_eax = (uintptr_t)((&l_160.a_4[0]));
    *out_edx = t125;
    t127 = (XI_AT(-380) XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber((&l_160.a_4[0]), t125, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t128 = (*out_edx);
    eax = t127;
    edx = t128;
E_100c0bd1:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c0be5;
    }
E_100c0bd5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t129 = (DmsgText_store_members_indirect_a((uint32_t *)(&self->p_720), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t130 = (*out_edx);
    eax = t129;
    edx = t130;
E_100c0be0:;
    goto L_100c1041;
L_100c0be5:;
E_100c0be5:;
    if ((*(&l_160.a_4[0])) == 0)
    {
        goto L_100c0fc3;
    }
    edi = *(&l_160.a_4[0]);
E_100c0bf1:;
    l_174 = 2u;
    l_178 = (uintptr_t)(&l_160);
    *out_eax = eax;
    t131 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_160), 2u, (*out_eax), (uintptr_t)(&l_160), &pnx_callee_eax, out_ecx);
    eax = t131;
E_100c0bfd:;
    l_174 = (uintptr_t)(&l_160);
    *((uint8_t *)((unsigned char *)&l_160.f_0 + 2)) = (uint8_t)0u;
    *out_edx = (uintptr_t)(&l_160);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_720), (struct o_100be760_v2000 *)(&l_160), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t132 = (*out_edx);
    edx = t132;
E_100c0c17:;
    *out_eax = (uintptr_t)(*((struct o_1000d400_0 **)edi));
    *out_edx = edx;
    t133 = *((struct o_1000d400_0 **)edi);
    t134 = XI_CALL_AT(-368, (uintptr_t)t133->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000d400_0 **)edi), (uintptr_t)0u, 0u);
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_100c0c1e:;
    if (((struct o_1004e8d0_v8795 *)&l_160.p_14)->f_0_4 != 0u)
    {
        ebx = eax;
    E_100c0c52:;
        l_174 = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
        *out_eax = (uintptr_t)(*((struct o_100083d0_v160 **)edi));
        t143 = *((struct o_100083d0_v160 **)edi);
        t144 = XI_CALL_AT(-368, (uintptr_t)t143->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100083d0_v160 **)edi), (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1])));
        eax = t144;
    E_100c0c5e:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)edi);
        t145 = *((uintptr_t *)edi);
        t146 = XI_CALL_AT(-368, (uintptr_t)((struct o_100030c0_v5 *)t145)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
        t147 = (*out_edx);
        eax = t146;
        edx = t147;
    E_100c0c65:;
        t148 = (-(eax != 0)) + 2u;
        l_174 = t148;
        *out_eax = t148;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t149 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_n23115 *)&l_160.a_4[1])), &pnx_callee_eax), pnx_callee_eax);
        }
        t150 = (*out_edx);
        eax = t149;
        edx = t150;
    E_100c0c76:;
        l_178 = eax;
        l_17c.f_0 = ebx;
        l_180.f_0 = 4u;
        loc_178 = eax;
        loc_17c = ebx;
        loc_180 = 4u;
    }
    else
    {
        ebx = eax;
    E_100c0c28:;
        l_174 = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
        *out_eax = (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1]));
        t136 = XI_CALL_AT(-368, (uintptr_t)((struct o_100057d0_t3 *)edi)->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)edi), (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n23115 *)&l_160.a_4[1])));
        eax = t136;
    E_100c0c34:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)edi);
        t137 = *((uintptr_t *)edi);
        t138 = XI_CALL_AT(-368, (uintptr_t)((struct o_100030c0_v5 *)t137)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
        t139 = (*out_edx);
        eax = t138;
        edx = t139;
    E_100c0c3b:;
        t140 = (-(eax != 0)) + 2u;
        l_174 = t140;
        *out_eax = t140;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t141 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_n23115 *)&l_160.a_4[1])), &pnx_callee_eax), pnx_callee_eax);
        }
        t142 = (*out_edx);
        eax = t141;
        edx = t142;
    E_100c0c4c:;
        l_178 = eax;
        l_17c.f_0 = ebx;
        l_180.f_0 = 3u;
        loc_178 = eax;
        loc_17c = ebx;
        loc_180 = 3u;
    }
E_100c0c7a:;
    *out_edx = edx;
    ((XI_AT(-388) DmsgText_AppendIdString((struct o_10259340_1 *)(&self->p_720), l_174, loc_180, loc_17c, ((struct o_100be760_v2000 *)loc_178), (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t151 = (*out_ecx);
    t152 = (*out_edx);
    ecx = t151;
    edx = t152;
E_100c0c81:;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t153 = (game_compute_indirect((struct o_100be690_0 *)(&l_160), &pnx_callee_eax), pnx_callee_eax);
    }
    t154 = (*out_edx);
    eax = t153;
    edx = t154;
E_100c0c8b:;
    *((uint8_t *)((unsigned char *)&l_160.f_0 + 2)) = (uint8_t)0u;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t155 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_720), (struct o_100be760_v2000 *)(&l_160), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t156 = (*out_edx);
    eax = t155;
    edx = t156;
E_100c0c9f:;
    goto L_100c1041;
L_100c0ca4:;
E_100c0ca4:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = ecx;
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), out_edx);
    t85 = (*out_ecx);
    t86 = (*out_edx);
    ecx = t85;
    edx = t86;
E_100c0cb4:;
    if (((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))))) != 0u)
    {
        eax = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
        goto L_100c0cd0;
    }
    eax = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
E_100c0cc0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t87 = (DmsgText_store_members_indirect_a((uint32_t *)(&self->p_720), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
E_100c0ccb:;
    goto L_100c1041;
L_100c0cd0:;
E_100c0cd0:;
    l_174 = (uintptr_t)(&self->f_754);
    l_178 = eax;
    {
        l_178 = eax;
        l_174 = (uintptr_t)(&self->f_754);
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t89 = ((XI_AT(-380) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_100c0cdd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t91 = (XI_AT(-380) TargetMenu_IndexOf_wrapper(0u, (struct o_100be060_v950 *)eax, l_178, l_174, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_100c0ce4:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c0fc3;
    }
E_100c0cec:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t93 = (TargetMenu_get_member_indirect_c((struct o_101554f0_0 *)(&self->f_754), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_100c0cf3:;
    if (eax != 0)
    {
    E_100c0d03:;
        l_174 = 2u;
        loc_174 = 2u;
    }
    else
    {
    E_100c0cff:;
        l_174 = 1u;
        loc_174 = 1u;
    }
E_100c0d05:;
    *out_eax = eax;
    *out_edx = edx;
    t95 = ((XI_AT(-376) DmsgText_AppendTypeTwo((struct o_102591a0_1 *)(&self->p_720), loc_174, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_100c0d0a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t97 = ((XI_AT(-372) XiAtelMess_MesDecode_step_ctor_step_AssignCStr_a(0u, (struct o_10259340_1 *)(&self->p_720), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t98 = (*out_edx);
    eax = t97;
    edx = t98;
E_100c0d11:;
    l_174 = 3u;
    l_178 = (uintptr_t)(&l_160);
    *out_eax = eax;
    t99 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_160), 3u, (*out_eax), (uintptr_t)(&l_160), &pnx_callee_eax, out_ecx);
    eax = t99;
E_100c0d1d:;
    *((uint8_t *)((unsigned char *)&l_160.f_0 + 2)) = (uint8_t)0u;
    l_174 = (uintptr_t)(&l_160);
    *out_edx = (uintptr_t)(&l_160);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_720), (struct o_100be760_v2000 *)(&l_160), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t100 = (*out_edx);
    edx = t100;
E_100c0d31:;
    *out_eax = (uintptr_t)self->f_754;
    t101 = self->f_754;
    t102 = XI_CALL_AT(-368, (uintptr_t)t101->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(&self->f_754), (uintptr_t)0u, 0u);
    eax = t102;
E_100c0d38:;
    *out_eax = (uintptr_t)((struct o_100013c0_v172 **)eax);
    *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)eax));
    t103 = *((struct o_100013c0_v172 **)eax);
    t104 = XI_CALL_AT(-368, (uintptr_t)(*(uint32_t *)((unsigned char *)t103 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)eax), (uintptr_t)0u, 0u);
    t105 = (*out_edx);
    edx = t105;
    edi = (uintptr_t)((struct o_100013c0_v172 **)eax);
    eax = t104;
E_100c0d41:;
    t106 = (-(eax != 0)) + 2u;
    l_174 = t106;
    *out_eax = (uintptr_t)(*((struct o_100446a0_v319 **)edi));
    t107 = *((struct o_100446a0_v319 **)edi);
    t108 = XI_CALL_AT(-372, (uintptr_t)t107->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100446a0_v319 **)edi), (uintptr_t)0u, 0u);
    eax = t108;
E_100c0d50:;
    l_178 = eax;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t109 = *((uintptr_t *)edi);
    t110 = XI_CALL_AT(-376, (uintptr_t)((struct o_10028cd0_v255 *)t109)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_100c0d58:;
    l_17c.f_0 = eax;
    *out_eax = (uintptr_t)(*((struct o_10005a40_v6463 **)edi));
    *out_edx = edx;
    t112 = *((struct o_10005a40_v6463 **)edi);
    t113 = XI_CALL_AT(-380, (uintptr_t)t112->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6463 **)edi), (uintptr_t)0u, 0u);
    t114 = (*out_edx);
    eax = t113;
    edx = t114;
E_100c0d60:;
    l_180.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t115 = ((XI_AT(-388) DmsgText_AppendIdString((struct o_10259340_1 *)(&self->p_720), l_174, eax, l_17c.f_0, (struct o_100be760_v2000 *)l_178, (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
E_100c0d68:;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t117 = (game_compute_indirect((struct o_100be690_0 *)(&l_160), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t117;
E_100c0d72:;
    *((uint8_t *)((unsigned char *)&l_160.f_0 + 2)) = (uint8_t)0u;
    l_174 = (uintptr_t)(&l_160);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_160);
    {
        pnx_callee_eax = (*out_eax);
        t118 = ((XI_AT(-376) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_720), (struct o_100be760_v2000 *)(&l_160), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t119 = (*out_edx);
    eax = t118;
    edx = t119;
E_100c0d86:;
    goto L_100c1041;
L_100c0d8b:;
E_100c0d8b:;
    if (((uint8_t)ebx) == 0x26u)
    {
        edi = (uintptr_t)(&arg1->p_1);
    }
    else
    {
    E_100c0d91:;
        l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8)));
        l_178 = (uintptr_t)(&arg1->p_1);
        l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
        *out_ecx = (uintptr_t)(&self->a_50[0]);
        t64 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), (struct o_100384b0_v27 *)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8))), out_edx);
        t65 = (*out_ecx);
        eax = t64;
        ecx = t65;
    E_100c0da3:;
        edi = (uintptr_t)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    }
E_100c0da8:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)((struct o_10001520_v178 *)edi);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)((struct o_10001520_v178 *)edi), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), out_edx);
    t66 = (*out_edx);
    edx = t66;
E_100c0db7:;
    if (((uint8_t)ebx) != 0x26u)
    {
        eax = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
        goto L_100c0e10;
    }
    eax = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
E_100c0dc4:;
    if (eax != 0)
    {
        goto L_100c0dd8;
    }
E_100c0dc8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (DmsgText_store_members_indirect_a((uint32_t *)(&self->p_720), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100c0dd3:;
    goto L_100c1041;
L_100c0dd8:;
E_100c0dd8:;
    l_174 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t69 = (uint32_t)(XI_AT(-376) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_100c0de4:;
    if (eax == 0)
    {
        goto L_100c0fc3;
    }
E_100c0dec:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t71 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_100c0df3:;
    if (eax != 0)
    {
        goto L_100c0e07;
    }
E_100c0df7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t73 = (DmsgText_store_members_indirect_a((uint32_t *)(&self->p_720), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_100c0e02:;
    goto L_100c1041;
L_100c0e07:;
E_100c0e07:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = *((uintptr_t *)eax);
    t75 = *((uintptr_t *)eax);
    t76 = XI_CALL_AT(-368, (uintptr_t)((struct o_1000d400_0 *)t75)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_100c0e0e:;
L_100c0e42:;
E_100c0e42:;
    if (eax != 0)
    {
    E_100c0e58:;
        self->f_6ed = (uint8_t)1u;
        self->f_6ec = (uint8_t)1u;
    }
    else
    {
    E_100c0e46:;
        self->f_6ed = (uint8_t)((uint8_t)eax);
        self->f_6ec = (uint8_t)1u;
    }
    goto L_100c1041;
L_100c0e10:;
E_100c0e10:;
    l_174 = eax;
    l_178 = (uintptr_t)((&l_160.a_4[0]));
    *out_ebx = ebx;
    *out_eax = (uintptr_t)((&l_160.a_4[0]));
    t78 = (XI_AT(-380) XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance((struct o_100c04a0_0 *)self, (&l_160.a_4[0]), eax, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx));
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_100c0e1d:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c0e31;
    }
E_100c0e21:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t80 = (DmsgText_store_members_indirect_a((uint32_t *)(&self->p_720), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_100c0e2c:;
    goto L_100c1041;
L_100c0e31:;
E_100c0e31:;
    if ((*(&l_160.a_4[0])) == 0)
    {
        goto L_100c0fc3;
    }
    ecx = *(&l_160.a_4[0]);
E_100c0e3d:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)ecx);
    t82 = *((uintptr_t *)ecx);
    t83 = XI_CALL_AT(-368, (uintptr_t)((struct o_10028cd0_v255 *)t82)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 0u);
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
    goto L_100c0e42;
L_100c0e6b:;
E_100c0e6b:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8)));
    l_17c.f_0 = (uintptr_t)(&arg1->p_1);
    l_180.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8)));
    *out_edx = edx;
    t28 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), (struct o_100384b0_v27 *)(((unsigned char *)&l_160 + XI_BY(0x80, 0xc8))), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_100c0e83:;
    t31 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    l_178 = (uintptr_t)t31;
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t31, (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)t31, edx, out_edx);
E_100c0e8f:;
    t32 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
    l_174 = t32;
    *out_eax = t32;
    *out_edx = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28))));
    t33 = *(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28));
    {
        pnx_callee_eax = (*out_eax);
        t34 = (XI_AT(-376) DmsgText_do_GetRowInfo(0u, (struct o_101c8150_1 *)(&g_10489948), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8150_1 *)(*out_esi), t32, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_100c0eac:;
    if (eax == 0)
    {
        goto L_100c0fc3;
    }
    edi = eax;
E_100c0eb6:;
    l_174 = 0u;
    l_178 = edi;
    l_17c.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_160.a_90[16]));
    *out_eax = eax;
    *out_edx = edx;
    t36 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_160.a_90[16])));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_100c0ecb:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)l_178, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_100c0ed2:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t40 = ((XI_AT(-372) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_160.a_90[16])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    ebp = eax;
    eax = t40;
E_100c0ee0:;
    l_174 = 1u;
    l_178 = edi;
    l_17c.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_160.a_90[0]));
    *out_eax = eax;
    *out_edx = (uintptr_t)(((struct o_100be760_v3108 *)&l_160.a_90[0]));
    t41 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_160.a_90[0])));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_100c0ef5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t43 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)l_178, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_100c0efc:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t45 = ((XI_AT(-372) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_160.a_90[0])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t46 = (*out_edx);
    edx = t46;
    ebx = eax;
    eax = t45;
E_100c0f0a:;
    t47 = *(uint8_t *)((unsigned char *)&l_160 + XI_BY(0x80, 0xc8));
    if (((int8_t)t47) >= 1)
    {
    E_100c0f53:;
        l_174 = 3u;
        l_178 = edi;
        l_17c.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_160.a_90[12]));
        *out_eax = eax;
        *out_edx = edx;
        t56 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_160.a_90[12])));
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
    E_100c0f68:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t58 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)l_178, 3u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t59 = (*out_edx);
        eax = t58;
        edx = t59;
    E_100c0f6f:;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            pnx_callee_esi = (*out_esi);
            t60 = ((XI_AT(-372) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_160.a_90[12])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t61 = (*out_edx);
        edx = t61;
        edi = eax;
        eax = t60;
    E_100c0f7d:;
        l_174 = ebx;
        l_178 = (uintptr_t)((struct o_100be760_v2000 *)edi);
        l_17c.f_0 = ebp;
        l_180.f_0 = 4u;
        *out_eax = eax;
        *out_edx = edx;
        t62 = ((XI_AT(-388) DmsgText_AppendIdString((struct o_10259340_1 *)(&self->p_720), ebx, 4u, ebp, ((struct o_100be760_v2000 *)edi), (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
    E_100c0f8d:;
    }
    else
    {
    E_100c0f14:;
        l_174 = 2u;
        l_178 = edi;
        l_17c.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_160.a_90[4]));
        *out_eax = (uintptr_t)(((struct o_100be760_v3108 *)&l_160.a_90[4]));
        *out_edx = edx;
        t48 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_160.a_90[4])));
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
    E_100c0f29:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t50 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)l_178, 2u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    E_100c0f30:;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            pnx_callee_esi = (*out_esi);
            t52 = ((XI_AT(-372) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_160.a_90[4])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t53 = (*out_edx);
        edx = t53;
        edi = eax;
        eax = t52;
    E_100c0f3e:;
        l_174 = ebx;
        l_178 = (uintptr_t)((struct o_100be760_v2000 *)edi);
        l_17c.f_0 = ebp;
        l_180.f_0 = 3u;
        *out_eax = eax;
        *out_edx = edx;
        t54 = ((XI_AT(-388) DmsgText_AppendIdString((struct o_10259340_1 *)(&self->p_720), ebx, 3u, ebp, ((struct o_100be760_v2000 *)edi), (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t55 = (*out_edx);
        eax = t54;
        edx = t55;
    E_100c0f4e:;
    }
    goto L_100c1041;
L_100c0f92:;
E_100c0f92:;
    l_174 = (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28)));
    l_178 = (uintptr_t)(&arg1->p_1);
    l_17c.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((unsigned char *)&l_160 + XI_BY(0x18, 0x28))), out_edx);
E_100c0fa2:;
    t19 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_160 + XI_BY(0x18, 0x28)))))];
    l_174 = t19;
    *out_eax = t19;
    *out_edx = self->f_4;
    t20 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-376) DmsgText_do_GetRowInfo(0u, (struct o_101c8150_1 *)(&g_10489948), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8150_1 *)(*out_esi), t19, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_100c0fbf:;
    if (eax != 0)
    {
        goto L_100c0ff6;
    }
L_100c0fc3:;
E_100c0fc3:;
    *out_eax = eax;
    *out_edx = edx;
    t260 = (XI_AT(-372) DmsgTextSubH_wraps_dtor((struct o_10258b00_0 *)(((struct o_n23116 *)&l_160.a_64[0])), (*out_edx), out_edx));
    t261 = (*out_edx);
    eax = t260;
    edx = t261;
E_100c0fcc:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t262 = (XI_AT(-372) DmsgTextSubG_wraps_dtor((struct o_10258a20_0 *)(((struct o_100c0500_v2409 *)&l_160.a_44[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t263 = (*out_edx);
    eax = t262;
    edx = t263;
E_100c0fd5:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t264 = (XI_AT(-372) XiString_dtor((uintptr_t)(((struct o_10018370_0 *)&l_160.a_38[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t265 = (*out_edx);
    eax = t264;
    edx = t265;
E_100c0fde:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t266 = (XI_AT(-372) XiString_dtor((uintptr_t)(((struct o_n23115 *)&l_160.a_4[1])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t266;
E_100c0fe7:;
    *out_ebx = l_164.f_0;
    *out_esi = l_16c.f_0;
    *out_edi = l_170.f_0;
    *out_ebp = l_168.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100c0ff6:;
E_100c0ff6:;
    l_174 = 0u;
    l_178 = eax;
    l_17c.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_160.a_90[8]));
    *out_eax = (uintptr_t)(((struct o_100be760_v3108 *)&l_160.a_90[8]));
    *out_edx = edx;
    t23 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_160.a_90[8])));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_100c100b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)l_178, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_100c1012:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-372) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_160.a_90[8])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_edx);
    edx = t27;
    edi = eax;
E_100c1020:;
    self->f_6ec = (uint8_t)1u;
    if (edi == 0)
    {
        eax = edi;
    E_100c103a:;
        self->f_6ed = (uint8_t)0u;
    }
    else
    {
        eax = edi;
    E_100c102e:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_100c1031:;
            self->f_6ed = (uint8_t)1u;
        }
    }
    goto L_100c1041;
    return 0u;
}

#undef fn_10312031
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_step_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) XiAtelMess_XiAtelMess_MesDecode_step_ctor(((a0) == 0x100c0515u ? 1u : (a0) == 0x100c051eu ? 2u : (a0) == 0x100c052du ? 3u : (a0) == 0x100c0536u ? 4u : (a0) == 0x100c053eu ? 5u : (a0) == 0x100c0558u ? 6u : (a0) == 0x100c056cu ? 7u : (a0) == 0x100c057du ? 8u : (a0) == 0x100c0588u ? 9u : (a0) == 0x100c059au ? 10u : (a0) == 0x100c05a9u ? 11u : (a0) == 0x100c05b6u ? 12u : (a0) == 0x100c05bbu ? 13u : (a0) == 0x100c05c8u ? 14u : (a0) == 0x100c05cdu ? 15u : (a0) == 0x100c05d9u ? 16u : (a0) == 0x100c05deu ? 17u : (a0) == 0x100c05ebu ? 18u : (a0) == 0x100c05f0u ? 19u : (a0) == 0x100c05fbu ? 20u : (a0) == 0x100c0600u ? 21u : (a0) == 0x100c060du ? 22u : (a0) == 0x100c0612u ? 23u : (a0) == 0x100c061eu ? 24u : (a0) == 0x100c0623u ? 25u : (a0) == 0x100c0630u ? 26u : (a0) == 0x100c0635u ? 27u : (a0) == 0x100c0642u ? 28u : (a0) == 0x100c0647u ? 29u : (a0) == 0x100c0657u ? 30u : (a0) == 0x100c0664u ? 31u : (a0) == 0x100c0670u ? 32u : (a0) == 0x100c0675u ? 33u : (a0) == 0x100c068bu ? 34u : (a0) == 0x100c06a1u ? 35u : (a0) == 0x100c06a6u ? 36u : (a0) == 0x100c06b6u ? 37u : (a0) == 0x100c06d9u ? 38u : (a0) == 0x100c06e9u ? 39u : (a0) == 0x100c06eeu ? 40u : (a0) == 0x100c0703u ? 41u : (a0) == 0x100c070fu ? 42u : (a0) == 0x100c0732u ? 43u : (a0) == 0x100c0741u ? 44u : (a0) == 0x100c074du ? 45u : (a0) == 0x100c0752u ? 46u : (a0) == 0x100c0762u ? 47u : (a0) == 0x100c0780u ? 48u : (a0) == 0x100c078cu ? 49u : (a0) == 0x100c0791u ? 50u : (a0) == 0x100c07a1u ? 51u : (a0) == 0x100c07bfu ? 52u : (a0) == 0x100c07cbu ? 53u : (a0) == 0x100c07d0u ? 54u : (a0) == 0x100c07e0u ? 55u : (a0) == 0x100c07e6u ? 56u : (a0) == 0x100c07edu ? 57u : (a0) == 0x100c07fcu ? 58u : (a0) == 0x100c0801u ? 59u : (a0) == 0x100c0811u ? 60u : (a0) == 0x100c0823u ? 61u : (a0) == 0x100c0833u ? 62u : (a0) == 0x100c0844u ? 63u : (a0) == 0x100c0847u ? 64u : (a0) == 0x100c084au ? 65u : (a0) == 0x100c085bu ? 66u : (a0) == 0x100c086cu ? 67u : (a0) == 0x100c0873u ? 68u : (a0) == 0x100c0877u ? 69u : (a0) == 0x100c0891u ? 70u : (a0) == 0x100c08a4u ? 71u : (a0) == 0x100c08b0u ? 72u : (a0) == 0x100c08bbu ? 73u : (a0) == 0x100c08c0u ? 74u : (a0) == 0x100c08ccu ? 75u : (a0) == 0x100c08d3u ? 76u : (a0) == 0x100c08e7u ? 77u : (a0) == 0x100c08f3u ? 78u : (a0) == 0x100c08fau ? 79u : (a0) == 0x100c090bu ? 80u : (a0) == 0x100c0916u ? 81u : (a0) == 0x100c0920u ? 82u : (a0) == 0x100c0934u ? 83u : (a0) == 0x100c0939u ? 84u : (a0) == 0x100c094eu ? 85u : (a0) == 0x100c095au ? 86u : (a0) == 0x100c0983u ? 87u : (a0) == 0x100c098bu ? 88u : (a0) == 0x100c099bu ? 89u : (a0) == 0x100c09a0u ? 90u : (a0) == 0x100c09b3u ? 91u : (a0) == 0x100c09beu ? 92u : (a0) == 0x100c09c3u ? 93u : (a0) == 0x100c09dcu ? 94u : (a0) == 0x100c09e1u ? 95u : (a0) == 0x100c09fau ? 96u : (a0) == 0x100c09ffu ? 97u : (a0) == 0x100c0a04u ? 98u : (a0) == 0x100c0a17u ? 99u : (a0) == 0x100c0a1cu ? 100u : (a0) == 0x100c0a34u ? 101u : (a0) == 0x100c0a40u ? 102u : (a0) == 0x100c0a56u ? 103u : (a0) == 0x100c0a62u ? 104u : (a0) == 0x100c0a66u ? 105u : (a0) == 0x100c0a72u ? 106u : (a0) == 0x100c0a74u ? 107u : (a0) == 0x100c0a85u ? 108u : (a0) == 0x100c0a91u ? 109u : (a0) == 0x100c0a9cu ? 110u : (a0) == 0x100c0aa1u ? 111u : (a0) == 0x100c0aadu ? 112u : (a0) == 0x100c0ab4u ? 113u : (a0) == 0x100c0ac8u ? 114u : (a0) == 0x100c0ad3u ? 115u : (a0) == 0x100c0adfu ? 116u : (a0) == 0x100c0ae6u ? 117u : (a0) == 0x100c0af7u ? 118u : (a0) == 0x100c0afdu ? 119u : (a0) == 0x100c0b03u ? 120u : (a0) == 0x100c0b0du ? 121u : (a0) == 0x100c0b14u ? 122u : (a0) == 0x100c0b25u ? 123u : (a0) == 0x100c0b2bu ? 124u : (a0) == 0x100c0b30u ? 125u : (a0) == 0x100c0b3au ? 126u : (a0) == 0x100c0b41u ? 127u : (a0) == 0x100c0b52u ? 128u : (a0) == 0x100c0b5au ? 129u : (a0) == 0x100c0b62u ? 130u : (a0) == 0x100c0b63u ? 131u : (a0) == 0x100c0b6au ? 132u : (a0) == 0x100c0b74u ? 133u : (a0) == 0x100c0b88u ? 134u : (a0) == 0x100c0b8du ? 135u : (a0) == 0x100c0ba2u ? 136u : (a0) == 0x100c0baeu ? 137u : (a0) == 0x100c0bd1u ? 138u : (a0) == 0x100c0bd5u ? 139u : (a0) == 0x100c0be0u ? 140u : (a0) == 0x100c0be5u ? 141u : (a0) == 0x100c0bf1u ? 142u : (a0) == 0x100c0bfdu ? 143u : (a0) == 0x100c0c17u ? 144u : (a0) == 0x100c0c1eu ? 145u : (a0) == 0x100c0c28u ? 146u : (a0) == 0x100c0c34u ? 147u : (a0) == 0x100c0c3bu ? 148u : (a0) == 0x100c0c4cu ? 149u : (a0) == 0x100c0c52u ? 150u : (a0) == 0x100c0c5eu ? 151u : (a0) == 0x100c0c65u ? 152u : (a0) == 0x100c0c76u ? 153u : (a0) == 0x100c0c7au ? 154u : (a0) == 0x100c0c81u ? 155u : (a0) == 0x100c0c8bu ? 156u : (a0) == 0x100c0c9fu ? 157u : (a0) == 0x100c0ca4u ? 158u : (a0) == 0x100c0cb4u ? 159u : (a0) == 0x100c0cc0u ? 160u : (a0) == 0x100c0ccbu ? 161u : (a0) == 0x100c0cd0u ? 162u : (a0) == 0x100c0cddu ? 163u : (a0) == 0x100c0ce4u ? 164u : (a0) == 0x100c0cecu ? 165u : (a0) == 0x100c0cf3u ? 166u : (a0) == 0x100c0cffu ? 167u : (a0) == 0x100c0d03u ? 168u : (a0) == 0x100c0d05u ? 169u : (a0) == 0x100c0d0au ? 170u : (a0) == 0x100c0d11u ? 171u : (a0) == 0x100c0d1du ? 172u : (a0) == 0x100c0d31u ? 173u : (a0) == 0x100c0d38u ? 174u : (a0) == 0x100c0d41u ? 175u : (a0) == 0x100c0d50u ? 176u : (a0) == 0x100c0d58u ? 177u : (a0) == 0x100c0d60u ? 178u : (a0) == 0x100c0d68u ? 179u : (a0) == 0x100c0d72u ? 180u : (a0) == 0x100c0d86u ? 181u : (a0) == 0x100c0d8bu ? 182u : (a0) == 0x100c0d91u ? 183u : (a0) == 0x100c0da3u ? 184u : (a0) == 0x100c0da8u ? 185u : (a0) == 0x100c0db7u ? 186u : (a0) == 0x100c0dc4u ? 187u : (a0) == 0x100c0dc8u ? 188u : (a0) == 0x100c0dd3u ? 189u : (a0) == 0x100c0dd8u ? 190u : (a0) == 0x100c0de4u ? 191u : (a0) == 0x100c0decu ? 192u : (a0) == 0x100c0df3u ? 193u : (a0) == 0x100c0df7u ? 194u : (a0) == 0x100c0e02u ? 195u : (a0) == 0x100c0e07u ? 196u : (a0) == 0x100c0e0eu ? 197u : (a0) == 0x100c0e10u ? 198u : (a0) == 0x100c0e1du ? 199u : (a0) == 0x100c0e21u ? 200u : (a0) == 0x100c0e2cu ? 201u : (a0) == 0x100c0e31u ? 202u : (a0) == 0x100c0e3du ? 203u : (a0) == 0x100c0e42u ? 204u : (a0) == 0x100c0e46u ? 205u : (a0) == 0x100c0e58u ? 206u : (a0) == 0x100c0e6bu ? 207u : (a0) == 0x100c0e83u ? 208u : (a0) == 0x100c0e8fu ? 209u : (a0) == 0x100c0eacu ? 210u : (a0) == 0x100c0eb6u ? 211u : (a0) == 0x100c0ecbu ? 212u : (a0) == 0x100c0ed2u ? 213u : (a0) == 0x100c0ee0u ? 214u : (a0) == 0x100c0ef5u ? 215u : (a0) == 0x100c0efcu ? 216u : (a0) == 0x100c0f0au ? 217u : (a0) == 0x100c0f14u ? 218u : (a0) == 0x100c0f29u ? 219u : (a0) == 0x100c0f30u ? 220u : (a0) == 0x100c0f3eu ? 221u : (a0) == 0x100c0f4eu ? 222u : (a0) == 0x100c0f53u ? 223u : (a0) == 0x100c0f68u ? 224u : (a0) == 0x100c0f6fu ? 225u : (a0) == 0x100c0f7du ? 226u : (a0) == 0x100c0f8du ? 227u : (a0) == 0x100c0f92u ? 228u : (a0) == 0x100c0fa2u ? 229u : (a0) == 0x100c0fbfu ? 230u : (a0) == 0x100c0fc3u ? 231u : (a0) == 0x100c0fccu ? 232u : (a0) == 0x100c0fd5u ? 233u : (a0) == 0x100c0fdeu ? 234u : (a0) == 0x100c0fe7u ? 235u : (a0) == 0x100c0ff6u ? 236u : (a0) == 0x100c100bu ? 237u : (a0) == 0x100c1012u ? 238u : (a0) == 0x100c1020u ? 239u : (a0) == 0x100c102eu ? 240u : (a0) == 0x100c1031u ? 241u : (a0) == 0x100c103au ? 242u : (a0) == 0x100c1041u ? 243u : (a0) == 0x100c104eu ? 244u : (a0) == 0x100c1052u ? 245u : (a0) == 0x100c106cu ? 246u : (a0) == 0x100c1078u ? 247u : (a0) == 0x100c107fu ? 248u : (a0) == 0x100c108cu ? 249u : (a0) == 0x100c1099u ? 250u : (a0) == 0x100c10a9u ? 251u : (a0) == 0x100c10b2u ? 252u : (a0) == 0x100c10bbu ? 253u : (a0) == 0x100c10c4u ? 254u : (a0) == 0x100c10cdu ? 255u : 0u), (struct o_100c0500_1 *)(uintptr_t)(a1), (struct o_100bdc50_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_100c0500_1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
