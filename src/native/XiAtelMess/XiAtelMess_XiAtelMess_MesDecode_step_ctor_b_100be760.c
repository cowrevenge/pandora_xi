/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100be760 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_b_100be760.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "DmsgCodeNode_forward_indirect_shared_step_10259ea0.h"
#include "DmsgCodeNode_store_members_indirect_10259ed0.h"
#include "DmsgTextSubE_wraps_dtor_10258860.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_call_helper_indirect_101673e0.h"
#include "DmsgText_call_helper_indirect_a_101673f0.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaBuffData_ctor_wrapper_g_102588a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenuEntry_dtor_10155100.h"
#include "TargetMenu_GetMember14_101552d0.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_c_10155160.h"
#include "TargetMenu_get_member_indirect_a_10155300.h"
#include "XiAtelMess_MesDecode_step_ctor_b_inner_step_101552e0.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_1025a470.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a_1025a140.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_b_1025a0e0.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_GetInstance_100be700.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_GetItemDataMenber_100be6a0.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b_102273f0.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_g_10227390.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_1025a400.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_10259f50.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_1025a380.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a_1025a2f0.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_a_101c8200.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_b_100be680.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"
#include "XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0.h"
#include "XiAtelMess_do_GetRowInfo_10157050.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "file_buffer_release_data_10257b40.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "game_compute_indirect_100be690.h"
#include "ptr_is_null_10259f40.h"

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
uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_b(uint32_t pnx_entry, struct o_100be760_1 *self, struct o_100bdc50_2 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100be760_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_138 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100be760_v1811 **)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(uintptr_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_n23113 *)(uintptr_t)(xi_my + (-276)))
#define l_ec (*(struct o_100be760_v1882 *)(uintptr_t)(xi_my + (-236)))
#else
    struct o_100013c0_t3 l_138;
    struct o_10005a40_v6146 l_134;
    struct o_10005a40_v6146 l_130;
    struct o_100be760_v1811 *l_12c;
    uintptr_t l_128;
    struct o_10005a40_v6146 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6146 l_118;
    struct o_n23113 l_114;
    struct o_100be760_v1882 l_ec;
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
    uintptr_t loc_128;
    uintptr_t loc_12c;
    uintptr_t loc_130;
    uintptr_t loc_134;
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
    uint32_t t11;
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
    uint32_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uint32_t t132;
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
    uint32_t t143;
    struct o_100057d0_v234 *t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uint32_t t15;
    uintptr_t t150;
    struct o_1000d400_0 *t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    struct o_100446a0_v319 *t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    struct o_100013c0_v172 *t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uint32_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uint32_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    struct o_100446a0_v319 *t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    struct o_10005a40_v6463 *t187;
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
    uint32_t t212;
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
    uint32_t t227;
    uintptr_t t228;
    uintptr_t t229;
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
    uint32_t t25;
    uintptr_t t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uintptr_t t257;
    uint32_t t258;
    uint32_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uint32_t t264;
    uintptr_t t265;
    uint32_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uint32_t t27;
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
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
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
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_100013c0_v172 *t64;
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
    uint32_t t75;
    uint32_t t76;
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
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    struct o_10001520_v178 *t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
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
            in_edi = l_124.f_0;
            in_esi = l_120.f_0;
            in_ebp = l_11c.f_0;
            *out_ebp = l_11c.f_0;
            *out_edi = l_124.f_0;
            *out_esi = l_120.f_0;
            goto E_100be775;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be77e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be7a4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100be7bf;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be7d9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be7de;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be7e9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be806;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be815;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100be822;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be827;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be837;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be83f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be850;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be85f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100be864;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100be871;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be876;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_12c = (uintptr_t)l_12c;
            goto E_100be889;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be89f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8a4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8ab;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8ba;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8bf;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8c7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8ce;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8dd;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8e2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be8e8;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100be902;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be907;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be917;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be923;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100be945;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100be94d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100be952;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100be95b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100be964;
        case 39:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100be973;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be97a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_130 = l_130.f_0;
            goto E_100be988;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be991;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be996;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be9a6;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be9c6;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_130 = l_130.f_0;
            goto E_100be9d4;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100be9d9;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be9e9;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bea07;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bea13;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bea18;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bea28;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bea46;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bea52;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bea57;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bea67;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bea85;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bea91;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bea96;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beaa6;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100beaae;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beabe;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100beace;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bead5;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beae4;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100beae9;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beaf9;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb01;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb06;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb09;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb1a;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb2b;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb32;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb36;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb50;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb54;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb5f;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb64;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100beb6c;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100beb75;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100beb7e;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beb8d;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100beb99;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bebb3;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bebbc;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bebc3;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bebcb;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bebd3;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bebdb;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bebe5;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bebf2;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec02;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec0d;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec1c;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec23;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec34;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec45;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec49;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec5e;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec62;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec6d;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec72;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bec7a;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bec83;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bec8c;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bec9b;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100beca7;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100becc1;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100becca;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100becd3;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bece2;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bece9;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100becf1;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100becf9;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100becff;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed0b;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed12;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed1c;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bed24;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bed39;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed45;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed4d;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed50;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed6d;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed8a;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bed92;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beda7;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bedab;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bedb6;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bedbb;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bedc3;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bedcc;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bedd5;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bede4;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beded;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100bedf9;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee13;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee22;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee25;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee2d;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee37;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee3c;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee3f;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee47;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee51;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_130 = l_130.f_0;
            loc_12c = (uintptr_t)l_12c;
            goto E_100bee54;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee5b;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee65;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bee79;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bee82;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bee87;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bee97;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beea2;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beeb1;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beeb8;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beec9;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beeda;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beede;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beeea;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beef5;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beefa;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef07;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef0b;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef16;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef1b;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bef23;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bef2c;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bef35;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef44;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef4d;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_128 = l_128;
            goto E_100bef59;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef73;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef78;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef87;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef93;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bef9a;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100befa4;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_130 = l_130.f_0;
            loc_12c = (uintptr_t)l_12c;
            goto E_100befa7;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_12c = (uintptr_t)l_12c;
            loc_128 = l_128;
            goto E_100befae;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100befb8;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100befc0;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100befcc;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100befd5;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100befda;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100befea;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beff2;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100beff7;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf008;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf017;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf01b;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf026;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf02b;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf036;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf03d;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf041;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf04a;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf053;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf062;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf06b;
        case 200:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf077;
        case 201:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf07b;
        case 202:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_128 = l_128;
            goto E_100bf07d;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf082;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf089;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_128 = l_128;
            goto E_100bf095;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf0a9;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf0b2;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf0bd;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf0c7;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf0cf;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf0d9;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf0e1;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf0eb;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf0ff;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf104;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf114;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf131;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf135;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf13e;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf147;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf156;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf15d;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf172;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf179;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_130 = l_130.f_0;
            goto E_100bf187;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf190;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf1a5;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf1ac;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_130 = l_130.f_0;
            goto E_100bf1ba;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_134 = l_134.f_0;
            loc_130 = l_130.f_0;
            goto E_100bf1c1;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_130 = l_130.f_0;
            loc_12c = (uintptr_t)l_12c;
            loc_128 = l_128;
            goto E_100bf1c6;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf1d3;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf1d7;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf1e1;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100bf1ed;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf1f4;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf201;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf20e;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bf220;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf238;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf241;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100bf24a;
        default:
            break;
    }
    l_118.f_0 = in_ebx;
    l_11c.f_0 = in_ebp;
    l_120.f_0 = in_esi;
    l_124.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (TargetMenu_LoadMessageSetByState_shared_step_c((struct o_10155160_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100be775:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-296) KaBuffData_ctor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
E_100be77e:;
    t5 = self->f_6f0;
    t6 = arg1->f_0;
    l_114.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_1 = (uint8_t)((uint8_t)t6);
    if (t5 == 0)
    {
        eax = t5;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | t6;
    }
    else
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | t6;
    E_100be7a4:;
        l_128 = (uintptr_t)(&self->f_110);
        t7 = self->f_704;
        ((struct o_100be760_v1612 *)t7)->a_0[0].f_0 = (uint8_t)0u;
        *out_eax = t7;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, (struct o_1025a140_1 *)(&self->p_708), (struct o_100be760_v2000 *)l_128, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    E_100be7bf:;
        t10 = self->f_6f0;
        self->f_110 = (uint8_t)0u;
        self->f_704 = t10;
        self->f_6f0 = 0u;
        ecx = t10;
    }
E_100be7d9:;
    t11 = arg1->f_0;
    if (((uint8_t)t11) == 0u)
    {
    E_100be7de:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (DmsgCodeNode_store_members_indirect((uint32_t *)(&self->p_708), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
E_100be7e9:;
    t14 = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
    self->f_784 = (uint8_t)0u;
    if ((((uint8_t)t14) - 1u) > 0x44u)
    {
        eax = ((uint8_t)t14) - 1u;
        goto L_100bf1c6;
    }
    eax = ((uint8_t)t14) - 1u;
    ebp = (uint8_t)t14;
E_100be806:;
    switch ((uint32_t)eax)
    {
        case 0:
            edx = 0u;
            goto L_100be864;
        case 1:
            edx = 1u;
            goto L_100be815;
        case 2:
            ;
        case 3:
            edx = 2u;
            goto L_100be827;
        case 15:
            edx = 3u;
            goto L_100be8a4;
        case 16:
            edx = 4u;
            goto L_100be8c7;
        case 17:
            goto L_100be907;
        case 18:
            goto L_100be996;
        case 19:
            goto L_100be9d9;
        case 20:
            ;
        case 21:
            edx = 8u;
            goto L_100bf104;
        case 22:
            edx = 9u;
            goto L_100bea18;
        case 23:
            goto L_100bea57;
        case 31:
            ;
        case 32:
            ;
        case 33:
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
            edx = 11u;
            goto L_100bebf2;
        case 40:
            ;
        case 41:
            goto L_100bed24;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            goto L_100bee87;
        case 53:
            ;
        case 68:
            goto L_100befda;
        case 54:
            goto L_100bea96;
        case 55:
            goto L_100beaae;
        case 56:
            ;
        case 63:
            ;
        case 64:
            edx = 17u;
            goto L_100beae9;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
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
        case 30:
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
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            edx = 18u;
            goto L_100bf1c6;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100be815:;
E_100be815:;
    l_128 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t262 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null((struct o_102591a0_1 *)(&self->p_708), 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t263 = (*out_edx);
    eax = t262;
    edx = t263;
E_100be822:;
L_100bf1c6:;
E_100bf1c6:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t264 = (ptr_is_null((uint32_t *)(&self->p_708), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t265 = (*out_edx);
    eax = t264;
    edx = t265;
E_100bf1d3:;
    if (eax == 0)
    {
        goto L_100bf220;
    }
E_100bf1d7:;
    if (self->f_784 != 0u)
    {
        goto L_100bf220;
    }
E_100bf1e1:;
    l_128 = (uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18));
    *out_eax = (uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18));
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100be760_v1679 *)(*out_eax));
        t266 = (XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a(0u, (struct o_10259f50_1 *)(&self->p_708), (struct o_10154bf0_1 *)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10259f50_1 *)(*out_ebp), (struct o_10018370_0 *)(*out_edi), (struct o_10259f50_10 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t267 = (*out_edx);
    eax = t266;
    edx = t267;
E_100bf1ed:;
    *out_eax = eax;
    *out_edx = edx;
    t268 = (XI_AT(-296) DmsgCodeNode_forward_indirect_shared_step(0u, (struct o_10259ea0_1 *)(&self->p_708), (*out_eax), (*out_esi), (struct o_10259ea0_1 *)(*out_esi), out_ecx, &pnx_callee_esi));
    t269 = (*out_edx);
    eax = t268;
    edx = t269;
E_100bf1f4:;
    t270 = self->f_c;
    l_128 = t270;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t271 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_100be760_v1679 *)&l_ec.f_18)), &pnx_callee_eax), pnx_callee_eax);
    }
    t272 = (*out_ecx);
    eax = t271;
    ecx = t272;
E_100bf201:;
    l_12c = (struct o_100be760_v1811 *)((struct o_100be060_v665 *)eax);
    t273 = self->f_704;
    l_130.f_0 = t273;
    *out_edx = t273;
    {
        l_124.f_0 = l_124.f_0;
        l_120.f_0 = l_120.f_0;
        l_11c.f_0 = l_11c.f_0;
        l_118.f_0 = l_118.f_0;
        l_114.f_0_4 = l_114.f_0_4;
        ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
        t274 = (XI_AT(-308) XiAtelMess_XiAtelMess_convert_text_by_language(((void *)ecx), (struct o_100bdad0_2 *)t273, (struct o_100c2bf0_2 *)((struct o_100be060_v665 *)eax), (uintptr_t)((struct o_100be060_v665 *)eax), (*out_edx), l_128, &pnx_callee_eax, out_ecx, out_edx));
    }
    t275 = (*out_edx);
    eax = t274;
    edx = t275;
E_100bf20e:;
    self->f_704 = eax;
    self->f_c = 0u;
L_100bf238:;
E_100bf238:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t277 = (XI_AT(-296) XiString_dtor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t278 = (*out_edx);
    eax = t277;
    edx = t278;
E_100bf241:;
    *out_eax = eax;
    t279 = (XI_AT(-296) TargetMenuEntry_dtor((struct o_10155100_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), (*out_edx), out_edx));
    eax = t279;
E_100bf24a:;
    *out_ebx = l_118.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_124.f_0;
    *out_ebp = l_11c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100be827:;
E_100be827:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), edx, out_edx);
    t255 = (*out_ecx);
    ecx = t255;
E_100be837:;
    if (((uint8_t)ebx) != 3u)
    {
    E_100be850:;
        eax = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
        ecx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
        edx = self->f_4;
    }
    else
    {
    E_100be83f:;
        eax = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
        edx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    }
E_100be85f:;
    if (eax != 1u)
    {
        goto L_100be876;
    }
L_100be864:;
E_100be864:;
    l_128 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t256 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null((struct o_102591a0_1 *)(&self->p_708), 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t257 = (*out_edx);
    eax = t256;
    edx = t257;
E_100be871:;
    goto L_100bf1c6;
L_100be876:;
E_100be876:;
    l_128 = eax;
    l_12c = (struct o_100be760_v1811 *)(&g_10352ff0);
    l_130.f_0 = (uintptr_t)(((struct o_100be760_v2000 *)&l_ec.a_6c[0]));
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(((struct o_100be760_v2000 *)&l_ec.a_6c[0]));
    *out_edx = edx;
    {
        l_128 = eax;
        l_124.f_0 = l_124.f_0;
        l_120.f_0 = l_120.f_0;
        pnx_callee_eax = (*out_eax);
        t258 = ((uint32_t)fn_10312031(-308, 0x0u, (*out_ecx), (uintptr_t)(((struct o_100be760_v2000 *)&l_ec.a_6c[0])), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_100be760_v2000 *)&l_ec.a_6c[0])), (uintptr_t)(&g_10352ff0)));
    }
    t259 = (uint32_t)(*out_edx);
    eax = t258;
    edx = t259;
E_100be889:;
    l_128 = (uintptr_t)(((struct o_100be760_v2000 *)&l_ec.a_6c[0]));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t260 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, (struct o_1025a140_1 *)(&self->p_708), ((struct o_100be760_v2000 *)&l_ec.a_6c[0]), (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t261 = (*out_edx);
    eax = t260;
    edx = t261;
E_100be89f:;
    goto L_100bf1c6;
L_100be8a4:;
E_100be8a4:;
    if (self->f_20 == 0u)
    {
        goto L_100be8bf;
    }
    eax = self->f_20;
E_100be8ab:;
    t249 = self->f_10;
    l_128 = t249;
    *out_eax = eax;
    *out_edx = t249;
    t250 = (XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v1811 *)t249, (*out_eax), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_ebp), (*out_edi), (struct o_1025a380_10 *)(*out_esi), &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t251 = (*out_edx);
    eax = t250;
    edx = t251;
E_100be8ba:;
    goto L_100bf1c6;
L_100be8bf:;
E_100be8bf:;
    eax = self->f_10;
    edi = self->f_18;
L_100be8e8:;
E_100be8e8:;
    l_128 = 0xffffffffu;
    l_12c = ((struct o_100be760_v1811 *)eax);
    t252 = (edi != 1u) + 3u;
    l_130.f_0 = t252;
    *out_edx = edx;
    t253 = ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), t252, ((struct o_100be760_v1811 *)eax), 0xffffffffu, (uintptr_t)((struct o_100be760_v1811 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t254 = (*out_edx);
    eax = t253;
    edx = t254;
E_100be902:;
    goto L_100bf1c6;
L_100be8c7:;
E_100be8c7:;
    if (self->f_24 == 0u)
    {
        goto L_100be8e2;
    }
    eax = self->f_24;
E_100be8ce:;
    t246 = self->f_14;
    l_128 = t246;
    *out_eax = eax;
    *out_edx = t246;
    t247 = (XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v1811 *)t246, (*out_eax), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_ebp), (*out_edi), (struct o_1025a380_10 *)(*out_esi), &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t248 = (*out_edx);
    eax = t247;
    edx = t248;
E_100be8dd:;
    goto L_100bf1c6;
L_100be8e2:;
E_100be8e2:;
    eax = self->f_14;
    edi = self->f_1c;
    goto L_100be8e8;
L_100be907:;
E_100be907:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    t229 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), out_edx);
    t230 = (*out_edx);
    eax = t229;
    edx = t230;
E_100be917:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-296) KaBuffData_ctor_wrapper_g((uintptr_t *)(&l_ec), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_100be923:;
    l_128 = 0u;
    t231 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    l_12c = (struct o_100be760_v1811 *)t231;
    l_130.f_0 = (uintptr_t)(&l_ec);
    *out_eax = (uintptr_t)(&l_ec);
    *out_edx = self->f_4;
    t232 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t233 = (XI_AT(-308) XiAtelMess_do_GetRowInfo(0u, (struct o_10157050_1 *)g_10578768, (struct o_100c0500_v2409 *)(&l_ec), t231, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10157050_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t234 = (*out_edx);
    eax = t233;
    edx = t234;
E_100be945:;
    if (eax != 0)
    {
        goto L_100be973;
    }
E_100be94d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t235 = (XI_AT(-296) DmsgTextSubE_wraps_dtor((struct o_10258860_0 *)(&l_ec), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t236 = (*out_edx);
    eax = t235;
    edx = t236;
E_100be952:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t237 = (XI_AT(-296) XiString_dtor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t238 = (*out_edx);
    eax = t237;
    edx = t238;
E_100be95b:;
    *out_eax = eax;
    t239 = (XI_AT(-296) TargetMenuEntry_dtor((struct o_10155100_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), (*out_edx), out_edx));
    eax = t239;
E_100be964:;
    *out_ebx = l_118.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_124.f_0;
    *out_ebp = l_11c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100be973:;
E_100be973:;
    l_128 = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)(&l_ec);
        t240 = forward_to_XiString_c_str_stub_a((*out_eax), out_ecx, out_edx);
    }
    t241 = (*out_edx);
    eax = t240;
    edx = t241;
E_100be97a:;
    l_12c = ((struct o_100be760_v1811 *)eax);
    l_130.f_0 = 3u;
    *out_edx = edx;
    t242 = ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), 3u, ((struct o_100be760_v1811 *)eax), 0xffffffffu, (uintptr_t)((struct o_100be760_v1811 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t243 = (*out_edx);
    eax = t242;
    edx = t243;
E_100be988:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t244 = (XI_AT(-296) DmsgTextSubE_wraps_dtor((struct o_10258860_0 *)(&l_ec), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t245 = (*out_edx);
    eax = t244;
    edx = t245;
E_100be991:;
    goto L_100bf1c6;
L_100be996:;
E_100be996:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t223 = (*out_edx);
    edx = t223;
E_100be9a6:;
    l_128 = 0xffffffffu;
    t224 = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    l_12c = (struct o_100be760_v1811 *)t224;
    t225 = ((XI_AT(-304) XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_g((uintptr_t)(*(&g_106671a4.f_10)), t224, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t226 = (*out_edx);
    eax = t225;
    edx = t226;
E_100be9c6:;
    l_12c = ((struct o_100be760_v1811 *)eax);
    l_130.f_0 = 2u;
    *out_edx = edx;
    t227 = ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), 2u, ((struct o_100be760_v1811 *)eax), 0xffffffffu, (uintptr_t)((struct o_100be760_v1811 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t228 = (*out_edx);
    eax = t227;
    edx = t228;
E_100be9d4:;
    goto L_100bf1c6;
L_100be9d9:;
E_100be9d9:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), out_edx);
E_100be9e9:;
    t217 = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    l_128 = t217;
    t218 = self->f_4;
    t219 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b((uintptr_t)(*(&g_106671a4.f_10)), t217, t217, t218, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t220 = (*out_edx);
    eax = t219;
    edx = t220;
E_100bea07:;
    l_128 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t221 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, (struct o_1025a140_1 *)(&self->p_708), (struct o_100be760_v2000 *)eax, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t222 = (*out_edx);
    eax = t221;
    edx = t222;
E_100bea13:;
    goto L_100bf1c6;
L_100bea18:;
E_100bea18:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), edx, out_edx);
E_100bea28:;
    t211 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    l_128 = t211;
    *out_eax = t211;
    *out_edx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    t212 = ((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_10621950;
        t213 = (DmsgText_call_helper_indirect(t211, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t214 = (*out_edx);
    eax = t213;
    edx = t214;
E_100bea46:;
    l_128 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t215 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, (struct o_1025a140_1 *)(&self->p_708), (struct o_100be760_v2000 *)eax, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t216 = (*out_edx);
    eax = t215;
    edx = t216;
E_100bea52:;
    goto L_100bf1c6;
L_100bea57:;
E_100bea57:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t205 = (*out_edx);
    edx = t205;
E_100bea67:;
    t206 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    l_128 = t206;
    *out_eax = t206;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_10621950;
        t207 = (DmsgText_call_helper_indirect_a(t206, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t208 = (*out_edx);
    eax = t207;
    edx = t208;
E_100bea85:;
    l_128 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t209 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, (struct o_1025a140_1 *)(&self->p_708), (struct o_100be760_v2000 *)eax, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t210 = (*out_edx);
    eax = t209;
    edx = t210;
E_100bea91:;
    goto L_100bf1c6;
L_100bea96:;
E_100bea96:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    t198 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), out_edx);
    t199 = (*out_edx);
    eax = t198;
    edx = t199;
E_100beaa6:;
    t200 = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    l_134.f_0 = t200;
    ecx = t200;
    loc_134 = t200;
L_100beace:;
E_100beace:;
    l_138.f_0 = 0x14u;
    *out_eax = eax;
    *out_edx = edx;
    t201 = StringPageDestroyAll((void *)(*out_ecx), loc_134, (*out_edx), 0x14u, loc_134, &pnx_callee_eax, out_ecx, out_edx);
    t202 = (*out_edx);
    eax = t201;
    edx = t202;
E_100bead5:;
    l_128 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t203 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, (struct o_1025a140_1 *)(&self->p_708), (struct o_100be760_v2000 *)eax, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
E_100beae4:;
    goto L_100bf1c6;
L_100beaae:;
E_100beaae:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), out_edx);
E_100beabe:;
    t197 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    l_134.f_0 = t197;
    eax = t197;
    ecx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    edx = self->f_4;
    loc_134 = t197;
    goto L_100beace;
L_100beae9:;
E_100beae9:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), edx, out_edx);
    t170 = (*out_edx);
    edx = t170;
E_100beaf9:;
    if (ebp == 0x39u)
    {
    E_100beb2b:;
        eax = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    }
    else
    {
        ebp = (uint32_t)ebp - 0x39u;
    E_100beb01:;
        if (ebp == 7u)
        {
        E_100beb1a:;
            eax = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
            edx = self->f_4;
        }
        else
        {
            ebp = (uint32_t)ebp - 7u;
        E_100beb06:;
            if (ebp != 1u)
            {
            E_100beb32:;
                eax = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
            }
            else
            {
            E_100beb09:;
                eax = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
                edx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
            }
        }
    }
E_100beb36:;
    l_128 = (uint32_t)((uint32_t)eax + 0xe000u);
    l_12c = (struct o_100be760_v1811 *)(((struct o_100be760_v2696 *)&l_114.a_4[0]));
    ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 = 0u;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(((struct o_100be760_v2696 *)&l_114.a_4[0]));
    *out_edx = edx;
    t171 = (XI_AT(-304) XiAtelMess_MesDecode_step_ctor_b_step_GetItemDataMenber((uintptr_t *)(((struct o_100be760_v2696 *)&l_114.a_4[0])), (uint32_t)eax + 0xe000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t172 = (*out_edx);
    eax = t171;
    edx = t172;
E_100beb50:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100beb64;
    }
E_100beb54:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t173 = (DmsgCodeNode_store_members_indirect((uint32_t *)(&self->p_708), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t174 = (*out_edx);
    eax = t173;
    edx = t174;
E_100beb5f:;
    goto L_100bf1c6;
L_100beb64:;
E_100beb64:;
    if (((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 != 0)
    {
        edi = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
        goto L_100beb8d;
    }
E_100beb6c:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t175 = (XI_AT(-296) XiString_dtor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t176 = (*out_edx);
    eax = t175;
    edx = t176;
E_100beb75:;
    *out_eax = eax;
    t177 = (XI_AT(-296) TargetMenuEntry_dtor((struct o_10155100_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), (*out_edx), out_edx));
    eax = t177;
E_100beb7e:;
    *out_ebx = l_118.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_124.f_0;
    *out_ebp = l_11c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100beb8d:;
E_100beb8d:;
    l_128 = 8u;
    l_12c = (struct o_100be760_v1811 *)(&l_114);
    *out_eax = eax;
    t178 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_114), 8u, (*out_eax), (uintptr_t)(&l_114), &pnx_callee_eax, out_ecx);
    eax = t178;
E_100beb99:;
    l_128 = (uintptr_t)(&l_114);
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_114);
    {
        pnx_callee_eax = (*out_eax);
        t179 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v2000 *)(&l_114), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t180 = (*out_edx);
    eax = t179;
    edx = t180;
E_100bebb3:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-296) KaBuffData_ctor((uintptr_t)(&l_ec), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t181 = (*out_edx);
    edx = t181;
E_100bebbc:;
    *out_eax = (uintptr_t)(*((struct o_100446a0_v319 **)edi));
    t182 = *((struct o_100446a0_v319 **)edi);
    t183 = XI_CALL_AT(-292, (uintptr_t)t182->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100446a0_v319 **)edi), (uintptr_t)0u, 0u);
    eax = t183;
E_100bebc3:;
    l_128 = eax;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t184 = *((uintptr_t *)edi);
    t185 = XI_CALL_AT(-296, (uintptr_t)(*(uint32_t *)((unsigned char *)t184 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t186 = (*out_edx);
    eax = t185;
    edx = t186;
E_100bebcb:;
    l_12c = (struct o_100be760_v1811 *)eax;
    *out_eax = (uintptr_t)(*((struct o_10005a40_v6463 **)edi));
    *out_edx = edx;
    t187 = *((struct o_10005a40_v6463 **)edi);
    t188 = XI_CALL_AT(-300, (uintptr_t)t187->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6463 **)edi), (uintptr_t)0u, 0u);
    t189 = (*out_edx);
    eax = t188;
    edx = t189;
E_100bebd3:;
    l_130.f_0 = eax;
    *out_edx = edx;
    t190 = ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), eax, l_12c, l_128, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t191 = (*out_edx);
    eax = t190;
    edx = t191;
E_100bebdb:;
    l_128 = (uintptr_t)(&l_114);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t192 = (game_compute_indirect((struct o_100be690_0 *)(&l_114), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t192;
E_100bebe5:;
    l_128 = (uintptr_t)(&l_114);
    edx = (uintptr_t)(&l_114);
L_100befc0:;
E_100befc0:;
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t193 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v2000 *)(&l_114), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t194 = (*out_edx);
    eax = t193;
    edx = t194;
E_100befcc:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t195 = (XI_AT(-296) XiString_dtor((uintptr_t)(&l_ec), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t196 = (*out_edx);
    eax = t195;
    edx = t196;
E_100befd5:;
    goto L_100bf1c6;
L_100bebf2:;
E_100bebf2:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), edx, out_edx);
    t127 = (*out_edx);
    edx = t127;
E_100bec02:;
    if (((uint32_t)ebp - 0x20u) > 8u)
    {
        ebx = (uint32_t)ebp - 0x20u;
        goto L_100bec45;
    }
    ebx = (uint32_t)ebp - 0x20u;
E_100bec0d:;
    switch ((uint32_t)ebx)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            edx = 0u;
            goto L_100bec1c;
        case 3:
            ;
        case 4:
            ;
        case 5:
            edx = 1u;
            goto L_100bec23;
        case 6:
            ;
        case 7:
            ;
        case 8:
            goto L_100bec34;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100bec1c:;
E_100bec1c:;
    eax = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
L_100bec49:;
E_100bec49:;
    l_128 = eax;
    l_12c = (struct o_100be760_v1811 *)(((struct o_100be760_v2696 *)&l_114.a_4[0]));
    ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t129 = (XI_AT(-304) XiAtelMess_MesDecode_step_ctor_b_step_GetItemDataMenber((uintptr_t *)(((struct o_100be760_v2696 *)&l_114.a_4[0])), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t130 = (*out_ecx);
    t131 = (*out_edx);
    eax = t129;
    ecx = t130;
    edx = t131;
E_100bec5e:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100bec72;
    }
E_100bec62:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t132 = (DmsgCodeNode_store_members_indirect((uint32_t *)(&self->p_708), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_100bec6d:;
    goto L_100bf1c6;
L_100bec23:;
E_100bec23:;
    eax = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    goto L_100bec49;
L_100bec34:;
E_100bec34:;
    eax = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    edx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    goto L_100bec49;
L_100bec45:;
E_100bec45:;
    eax = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
    goto L_100bec49;
L_100bec72:;
E_100bec72:;
    if (((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 != 0)
    {
        edi = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
        goto L_100bec9b;
    }
E_100bec7a:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t134 = (XI_AT(-296) XiString_dtor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_100bec83:;
    *out_eax = eax;
    t136 = (XI_AT(-296) TargetMenuEntry_dtor((struct o_10155100_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), (*out_edx), out_edx));
    eax = t136;
E_100bec8c:;
    *out_ebx = l_118.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_124.f_0;
    *out_ebp = l_11c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bec9b:;
E_100bec9b:;
    l_128 = 2u;
    l_12c = (struct o_100be760_v1811 *)(&l_114);
    *out_edx = (uintptr_t)(&l_114);
    XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_114), 2u, (*out_eax), ecx, &pnx_callee_eax, out_ecx);
    t137 = (*out_edx);
    edx = t137;
E_100beca7:;
    l_128 = (uintptr_t)(&l_114);
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_114);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t138 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v2000 *)(&l_114), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t139 = (*out_edx);
    eax = t138;
    edx = t139;
E_100becc1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t140 = ((XI_AT(-296) KaBuffData_ctor((uintptr_t)(&l_ec), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t141 = (*out_ecx);
    t142 = (*out_edx);
    eax = t140;
    ecx = t141;
    edx = t142;
E_100becca:;
    if ((uint32_t)ebx > 8u)
    {
        goto L_100befae;
    }
E_100becd3:;
    switch ((uint32_t)ebx)
    {
        case 0:
            ;
        case 3:
            ;
        case 6:
            goto L_100bece2;
        case 1:
            ;
        case 4:
            ;
        case 7:
            goto L_100becff;
        case 2:
            ;
        case 5:
            ;
        case 8:
            goto L_100bef87;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100bece2:;
E_100bece2:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_100446a0_v319 **)edi));
    t158 = *((struct o_100446a0_v319 **)edi);
    t159 = XI_CALL_AT(-292, (uintptr_t)t158->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100446a0_v319 **)edi), (uintptr_t)0u, 0u);
    t160 = (*out_edx);
    eax = t159;
    edx = t160;
E_100bece9:;
    l_128 = eax;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)edi));
    t161 = *((struct o_100013c0_v172 **)edi);
    t162 = XI_CALL_AT(-296, (uintptr_t)(*(uint32_t *)((unsigned char *)t161 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)edi), (uintptr_t)0u, 0u);
    eax = t162;
E_100becf1:;
    l_12c = (struct o_100be760_v1811 *)eax;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t163 = *((uintptr_t *)edi);
    t164 = XI_CALL_AT(-300, (uintptr_t)((struct o_10005a40_v6463 *)t163)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t165 = (*out_edx);
    eax = t164;
    edx = t165;
E_100becf9:;
    l_130.f_0 = eax;
    loc_12c = (uintptr_t)l_12c;
    loc_130 = eax;
L_100befa7:;
E_100befa7:;
    *out_edx = edx;
    ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), loc_130, ((struct o_100be760_v1811 *)loc_12c), l_128, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t166 = (*out_ecx);
    t167 = (*out_edx);
    ecx = t166;
    edx = t167;
L_100befae:;
E_100befae:;
    l_128 = (uintptr_t)(&l_114);
    *out_eax = (uintptr_t)(&l_114);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t168 = (game_compute_indirect((struct o_100be690_0 *)(&l_114), &pnx_callee_eax), pnx_callee_eax);
    }
    t169 = (*out_edx);
    eax = t168;
    edx = t169;
E_100befb8:;
    l_128 = (uintptr_t)(&l_114);
    goto L_100befc0;
L_100becff:;
E_100becff:;
    l_128 = (uintptr_t)(&l_ec);
    *out_eax = (uintptr_t)(*((struct o_1000d400_0 **)edi));
    t151 = *((struct o_1000d400_0 **)edi);
    t152 = XI_CALL_AT(-292, (uintptr_t)t151->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000d400_0 **)edi), (uintptr_t)0u, 1u, (uintptr_t)(&l_ec));
    eax = t152;
E_100bed0b:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t153 = *((uintptr_t *)edi);
    t154 = XI_CALL_AT(-292, (uintptr_t)((struct o_10028cd0_v255 *)t153)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t155 = (*out_edx);
    eax = t154;
    edx = t155;
E_100bed12:;
    l_128 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t156 = (XiString_c_str((struct o_1018d470_0 *)(&l_ec), &pnx_callee_eax), pnx_callee_eax);
    }
    t157 = (*out_edx);
    eax = t156;
    edx = t157;
E_100bed1c:;
    l_12c = (struct o_100be760_v1811 *)eax;
    l_130.f_0 = 3u;
    loc_12c = eax;
    loc_130 = 3u;
    goto L_100befa7;
L_100bed24:;
E_100bed24:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)((unsigned char *)&l_114.a_4[1] + 2)));
    l_12c = (struct o_100be760_v1811 *)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_130.f_0 = (uintptr_t)(&arg1->p_1);
    l_134.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = ecx;
    t91 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), (uintptr_t)(((struct o_100bdbe0_2 *)((unsigned char *)&l_114.a_4[1] + 2))), out_edx);
    t92 = (*out_ecx);
    t93 = (*out_edx);
    eax = t91;
    ecx = t92;
    edx = t93;
E_100bed39:;
    t94 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    l_12c = (struct o_100be760_v1811 *)t94;
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t94, ((struct o_100bdbe0_2 *)((unsigned char *)&l_114.a_4[1] + 2)), (uintptr_t)t94, edx, out_edx);
    t95 = (*out_edx);
    edx = t95;
E_100bed45:;
    if (ebp == 0x29u)
    {
    E_100bed6d:;
        eax = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)((unsigned char *)&l_114.a_4[1] + 2))->f_0_2))];
        edx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)((unsigned char *)&l_114.a_4[1] + 2))->f_0_2);
        ebx = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    }
    else
    {
        ebp = (uint32_t)ebp - 0x29u;
    E_100bed4d:;
        if (ebp != 1u)
        {
        E_100bed8a:;
            eax = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
            ebx = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
        }
        else
        {
        E_100bed50:;
            eax = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)((unsigned char *)&l_114.a_4[1] + 2))->f_0_2))];
            edx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)((unsigned char *)&l_114.a_4[1] + 2))->f_0_2);
            ebx = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
        }
    }
E_100bed92:;
    l_128 = eax;
    l_12c = (struct o_100be760_v1811 *)(((struct o_100be760_v2696 *)&l_114.a_4[0]));
    ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 = 0u;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(((struct o_100be760_v2696 *)&l_114.a_4[0]));
    *out_edx = edx;
    t96 = (XI_AT(-304) XiAtelMess_MesDecode_step_ctor_b_step_GetItemDataMenber((uintptr_t *)(((struct o_100be760_v2696 *)&l_114.a_4[0])), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_100beda7:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100bedbb;
    }
E_100bedab:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t98 = (DmsgCodeNode_store_members_indirect((uint32_t *)(&self->p_708), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t99 = (*out_edx);
    eax = t98;
    edx = t99;
E_100bedb6:;
    goto L_100bf1c6;
L_100bedbb:;
E_100bedbb:;
    if (((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 != 0)
    {
        ebp = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
        goto L_100bede4;
    }
E_100bedc3:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t100 = (XI_AT(-296) XiString_dtor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
E_100bedcc:;
    *out_eax = eax;
    t102 = (XI_AT(-296) TargetMenuEntry_dtor((struct o_10155100_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), (*out_edx), out_edx));
    eax = t102;
E_100bedd5:;
    *out_ebx = l_118.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_124.f_0;
    *out_ebp = l_11c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bede4:;
E_100bede4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t103 = ((XI_AT(-296) KaBuffData_ctor((uintptr_t)(&l_ec), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_100beded:;
    l_128 = 2u;
    l_12c = (struct o_100be760_v1811 *)(&l_114);
    *out_eax = eax;
    t105 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_114), 2u, (*out_eax), (uintptr_t)(&l_114), &pnx_callee_eax, out_ecx);
    eax = t105;
E_100bedf9:;
    l_128 = (uintptr_t)(&l_114);
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    *out_edx = (uintptr_t)(&l_114);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v2000 *)(&l_114), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t106 = (*out_edx);
    edx = t106;
E_100bee13:;
    l_128 = (uintptr_t)(&l_ec);
    if (ebx != 1u)
    {
        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
        ecx = (uintptr_t)((struct o_100013c0_t3 *)ebp);
    E_100bee3c:;
        *out_eax = (uintptr_t)((struct o_100057d0_v234 *)eax);
        t113 = XI_CALL_AT(-292, (uintptr_t)((struct o_100057d0_v234 *)eax)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&l_ec));
        eax = t113;
    E_100bee3f:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ebp);
        t114 = *((uintptr_t *)ebp);
        t115 = XI_CALL_AT(-292, (uintptr_t)((struct o_10028cd0_v255 *)t114)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ebp), (uintptr_t)0u, 0u);
        t116 = (*out_edx);
        eax = t115;
        edx = t116;
    E_100bee47:;
        l_128 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t117 = (XiString_c_str((struct o_1018d470_0 *)(&l_ec), &pnx_callee_eax), pnx_callee_eax);
        }
        t118 = (*out_edx);
        eax = t117;
        edx = t118;
    E_100bee51:;
        l_12c = (struct o_100be760_v1811 *)eax;
        l_130.f_0 = 4u;
        loc_12c = eax;
        loc_130 = 4u;
    }
    else
    {
        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
        ecx = (uintptr_t)((struct o_100013c0_t3 *)ebp);
    E_100bee22:;
        *out_eax = (uintptr_t)((struct o_1000d400_0 *)eax);
        t107 = XI_CALL_AT(-296, (uintptr_t)((struct o_1000d400_0 *)eax)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        eax = t107;
    E_100bee25:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ebp);
        t108 = *((uintptr_t *)ebp);
        t109 = XI_CALL_AT(-292, (uintptr_t)((struct o_10028cd0_v255 *)t108)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ebp), (uintptr_t)0u, 1u, (uintptr_t)(&l_ec));
        t110 = (*out_edx);
        eax = t109;
        edx = t110;
    E_100bee2d:;
        l_128 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t111 = (XiString_c_str((struct o_1018d470_0 *)(&l_ec), &pnx_callee_eax), pnx_callee_eax);
        }
        t112 = (*out_edx);
        eax = t111;
        edx = t112;
    E_100bee37:;
        l_12c = (struct o_100be760_v1811 *)eax;
        l_130.f_0 = 3u;
        loc_12c = eax;
        loc_130 = 3u;
    }
E_100bee54:;
    *out_edx = edx;
    ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), loc_130, ((struct o_100be760_v1811 *)loc_12c), l_128, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t119 = (*out_ecx);
    t120 = (*out_edx);
    ecx = t119;
    edx = t120;
E_100bee5b:;
    l_128 = (uintptr_t)(&l_114);
    *out_eax = (uintptr_t)(&l_114);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t121 = (game_compute_indirect((struct o_100be690_0 *)(&l_114), &pnx_callee_eax), pnx_callee_eax);
    }
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_100bee65:;
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    l_128 = (uintptr_t)(&l_114);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t123 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v2000 *)(&l_114), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t124 = (*out_edx);
    eax = t123;
    edx = t124;
E_100bee79:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t125 = (XI_AT(-296) XiString_dtor((uintptr_t)(&l_ec), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t126 = (*out_edx);
    eax = t125;
    edx = t126;
E_100bee82:;
    goto L_100bf1c6;
L_100bee87:;
E_100bee87:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), out_edx);
    t74 = (*out_edx);
    edx = t74;
E_100bee97:;
    if (((uint32_t)ebp - 0x30u) > 0x14u)
    {
        ebx = (uint32_t)ebp - 0x30u;
        goto L_100beeda;
    }
    ebx = (uint32_t)ebp - 0x30u;
E_100beea2:;
    switch ((uint32_t)ebx)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            goto L_100beeb1;
        case 3:
            ;
        case 4:
            ;
        case 5:
            goto L_100beeb8;
        case 18:
            ;
        case 19:
            ;
        case 20:
            goto L_100beec9;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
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
            goto L_100beeda;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100beeb1:;
E_100beeb1:;
    eax = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
L_100beede:;
E_100beede:;
    ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 = 0u;
    if (eax != 0)
    {
        goto L_100beefa;
    }
E_100beeea:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t76 = (DmsgCodeNode_store_members_indirect((uint32_t *)(&self->p_708), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_100beef5:;
    goto L_100bf1c6;
L_100beeb8:;
E_100beeb8:;
    eax = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    edx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    goto L_100beede;
L_100beec9:;
E_100beec9:;
    eax = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    edx = self->f_4;
    goto L_100beede;
L_100beeda:;
E_100beeda:;
    eax = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
    goto L_100beede;
L_100beefa:;
E_100beefa:;
    l_128 = eax;
    l_12c = (struct o_100be760_v1811 *)(((struct o_100be760_v2696 *)&l_114.a_4[0]));
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(((struct o_100be760_v2696 *)&l_114.a_4[0]));
    {
        pnx_callee_eax = (*out_eax);
        t78 = (XI_AT(-304) XiAtelMess_MesDecode_step_ctor_b_step_GetInstance(0u, (uintptr_t)self, (uintptr_t *)(((struct o_100be760_v2696 *)&l_114.a_4[0])), eax, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_100bef07:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100bef1b;
    }
E_100bef0b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t80 = (DmsgCodeNode_store_members_indirect((uint32_t *)(&self->p_708), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_100bef16:;
    goto L_100bf1c6;
L_100bef1b:;
E_100bef1b:;
    if (((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4 != 0)
    {
        edi = ((struct o_100be760_v2696 *)&l_114.a_4[0])->f_0_4;
        goto L_100bef44;
    }
E_100bef23:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t82 = (XI_AT(-296) XiString_dtor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
E_100bef2c:;
    *out_eax = eax;
    t84 = (XI_AT(-296) TargetMenuEntry_dtor((struct o_10155100_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), (*out_edx), out_edx));
    eax = t84;
E_100bef35:;
    *out_ebx = l_118.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_124.f_0;
    *out_ebp = l_11c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bef44:;
E_100bef44:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t85 = ((XI_AT(-296) KaBuffData_ctor((uintptr_t)(&l_ec), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
E_100bef4d:;
    l_128 = 3u;
    l_12c = (struct o_100be760_v1811 *)(&l_114);
    *out_eax = eax;
    t87 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_114), 3u, (*out_eax), (uintptr_t)(&l_114), &pnx_callee_eax, out_ecx);
    eax = t87;
E_100bef59:;
    l_128 = (uintptr_t)(&l_114);
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    *out_edx = (uintptr_t)(&l_114);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v2000 *)(&l_114), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t88 = (*out_ecx);
    t89 = (*out_edx);
    ecx = t88;
    edx = t89;
E_100bef73:;
    if ((uint32_t)ebx > 0x14u)
    {
        goto L_100befae;
    }
E_100bef78:;
    switch ((uint32_t)ebx)
    {
        case 0:
            ;
        case 3:
            ;
        case 18:
            eax = 0u;
            goto L_100bece2;
        case 1:
            ;
        case 4:
            ;
        case 19:
            goto L_100becff;
        case 2:
            ;
        case 5:
            ;
        case 20:
            goto L_100bef87;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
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
            goto L_100befae;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100bef87:;
E_100bef87:;
    l_128 = (uintptr_t)(&l_ec);
    *out_eax = (uintptr_t)((struct o_100057d0_t3 *)edi)->f_0;
    t144 = ((struct o_100057d0_t3 *)edi)->f_0;
    t145 = XI_CALL_AT(-292, (uintptr_t)t144->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)edi), (uintptr_t)0u, 1u, (uintptr_t)(&l_ec));
    eax = t145;
E_100bef93:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t146 = *((uintptr_t *)edi);
    t147 = XI_CALL_AT(-292, (uintptr_t)((struct o_10028cd0_v255 *)t146)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t148 = (*out_edx);
    eax = t147;
    edx = t148;
E_100bef9a:;
    l_128 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t149 = (XiString_c_str((struct o_1018d470_0 *)(&l_ec), &pnx_callee_eax), pnx_callee_eax);
    }
    t150 = (*out_edx);
    eax = t149;
    edx = t150;
E_100befa4:;
    l_12c = (struct o_100be760_v1811 *)eax;
    l_130.f_0 = 4u;
    loc_12c = eax;
    loc_130 = 4u;
    goto L_100befa7;
L_100befda:;
E_100befda:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    t37 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(&self->a_50[0]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), out_edx);
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_100befea:;
    if (((uint8_t)ebx) == 0x36u)
    {
        goto L_100bf008;
    }
E_100beff2:;
    if (((uint8_t)ebx) != 0x45u)
    {
        goto L_100bf01b;
    }
E_100beff7:;
    eax = ((struct o_100be760_v1887 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    ecx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    edx = self->f_4;
L_100bf017:;
E_100bf017:;
    if (eax != 0)
    {
        goto L_100bf02b;
    }
L_100bf01b:;
E_100bf01b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t39 = (DmsgCodeNode_store_members_indirect((uint32_t *)(&self->p_708), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_100bf026:;
    goto L_100bf1c6;
L_100bf008:;
E_100bf008:;
    eax = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    ecx = self->f_4;
    goto L_100bf017;
L_100bf02b:;
E_100bf02b:;
    l_128 = (uintptr_t)(((struct o_100be760_v2823 *)&l_ec.a_1c[2]));
    l_12c = (struct o_100be760_v1811 *)eax;
    {
        l_12c = (struct o_100be760_v1811 *)eax;
        l_128 = (uintptr_t)(((struct o_100be760_v2823 *)&l_ec.a_1c[2]));
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(((struct o_100be760_v2823 *)&l_ec.a_1c[2]));
        t41 = ((XI_AT(-304) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_100bf036:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t43 = (XI_AT(-304) TargetMenu_IndexOf_wrapper(0u, (struct o_100be060_v950 *)eax, (uintptr_t)l_12c, (uintptr_t)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_100bf03d:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100bf062;
    }
E_100bf041:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t45 = (XI_AT(-296) XiString_dtor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_100bf04a:;
    *out_eax = eax;
    t47 = (XI_AT(-296) TargetMenuEntry_dtor((struct o_10155100_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), (*out_edx), out_edx));
    eax = t47;
E_100bf053:;
    *out_ebx = l_118.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_124.f_0;
    *out_ebp = l_11c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bf062:;
E_100bf062:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t48 = (XiAtelMess_MesDecode_step_ctor_b_inner_step((struct o_10154f10_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_100bf06b:;
    if (eax == 0)
    {
    E_100bf07b:;
        l_128 = 0u;
        loc_128 = 0u;
    }
    else
    {
    E_100bf077:;
        l_128 = 1u;
        loc_128 = 1u;
    }
E_100bf07d:;
    *out_eax = eax;
    *out_edx = edx;
    t50 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null((struct o_102591a0_1 *)(&self->p_708), loc_128, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_100bf082:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-296) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_b(0u, (struct o_10259340_1 *)(&self->p_708), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ecx = t52;
    edx = t53;
E_100bf089:;
    l_128 = 3u;
    l_12c = (struct o_100be760_v1811 *)(&l_114);
    *out_eax = (uintptr_t)(&l_114);
    *out_edx = edx;
    t54 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_114), 3u, (*out_eax), ecx, &pnx_callee_eax, out_ecx);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_100bf095:;
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    l_128 = (uintptr_t)(&l_114);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t56 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v2000 *)(&l_114), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_100bf0a9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (TargetMenu_GetMember14((uintptr_t)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_100bf0b2:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (TargetMenu_GetMember14((uintptr_t)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    ebp = eax;
    eax = t60;
E_100bf0bd:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)ebp);
    t61 = *((uintptr_t *)ebp);
    t62 = XI_CALL_AT(-292, (uintptr_t)((struct o_10028cd0_v255 *)t61)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ebp), (uintptr_t)0u, 0u);
    t63 = (*out_edx);
    edx = t63;
    ebx = eax;
    eax = t62;
E_100bf0c7:;
    l_128 = eax;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ebx));
    *out_edx = edx;
    t64 = *((struct o_100013c0_v172 **)ebx);
    t65 = XI_CALL_AT(-296, (uintptr_t)(*(uint32_t *)((unsigned char *)t64 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ebx), (uintptr_t)0u, 0u);
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_100bf0cf:;
    l_12c = (struct o_100be760_v1811 *)eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (TargetMenu_get_member_indirect_a((struct o_1000be50_v55 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), &pnx_callee_eax), pnx_callee_eax);
    }
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100bf0d9:;
    l_130.f_0 = eax;
    *out_edx = edx;
    t69 = ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), eax, l_12c, l_128, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_100bf0e1:;
    l_128 = (uintptr_t)(&l_114);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t71 = (game_compute_indirect((struct o_100be690_0 *)(&l_114), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t71;
E_100bf0eb:;
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0u;
    l_128 = (uintptr_t)(&l_114);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_114);
    {
        pnx_callee_eax = (*out_eax);
        t72 = ((XI_AT(-300) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, (struct o_10259340_1 *)(&self->p_708), (struct o_100be760_v2000 *)(&l_114), (*out_edi), (*out_edx), (*out_esi), (struct o_10259340_1 *)(*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_100bf0ff:;
    goto L_100bf1c6;
L_100bf104:;
E_100bf104:;
    l_128 = (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1]));
    l_12c = (struct o_100be760_v1811 *)(&arg1->p_1);
    l_130.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), ((struct o_100bdbe0_2 *)&l_114.a_4[1]), (uintptr_t)(((struct o_100bdbe0_2 *)&l_114.a_4[1])), edx, out_edx);
E_100bf114:;
    t16 = ((struct o_100be760_v1887 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2))];
    l_128 = t16;
    *out_eax = t16;
    *out_edx = (uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2);
    t17 = ((struct o_100bdbe0_2 *)&l_114.a_4[1])->f_0_2;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (XI_AT(-300) DmsgText_do_GetRowInfo(0u, (struct o_101c8150_1 *)(&g_10489948), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8150_1 *)(*out_esi), t16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100bf131:;
    if (eax != 0)
    {
        goto L_100bf156;
    }
E_100bf135:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t20 = (XI_AT(-296) XiString_dtor((uintptr_t)(((struct o_100be760_v1679 *)&l_ec.f_18)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_100bf13e:;
    *out_eax = eax;
    t22 = (XI_AT(-296) TargetMenuEntry_dtor((struct o_10155100_0 *)(((struct o_100be760_v2823 *)&l_ec.a_1c[2])), (*out_edx), out_edx));
    eax = t22;
E_100bf147:;
    *out_ebx = l_118.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_124.f_0;
    *out_ebp = l_11c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bf156:;
E_100bf156:;
    l_128 = 0xffffffffu;
    if (((uint8_t)ebx) != 0x15u)
    {
    E_100bf190:;
        l_12c = (struct o_100be760_v1811 *)(intptr_t)1u;
        l_130.f_0 = eax;
        l_134.f_0 = (uintptr_t)(((void *)&l_ec.p_5c));
        *out_eax = eax;
        *out_edx = (uintptr_t)(((void *)&l_ec.p_5c));
        t29 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((void *)&l_ec.p_5c)));
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_100bf1a5:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t31 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)l_130.f_0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    E_100bf1ac:;
        l_12c = ((struct o_100be760_v1811 *)eax);
        l_130.f_0 = 4u;
        *out_edx = edx;
        t33 = ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), 4u, ((struct o_100be760_v1811 *)eax), l_128, (uintptr_t)((struct o_100be760_v1811 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    E_100bf1ba:;
        ecx = (uintptr_t)(((void *)&l_ec.p_5c));
    }
    else
    {
    E_100bf15d:;
        l_12c = 0;
        l_130.f_0 = eax;
        l_134.f_0 = (uintptr_t)(((void *)&l_ec.p_4c));
        *out_eax = eax;
        *out_edx = edx;
        t23 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((void *)&l_ec.p_4c)));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    E_100bf172:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t25 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)l_130.f_0, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_100bf179:;
        l_12c = ((struct o_100be760_v1811 *)eax);
        l_130.f_0 = 3u;
        *out_edx = edx;
        t27 = ((XI_AT(-308) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(&self->p_708), 3u, ((struct o_100be760_v1811 *)eax), l_128, (uintptr_t)((struct o_100be760_v1811 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    E_100bf187:;
        ecx = (uintptr_t)(((void *)&l_ec.p_4c));
    }
E_100bf1c1:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t35 = ((XI_AT(-296) file_buffer_release_data((struct o_10257b40_0 *)((struct o_100be760_v3108 *)ecx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
    goto L_100bf1c6;
L_100bf220:;
E_100bf220:;
    t276 = self->f_704;
    self->f_6f0 = t276;
    self->f_704 = (uintptr_t)(&self->f_110);
    eax = t276;
    goto L_100bf238;
    return 0u;
}

#undef fn_10312031
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_ec

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_step_ctor_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) XiAtelMess_XiAtelMess_MesDecode_step_ctor_b(((a0) == 0x100be775u ? 1u : (a0) == 0x100be77eu ? 2u : (a0) == 0x100be7a4u ? 3u : (a0) == 0x100be7bfu ? 4u : (a0) == 0x100be7d9u ? 5u : (a0) == 0x100be7deu ? 6u : (a0) == 0x100be7e9u ? 7u : (a0) == 0x100be806u ? 8u : (a0) == 0x100be815u ? 9u : (a0) == 0x100be822u ? 10u : (a0) == 0x100be827u ? 11u : (a0) == 0x100be837u ? 12u : (a0) == 0x100be83fu ? 13u : (a0) == 0x100be850u ? 14u : (a0) == 0x100be85fu ? 15u : (a0) == 0x100be864u ? 16u : (a0) == 0x100be871u ? 17u : (a0) == 0x100be876u ? 18u : (a0) == 0x100be889u ? 19u : (a0) == 0x100be89fu ? 20u : (a0) == 0x100be8a4u ? 21u : (a0) == 0x100be8abu ? 22u : (a0) == 0x100be8bau ? 23u : (a0) == 0x100be8bfu ? 24u : (a0) == 0x100be8c7u ? 25u : (a0) == 0x100be8ceu ? 26u : (a0) == 0x100be8ddu ? 27u : (a0) == 0x100be8e2u ? 28u : (a0) == 0x100be8e8u ? 29u : (a0) == 0x100be902u ? 30u : (a0) == 0x100be907u ? 31u : (a0) == 0x100be917u ? 32u : (a0) == 0x100be923u ? 33u : (a0) == 0x100be945u ? 34u : (a0) == 0x100be94du ? 35u : (a0) == 0x100be952u ? 36u : (a0) == 0x100be95bu ? 37u : (a0) == 0x100be964u ? 38u : (a0) == 0x100be973u ? 39u : (a0) == 0x100be97au ? 40u : (a0) == 0x100be988u ? 41u : (a0) == 0x100be991u ? 42u : (a0) == 0x100be996u ? 43u : (a0) == 0x100be9a6u ? 44u : (a0) == 0x100be9c6u ? 45u : (a0) == 0x100be9d4u ? 46u : (a0) == 0x100be9d9u ? 47u : (a0) == 0x100be9e9u ? 48u : (a0) == 0x100bea07u ? 49u : (a0) == 0x100bea13u ? 50u : (a0) == 0x100bea18u ? 51u : (a0) == 0x100bea28u ? 52u : (a0) == 0x100bea46u ? 53u : (a0) == 0x100bea52u ? 54u : (a0) == 0x100bea57u ? 55u : (a0) == 0x100bea67u ? 56u : (a0) == 0x100bea85u ? 57u : (a0) == 0x100bea91u ? 58u : (a0) == 0x100bea96u ? 59u : (a0) == 0x100beaa6u ? 60u : (a0) == 0x100beaaeu ? 61u : (a0) == 0x100beabeu ? 62u : (a0) == 0x100beaceu ? 63u : (a0) == 0x100bead5u ? 64u : (a0) == 0x100beae4u ? 65u : (a0) == 0x100beae9u ? 66u : (a0) == 0x100beaf9u ? 67u : (a0) == 0x100beb01u ? 68u : (a0) == 0x100beb06u ? 69u : (a0) == 0x100beb09u ? 70u : (a0) == 0x100beb1au ? 71u : (a0) == 0x100beb2bu ? 72u : (a0) == 0x100beb32u ? 73u : (a0) == 0x100beb36u ? 74u : (a0) == 0x100beb50u ? 75u : (a0) == 0x100beb54u ? 76u : (a0) == 0x100beb5fu ? 77u : (a0) == 0x100beb64u ? 78u : (a0) == 0x100beb6cu ? 79u : (a0) == 0x100beb75u ? 80u : (a0) == 0x100beb7eu ? 81u : (a0) == 0x100beb8du ? 82u : (a0) == 0x100beb99u ? 83u : (a0) == 0x100bebb3u ? 84u : (a0) == 0x100bebbcu ? 85u : (a0) == 0x100bebc3u ? 86u : (a0) == 0x100bebcbu ? 87u : (a0) == 0x100bebd3u ? 88u : (a0) == 0x100bebdbu ? 89u : (a0) == 0x100bebe5u ? 90u : (a0) == 0x100bebf2u ? 91u : (a0) == 0x100bec02u ? 92u : (a0) == 0x100bec0du ? 93u : (a0) == 0x100bec1cu ? 94u : (a0) == 0x100bec23u ? 95u : (a0) == 0x100bec34u ? 96u : (a0) == 0x100bec45u ? 97u : (a0) == 0x100bec49u ? 98u : (a0) == 0x100bec5eu ? 99u : (a0) == 0x100bec62u ? 100u : (a0) == 0x100bec6du ? 101u : (a0) == 0x100bec72u ? 102u : (a0) == 0x100bec7au ? 103u : (a0) == 0x100bec83u ? 104u : (a0) == 0x100bec8cu ? 105u : (a0) == 0x100bec9bu ? 106u : (a0) == 0x100beca7u ? 107u : (a0) == 0x100becc1u ? 108u : (a0) == 0x100beccau ? 109u : (a0) == 0x100becd3u ? 110u : (a0) == 0x100bece2u ? 111u : (a0) == 0x100bece9u ? 112u : (a0) == 0x100becf1u ? 113u : (a0) == 0x100becf9u ? 114u : (a0) == 0x100becffu ? 115u : (a0) == 0x100bed0bu ? 116u : (a0) == 0x100bed12u ? 117u : (a0) == 0x100bed1cu ? 118u : (a0) == 0x100bed24u ? 119u : (a0) == 0x100bed39u ? 120u : (a0) == 0x100bed45u ? 121u : (a0) == 0x100bed4du ? 122u : (a0) == 0x100bed50u ? 123u : (a0) == 0x100bed6du ? 124u : (a0) == 0x100bed8au ? 125u : (a0) == 0x100bed92u ? 126u : (a0) == 0x100beda7u ? 127u : (a0) == 0x100bedabu ? 128u : (a0) == 0x100bedb6u ? 129u : (a0) == 0x100bedbbu ? 130u : (a0) == 0x100bedc3u ? 131u : (a0) == 0x100bedccu ? 132u : (a0) == 0x100bedd5u ? 133u : (a0) == 0x100bede4u ? 134u : (a0) == 0x100bededu ? 135u : (a0) == 0x100bedf9u ? 136u : (a0) == 0x100bee13u ? 137u : (a0) == 0x100bee22u ? 138u : (a0) == 0x100bee25u ? 139u : (a0) == 0x100bee2du ? 140u : (a0) == 0x100bee37u ? 141u : (a0) == 0x100bee3cu ? 142u : (a0) == 0x100bee3fu ? 143u : (a0) == 0x100bee47u ? 144u : (a0) == 0x100bee51u ? 145u : (a0) == 0x100bee54u ? 146u : (a0) == 0x100bee5bu ? 147u : (a0) == 0x100bee65u ? 148u : (a0) == 0x100bee79u ? 149u : (a0) == 0x100bee82u ? 150u : (a0) == 0x100bee87u ? 151u : (a0) == 0x100bee97u ? 152u : (a0) == 0x100beea2u ? 153u : (a0) == 0x100beeb1u ? 154u : (a0) == 0x100beeb8u ? 155u : (a0) == 0x100beec9u ? 156u : (a0) == 0x100beedau ? 157u : (a0) == 0x100beedeu ? 158u : (a0) == 0x100beeeau ? 159u : (a0) == 0x100beef5u ? 160u : (a0) == 0x100beefau ? 161u : (a0) == 0x100bef07u ? 162u : (a0) == 0x100bef0bu ? 163u : (a0) == 0x100bef16u ? 164u : (a0) == 0x100bef1bu ? 165u : (a0) == 0x100bef23u ? 166u : (a0) == 0x100bef2cu ? 167u : (a0) == 0x100bef35u ? 168u : (a0) == 0x100bef44u ? 169u : (a0) == 0x100bef4du ? 170u : (a0) == 0x100bef59u ? 171u : (a0) == 0x100bef73u ? 172u : (a0) == 0x100bef78u ? 173u : (a0) == 0x100bef87u ? 174u : (a0) == 0x100bef93u ? 175u : (a0) == 0x100bef9au ? 176u : (a0) == 0x100befa4u ? 177u : (a0) == 0x100befa7u ? 178u : (a0) == 0x100befaeu ? 179u : (a0) == 0x100befb8u ? 180u : (a0) == 0x100befc0u ? 181u : (a0) == 0x100befccu ? 182u : (a0) == 0x100befd5u ? 183u : (a0) == 0x100befdau ? 184u : (a0) == 0x100befeau ? 185u : (a0) == 0x100beff2u ? 186u : (a0) == 0x100beff7u ? 187u : (a0) == 0x100bf008u ? 188u : (a0) == 0x100bf017u ? 189u : (a0) == 0x100bf01bu ? 190u : (a0) == 0x100bf026u ? 191u : (a0) == 0x100bf02bu ? 192u : (a0) == 0x100bf036u ? 193u : (a0) == 0x100bf03du ? 194u : (a0) == 0x100bf041u ? 195u : (a0) == 0x100bf04au ? 196u : (a0) == 0x100bf053u ? 197u : (a0) == 0x100bf062u ? 198u : (a0) == 0x100bf06bu ? 199u : (a0) == 0x100bf077u ? 200u : (a0) == 0x100bf07bu ? 201u : (a0) == 0x100bf07du ? 202u : (a0) == 0x100bf082u ? 203u : (a0) == 0x100bf089u ? 204u : (a0) == 0x100bf095u ? 205u : (a0) == 0x100bf0a9u ? 206u : (a0) == 0x100bf0b2u ? 207u : (a0) == 0x100bf0bdu ? 208u : (a0) == 0x100bf0c7u ? 209u : (a0) == 0x100bf0cfu ? 210u : (a0) == 0x100bf0d9u ? 211u : (a0) == 0x100bf0e1u ? 212u : (a0) == 0x100bf0ebu ? 213u : (a0) == 0x100bf0ffu ? 214u : (a0) == 0x100bf104u ? 215u : (a0) == 0x100bf114u ? 216u : (a0) == 0x100bf131u ? 217u : (a0) == 0x100bf135u ? 218u : (a0) == 0x100bf13eu ? 219u : (a0) == 0x100bf147u ? 220u : (a0) == 0x100bf156u ? 221u : (a0) == 0x100bf15du ? 222u : (a0) == 0x100bf172u ? 223u : (a0) == 0x100bf179u ? 224u : (a0) == 0x100bf187u ? 225u : (a0) == 0x100bf190u ? 226u : (a0) == 0x100bf1a5u ? 227u : (a0) == 0x100bf1acu ? 228u : (a0) == 0x100bf1bau ? 229u : (a0) == 0x100bf1c1u ? 230u : (a0) == 0x100bf1c6u ? 231u : (a0) == 0x100bf1d3u ? 232u : (a0) == 0x100bf1d7u ? 233u : (a0) == 0x100bf1e1u ? 234u : (a0) == 0x100bf1edu ? 235u : (a0) == 0x100bf1f4u ? 236u : (a0) == 0x100bf201u ? 237u : (a0) == 0x100bf20eu ? 238u : (a0) == 0x100bf220u ? 239u : (a0) == 0x100bf238u ? 240u : (a0) == 0x100bf241u ? 241u : (a0) == 0x100bf24au ? 242u : 0u), (struct o_100be760_1 *)(uintptr_t)(a1), (struct o_100bdc50_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_100be760_1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
