/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100be760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "fn_10312031_10312031.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "game_compute_indirect_100be690.h"
#include "ptr_is_null_10259f40.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_b(uint32_t pnx_entry, struct XiAtelMess *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[384];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 344;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t loc_134;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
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
    case 0x100be775u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-292)); in_esi = xi_ld32(pnx_sp0 + (-288)); in_ebp = xi_ld32(pnx_sp0 + (-284)); *out_ebp = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-292)); *out_esi = xi_ld32(pnx_sp0 + (-288)); goto E_100be775;
    case 0x100be77eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be77e;
    case 0x100be7a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be7a4;
    case 0x100be7bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be7bf;
    case 0x100be7d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be7d9;
    case 0x100be7deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be7de;
    case 0x100be7e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be7e9;
    case 0x100be806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be806;
    case 0x100be815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be815;
    case 0x100be822u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100be822;
    case 0x100be827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be827;
    case 0x100be837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be837;
    case 0x100be83fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be83f;
    case 0x100be850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be850;
    case 0x100be85fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be85f;
    case 0x100be864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100be864;
    case 0x100be871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100be871;
    case 0x100be876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be876;
    case 0x100be889u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_100be889;
    case 0x100be89fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be89f;
    case 0x100be8a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8a4;
    case 0x100be8abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8ab;
    case 0x100be8bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8ba;
    case 0x100be8bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8bf;
    case 0x100be8c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8c7;
    case 0x100be8ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8ce;
    case 0x100be8ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8dd;
    case 0x100be8e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8e2;
    case 0x100be8e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be8e8;
    case 0x100be902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100be902;
    case 0x100be907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be907;
    case 0x100be917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be917;
    case 0x100be923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be923;
    case 0x100be945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100be945;
    case 0x100be94du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100be94d;
    case 0x100be952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100be952;
    case 0x100be95bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100be95b;
    case 0x100be964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100be964;
    case 0x100be973u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100be973;
    case 0x100be97au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be97a;
    case 0x100be988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_100be988;
    case 0x100be991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be991;
    case 0x100be996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be996;
    case 0x100be9a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be9a6;
    case 0x100be9c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be9c6;
    case 0x100be9d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_100be9d4;
    case 0x100be9d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100be9d9;
    case 0x100be9e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be9e9;
    case 0x100bea07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bea07;
    case 0x100bea13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bea13;
    case 0x100bea18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bea18;
    case 0x100bea28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bea28;
    case 0x100bea46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bea46;
    case 0x100bea52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bea52;
    case 0x100bea57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bea57;
    case 0x100bea67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bea67;
    case 0x100bea85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bea85;
    case 0x100bea91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bea91;
    case 0x100bea96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bea96;
    case 0x100beaa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beaa6;
    case 0x100beaaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100beaae;
    case 0x100beabeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beabe;
    case 0x100beaceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100beace;
    case 0x100bead5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bead5;
    case 0x100beae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beae4;
    case 0x100beae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100beae9;
    case 0x100beaf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beaf9;
    case 0x100beb01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb01;
    case 0x100beb06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb06;
    case 0x100beb09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb09;
    case 0x100beb1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb1a;
    case 0x100beb2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb2b;
    case 0x100beb32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb32;
    case 0x100beb36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb36;
    case 0x100beb50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb50;
    case 0x100beb54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb54;
    case 0x100beb5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb5f;
    case 0x100beb64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb64;
    case 0x100beb6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100beb6c;
    case 0x100beb75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100beb75;
    case 0x100beb7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100beb7e;
    case 0x100beb8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beb8d;
    case 0x100beb99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100beb99;
    case 0x100bebb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bebb3;
    case 0x100bebbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bebbc;
    case 0x100bebc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bebc3;
    case 0x100bebcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bebcb;
    case 0x100bebd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bebd3;
    case 0x100bebdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bebdb;
    case 0x100bebe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bebe5;
    case 0x100bebf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bebf2;
    case 0x100bec02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec02;
    case 0x100bec0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec0d;
    case 0x100bec1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec1c;
    case 0x100bec23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec23;
    case 0x100bec34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec34;
    case 0x100bec45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec45;
    case 0x100bec49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec49;
    case 0x100bec5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec5e;
    case 0x100bec62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec62;
    case 0x100bec6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec6d;
    case 0x100bec72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec72;
    case 0x100bec7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bec7a;
    case 0x100bec83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bec83;
    case 0x100bec8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bec8c;
    case 0x100bec9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bec9b;
    case 0x100beca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100beca7;
    case 0x100becc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100becc1;
    case 0x100beccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100becca;
    case 0x100becd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100becd3;
    case 0x100bece2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bece2;
    case 0x100bece9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bece9;
    case 0x100becf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100becf1;
    case 0x100becf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100becf9;
    case 0x100becffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100becff;
    case 0x100bed0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed0b;
    case 0x100bed12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed12;
    case 0x100bed1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed1c;
    case 0x100bed24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bed24;
    case 0x100bed39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bed39;
    case 0x100bed45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed45;
    case 0x100bed4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed4d;
    case 0x100bed50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed50;
    case 0x100bed6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed6d;
    case 0x100bed8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed8a;
    case 0x100bed92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bed92;
    case 0x100beda7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beda7;
    case 0x100bedabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bedab;
    case 0x100bedb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bedb6;
    case 0x100bedbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bedbb;
    case 0x100bedc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bedc3;
    case 0x100bedccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bedcc;
    case 0x100bedd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bedd5;
    case 0x100bede4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bede4;
    case 0x100bededu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beded;
    case 0x100bedf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100bedf9;
    case 0x100bee13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee13;
    case 0x100bee22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee22;
    case 0x100bee25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee25;
    case 0x100bee2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee2d;
    case 0x100bee37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee37;
    case 0x100bee3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee3c;
    case 0x100bee3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee3f;
    case 0x100bee47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee47;
    case 0x100bee51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee51;
    case 0x100bee54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_100bee54;
    case 0x100bee5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee5b;
    case 0x100bee65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee65;
    case 0x100bee79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bee79;
    case 0x100bee82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bee82;
    case 0x100bee87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bee87;
    case 0x100bee97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bee97;
    case 0x100beea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beea2;
    case 0x100beeb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beeb1;
    case 0x100beeb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beeb8;
    case 0x100beec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beec9;
    case 0x100beedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beeda;
    case 0x100beedeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beede;
    case 0x100beeeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beeea;
    case 0x100beef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beef5;
    case 0x100beefau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beefa;
    case 0x100bef07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef07;
    case 0x100bef0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef0b;
    case 0x100bef16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef16;
    case 0x100bef1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef1b;
    case 0x100bef23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bef23;
    case 0x100bef2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bef2c;
    case 0x100bef35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bef35;
    case 0x100bef44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef44;
    case 0x100bef4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef4d;
    case 0x100bef59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100bef59;
    case 0x100bef73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef73;
    case 0x100bef78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef78;
    case 0x100bef87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef87;
    case 0x100bef93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef93;
    case 0x100bef9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bef9a;
    case 0x100befa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100befa4;
    case 0x100befa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_100befa7;
    case 0x100befaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100befae;
    case 0x100befb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100befb8;
    case 0x100befc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100befc0;
    case 0x100befccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100befcc;
    case 0x100befd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100befd5;
    case 0x100befdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100befda;
    case 0x100befeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100befea;
    case 0x100beff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beff2;
    case 0x100beff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100beff7;
    case 0x100bf008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf008;
    case 0x100bf017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf017;
    case 0x100bf01bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf01b;
    case 0x100bf026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf026;
    case 0x100bf02bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf02b;
    case 0x100bf036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf036;
    case 0x100bf03du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf03d;
    case 0x100bf041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf041;
    case 0x100bf04au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf04a;
    case 0x100bf053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf053;
    case 0x100bf062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf062;
    case 0x100bf06bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf06b;
    case 0x100bf077u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf077;
    case 0x100bf07bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf07b;
    case 0x100bf07du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100bf07d;
    case 0x100bf082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf082;
    case 0x100bf089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf089;
    case 0x100bf095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100bf095;
    case 0x100bf0a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf0a9;
    case 0x100bf0b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf0b2;
    case 0x100bf0bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf0bd;
    case 0x100bf0c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf0c7;
    case 0x100bf0cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf0cf;
    case 0x100bf0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf0d9;
    case 0x100bf0e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf0e1;
    case 0x100bf0ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf0eb;
    case 0x100bf0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf0ff;
    case 0x100bf104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf104;
    case 0x100bf114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf114;
    case 0x100bf131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf131;
    case 0x100bf135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf135;
    case 0x100bf13eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf13e;
    case 0x100bf147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf147;
    case 0x100bf156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf156;
    case 0x100bf15du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf15d;
    case 0x100bf172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf172;
    case 0x100bf179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf179;
    case 0x100bf187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_100bf187;
    case 0x100bf190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf190;
    case 0x100bf1a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf1a5;
    case 0x100bf1acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf1ac;
    case 0x100bf1bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_100bf1ba;
    case 0x100bf1c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_100bf1c1;
    case 0x100bf1c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100bf1c6;
    case 0x100bf1d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf1d3;
    case 0x100bf1d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf1d7;
    case 0x100bf1e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf1e1;
    case 0x100bf1edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bf1ed;
    case 0x100bf1f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf1f4;
    case 0x100bf201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf201;
    case 0x100bf20eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf20e;
    case 0x100bf220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf220;
    case 0x100bf238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf238;
    case 0x100bf241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf241;
    case 0x100bf24au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100bf24a;
    default: break;
    }
E_100be760:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-316), xi_ld32(pnx_sp0 + (-292)));
    t1 = (TargetMenu_LoadMessageSetByState_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100be775:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    (KaBuffData_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-212)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
E_100be77e:
    t5 = (self->field_0x6f0);
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(pnx_sp0 + (-276), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-275), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-272), (uint8_t)((uint8_t)t6));
    if (t5 == 0u)
    {
        eax = t5;
        ebx = (in_ebx & 0xffffff00u) | t6;
    }
    else
    {
        ebx = (in_ebx & 0xffffff00u) | t6;
E_100be7a4:
        xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u));
        t7 = ((uint32_t)(uintptr_t)self->field_0x704);
        xi_st8(XI_PTR(unsigned char *, t7) + (0), (uint8_t)(0u));
        *out_eax = t7;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
        t8 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), xi_ld32(pnx_sp0 + (-296)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
E_100be7bf:
        t10 = (self->field_0x6f0);
        self->field_0x110 = (uint8_t)(0u);
;
        self->field_0x704 = (void *)(uintptr_t)(t10);
;
        self->field_0x6f0 = (uint32_t)(0u);
;
        ecx = t10;
    }
E_100be7d9:
    t11 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if ((uint8_t)t11 == 0u)
    {
E_100be7de:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
        (DmsgCodeNode_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
E_100be7e9:
    t14 = xi_ld32(pnx_sp0 + (-272));
    self->field_0x784 = (uint8_t)(0u);
;
    if ((uint8_t)t14 - 1u > 0x44u)
    {
        eax = (uint8_t)t14 - 1u;
        goto L_100bf1c6;
    }
    eax = (uint8_t)t14 - 1u;
    ebp = (uint8_t)t14;
E_100be806:
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x100bf25cu + xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)) * 4u));
    switch (t15 - XI_RD)
    {
    case 0x100be815u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100be815;
    case 0x100be827u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100be827;
    case 0x100be864u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100be864;
    case 0x100be8a4u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100be8a4;
    case 0x100be8c7u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100be8c7;
    case 0x100be907u: goto L_100be907;
    case 0x100be996u: goto L_100be996;
    case 0x100be9d9u: goto L_100be9d9;
    case 0x100bea18u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100bea18;
    case 0x100bea57u: goto L_100bea57;
    case 0x100bea96u: goto L_100bea96;
    case 0x100beaaeu: goto L_100beaae;
    case 0x100beae9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100beae9;
    case 0x100bebf2u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100bebf2;
    case 0x100bed24u: goto L_100bed24;
    case 0x100bee87u: goto L_100bee87;
    case 0x100befdau: goto L_100befda;
    case 0x100bf104u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100bf104;
    case 0x100bf1c6u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2a8u + eax)); goto L_100bf1c6;
    default: XI_TRAP(0x100be80eu, "switch");
    }
    return 0;
L_100be815: ;
E_100be815:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t262 = (XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), 1u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t263 = (*out_edx);
    eax = t262;
    edx = t263;
E_100be822:
L_100bf1c6: ;
E_100bf1c6:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t264 = (ptr_is_null(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t265 = (*out_edx);
    eax = t264;
    edx = t265;
E_100bf1d3:
    if (eax == 0u) goto L_100bf220;
E_100bf1d7:
    if ((self->field_0x784) != 0u) goto L_100bf220;
E_100bf1e1:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t266 = XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t267 = (*out_edx);
    eax = t266;
    edx = t267;
E_100bf1ed:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t268 = (DmsgCodeNode_forward_indirect_shared_step(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), eax, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t269 = (*out_edx);
    eax = t268;
    edx = t269;
E_100bf1f4:
    t270 = (self->field_0xc);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t270));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t271 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))), out_eax), 0u);
    t272 = (*out_ecx);
    eax = t271;
    ecx = t272;
E_100bf201:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    t273 = ((uint32_t)(uintptr_t)self->field_0x704);
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t273));
    *out_edx = t273;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-268)));
    t274 = XiAtelMess_XiAtelMess_convert_text_by_language(XI_CAST(struct XiAtelMess *, ecx), t273, eax, xi_ld32(pnx_sp0 + (-296)), (*out_edx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-296))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t275 = (*out_edx);
    eax = t274;
    edx = t275;
E_100bf20e:
    self->field_0x704 = (void *)(uintptr_t)(eax);
;
    self->field_0xc = (uint32_t)(0u);
;
L_100bf238: ;
E_100bf238:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-292)));
    t277 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t278 = (*out_edx);
    eax = t277;
    edx = t278;
E_100bf241:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t279 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t279;
E_100bf24a:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return (eax & 0xffffff00u) | 1u;
L_100be827: ;
E_100be827:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t255 = (*out_ecx);
    ecx = t255;
E_100be837:
    if ((uint8_t)ebx != 3u)
    {
E_100be850:
        eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc50u));
        ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
        edx = (self->field_0x4);
    }
    else
    {
E_100be83f:
        eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    }
E_100be85f:
    if (eax != 1u) goto L_100be876;
L_100be864: ;
E_100be864:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t256 = (XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t257 = (*out_edx);
    eax = t256;
    edx = t257;
E_100be871:
    goto L_100bf1c6;
L_100be876: ;
E_100be876:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-284)));
    t258 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x10352ff0u, eax, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t259 = (*out_edx);
    eax = t258;
    edx = t259;
E_100be889:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-292)));
    t260 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t261 = (*out_edx);
    eax = t260;
    edx = t261;
E_100be89f:
    goto L_100bf1c6;
L_100be8a4: ;
E_100be8a4:
    if ((self->field_0x20) == 0u) goto L_100be8bf;
    eax = (self->field_0x20);
E_100be8ab:
    t249 = ((uint32_t)(uintptr_t)self->field_0x10);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t249));
    *out_eax = eax;
    *out_edx = t249;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t250 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), t249, eax, ebp, edi, edx, in_esi, ebp, edi, in_esi, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t251 = (*out_edx);
    eax = t250;
    edx = t251;
E_100be8ba:
    goto L_100bf1c6;
L_100be8bf: ;
E_100be8bf:
    eax = ((uint32_t)(uintptr_t)self->field_0x10);
    edi = (self->field_0x18);
L_100be8e8: ;
E_100be8e8:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    t252 = (edi != 1u) + 3u;
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t252));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t253 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), t252, eax, 0xffffffffu, eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t254 = (*out_edx);
    eax = t253;
    edx = t254;
E_100be902:
    goto L_100bf1c6;
L_100be8c7: ;
E_100be8c7:
    if ((self->field_0x24) == 0u) goto L_100be8e2;
    eax = (self->field_0x24);
E_100be8ce:
    t246 = ((uint32_t)(uintptr_t)self->field_0x14);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t246));
    *out_eax = eax;
    *out_edx = t246;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t247 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), t246, eax, ebp, edi, edx, in_esi, ebp, edi, in_esi, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t248 = (*out_edx);
    eax = t247;
    edx = t248;
E_100be8dd:
    goto L_100bf1c6;
L_100be8e2: ;
E_100be8e2:
    eax = ((uint32_t)(uintptr_t)self->field_0x14);
    edi = (self->field_0x1c);
    goto L_100be8e8;
L_100be907: ;
E_100be907:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t229 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (uint32_t *)(uintptr_t)(out_edx));
    t230 = (*out_edx);
    eax = t229;
    edx = t230;
E_100be917:
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    (KaBuffData_ctor_wrapper_g((uint32_t)(uintptr_t)(pnx_sp0 + (-236)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_100be923:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    t231 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t231));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236));
    *out_edx = (self->field_0x4);
    t232 = (self->field_0x4);
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t233 = XiAtelMess_do_GetRowInfo(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), t231, 0u, ebp, ebx, edi, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t234 = (*out_edx);
    eax = t233;
    edx = t234;
E_100be945:
    if (eax != 0u) goto L_100be973;
E_100be94d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t235 = (DmsgTextSubE_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t236 = (*out_edx);
    eax = t235;
    edx = t236;
E_100be952:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t237 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t238 = (*out_edx);
    eax = t237;
    edx = t238;
E_100be95b:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t239 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t239;
E_100be964:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return eax & 0xffffff00u;
L_100be973: ;
E_100be973:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t240 = (forward_to_XiString_c_str_stub_a(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t241 = (*out_edx);
    eax = t240;
    edx = t241;
E_100be97a:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(3u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t242 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), 3u, eax, 0xffffffffu, eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t243 = (*out_edx);
    eax = t242;
    edx = t243;
E_100be988:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t244 = (DmsgTextSubE_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t245 = (*out_edx);
    eax = t244;
    edx = t245;
E_100be991:
    goto L_100bf1c6;
L_100be996: ;
E_100be996:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t223 = (*out_edx);
    edx = t223;
E_100be9a6:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xffffffffu));
    t224 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t224));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-296)));
    t225 = (XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_g(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), t224, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t226 = (*out_edx);
    eax = t225;
    edx = t226;
E_100be9c6:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(2u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-292)));
    t227 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), 2u, eax, 0xffffffffu, eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t228 = (*out_edx);
    eax = t227;
    edx = t228;
E_100be9d4:
    goto L_100bf1c6;
L_100be9d9: ;
E_100be9d9:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t *)(uintptr_t)(out_edx));
E_100be9e9:
    t217 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t217));
    t218 = (self->field_0x4);
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t219 = (XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), t217, t217, t218, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t220 = (*out_edx);
    eax = t219;
    edx = t220;
E_100bea07:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t221 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t222 = (*out_edx);
    eax = t221;
    edx = t222;
E_100bea13:
    goto L_100bf1c6;
L_100bea18: ;
E_100bea18:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), edx, (uint32_t *)(uintptr_t)(out_edx));
E_100bea28:
    t211 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t211));
    *out_eax = t211;
    *out_edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    t212 = xi_ld16(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t213 = (DmsgText_call_helper_indirect((XI_GLOBAL(uint32_t, 0x10621950u)), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t214 = (*out_edx);
    eax = t213;
    edx = t214;
E_100bea46:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t215 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t216 = (*out_edx);
    eax = t215;
    edx = t216;
E_100bea52:
    goto L_100bf1c6;
L_100bea57: ;
E_100bea57:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t205 = (*out_edx);
    edx = t205;
E_100bea67:
    t206 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t206));
    *out_eax = t206;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t207 = (DmsgText_call_helper_indirect_a((XI_GLOBAL(uint32_t, 0x10621950u)), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t208 = (*out_edx);
    eax = t207;
    edx = t208;
E_100bea85:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t209 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t210 = (*out_edx);
    eax = t209;
    edx = t210;
E_100bea91:
    goto L_100bf1c6;
L_100bea96: ;
E_100bea96:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t198 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (uint32_t *)(uintptr_t)(out_edx));
    t199 = (*out_edx);
    eax = t198;
    edx = t199;
E_100beaa6:
    t200 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t200));
    ecx = t200;
    loc_134 = t200;
L_100beace: ;
E_100beace:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-304)));
    t201 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x14u, (uint32_t)(uintptr_t)(loc_134));
    t202 = (*out_edx);
    eax = t201;
    edx = t202;
E_100bead5:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-292)));
    t203 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
E_100beae4:
    goto L_100bf1c6;
L_100beaae: ;
E_100beaae:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t *)(uintptr_t)(out_edx));
E_100beabe:
    t197 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t197));
    eax = t197;
    ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    edx = (self->field_0x4);
    loc_134 = t197;
    goto L_100beace;
L_100beae9: ;
E_100beae9:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t170 = (*out_edx);
    edx = t170;
E_100beaf9:
    if (ebp == 0x39u)
    {
E_100beb2b:
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    }
    else
    {
        ebp = ebp - 0x39u;
E_100beb01:
        if (ebp == 7u)
        {
E_100beb1a:
            eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
            edx = (self->field_0x4);
        }
        else
        {
            ebp = ebp - 7u;
E_100beb06:
            if (ebp != 1u)
            {
E_100beb32:
                eax = xi_ld32(pnx_sp0 + (-272));
            }
            else
            {
E_100beb09:
                eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc50u));
                edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
            }
        }
    }
E_100beb36:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax + 0xe000u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t171 = XiAtelMess_MesDecode_step_ctor_b_step_GetItemDataMenber((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), eax + 0xe000u, ebp, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t172 = (*out_edx);
    eax = t171;
    edx = t172;
E_100beb50:
    if ((uint8_t)eax != 0u) goto L_100beb64;
E_100beb54:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t173 = (DmsgCodeNode_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t174 = (*out_edx);
    eax = t173;
    edx = t174;
E_100beb5f:
    goto L_100bf1c6;
L_100beb64: ;
E_100beb64:
    if (xi_ld32(pnx_sp0 + (-272)) != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-272));
        goto L_100beb8d;
    }
E_100beb6c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t175 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t176 = (*out_edx);
    eax = t175;
    edx = t176;
E_100beb75:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t177 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t177;
E_100beb7e:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return eax & 0xffffff00u;
L_100beb8d: ;
E_100beb8d:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t178 = XiAtelMess_MesDecode_step_ctor_shared_step_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t178;
E_100beb99:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t179 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t180 = (*out_edx);
    eax = t179;
    edx = t180;
E_100bebb3:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    (KaBuffData_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-236)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t181 = (*out_edx);
    edx = t181;
E_100bebbc:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t182 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t183 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t182) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    eax = t183;
E_100bebc3:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t184 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-296)));
    t185 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t184) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t186 = (*out_edx);
    eax = t185;
    edx = t186;
E_100bebcb:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t187 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-300)));
    t188 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t187) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t189 = (*out_edx);
    eax = t188;
    edx = t189;
E_100bebd3:
    xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-292)));
    t190 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), eax, xi_ld32(pnx_sp0 + (-300)), xi_ld32(pnx_sp0 + (-296)), eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t191 = (*out_edx);
    eax = t190;
    edx = t191;
E_100bebdb:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t192 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t192;
E_100bebe5:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
L_100befc0: ;
E_100befc0:
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t193 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t194 = (*out_edx);
    eax = t193;
    edx = t194;
E_100befcc:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t195 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t196 = (*out_edx);
    eax = t195;
    edx = t196;
E_100befd5:
    goto L_100bf1c6;
L_100bebf2: ;
E_100bebf2:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t127 = (*out_edx);
    edx = t127;
E_100bec02:
    if (ebp - 0x20u > 8u)
    {
        ebx = ebp - 0x20u;
        goto L_100bec45;
    }
    ebx = ebp - 0x20u;
E_100bec0d:
    t128 = xi_ld32(XI_PTR(unsigned char *, 0x100bf2f0u + xi_ld8(XI_PTR(unsigned char *, 0x100bf2fcu + ebx)) * 4u));
    switch (t128 - XI_RD)
    {
    case 0x100bec1cu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2fcu + ebx)); goto L_100bec1c;
    case 0x100bec23u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100bf2fcu + ebx)); goto L_100bec23;
    case 0x100bec34u: goto L_100bec34;
    default: XI_TRAP(0x100bec15u, "switch");
    }
    return 0;
L_100bec1c: ;
E_100bec1c:
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
L_100bec49: ;
E_100bec49:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t129 = XiAtelMess_MesDecode_step_ctor_b_step_GetItemDataMenber((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), eax, ebp, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t130 = (*out_ecx);
    t131 = (*out_edx);
    eax = t129;
    ecx = t130;
    edx = t131;
E_100bec5e:
    if ((uint8_t)eax != 0u) goto L_100bec72;
E_100bec62:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t132 = (DmsgCodeNode_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_100bec6d:
    goto L_100bf1c6;
L_100bec23: ;
E_100bec23:
    eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    goto L_100bec49;
L_100bec34: ;
E_100bec34:
    eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc50u));
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    goto L_100bec49;
L_100bec45: ;
E_100bec45:
    eax = xi_ld32(pnx_sp0 + (-272));
    goto L_100bec49;
L_100bec72: ;
E_100bec72:
    if (xi_ld32(pnx_sp0 + (-272)) != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-272));
        goto L_100bec9b;
    }
E_100bec7a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t134 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_100bec83:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t136 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t136;
E_100bec8c:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return eax & 0xffffff00u;
L_100bec9b: ;
E_100bec9b:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_b(ecx, (uint32_t)(uintptr_t)(pnx_sp0 + (-276)), 2u, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t137 = (*out_edx);
    edx = t137;
E_100beca7:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t138 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t139 = (*out_edx);
    eax = t138;
    edx = t139;
E_100becc1:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t140 = (KaBuffData_ctor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t141 = (*out_ecx);
    t142 = (*out_edx);
    eax = t140;
    ecx = t141;
    edx = t142;
E_100becca:
    if (ebx > 8u) goto L_100befae;
E_100becd3:
    t143 = xi_ld32(XI_PTR(unsigned char *, 0x100bf308u + xi_ld8(XI_PTR(unsigned char *, 0x100bf314u + ebx)) * 4u));
    switch (t143 - XI_RD)
    {
    case 0x100bece2u: goto L_100bece2;
    case 0x100becffu: goto L_100becff;
    case 0x100bef87u: goto L_100bef87;
    default: XI_TRAP(0x100becdbu, "switch");
    }
    return 0;
L_100bece2: ;
E_100bece2:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t158 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t159 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t158) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t160 = (*out_edx);
    eax = t159;
    edx = t160;
E_100bece9:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t161 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-296)));
    t162 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t161) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    eax = t162;
E_100becf1:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t163 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-300)));
    t164 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t163) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t165 = (*out_edx);
    eax = t164;
    edx = t165;
E_100becf9:
    xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
    loc_12c = xi_ld32(pnx_sp0 + (-300));
    loc_130 = eax;
L_100befa7: ;
E_100befa7:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-292)));
    (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), loc_130, loc_12c, xi_ld32(pnx_sp0 + (-296)), eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t166 = (*out_ecx);
    t167 = (*out_edx);
    ecx = t166;
    edx = t167;
L_100befae: ;
E_100befae:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t168 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t169 = (*out_edx);
    eax = t168;
    edx = t169;
E_100befb8:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    goto L_100befc0;
L_100becff: ;
E_100becff:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t151 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t152 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t151) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    eax = t152;
E_100bed0b:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t153 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t154 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t153) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t155 = (*out_edx);
    eax = t154;
    edx = t155;
E_100bed12:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t156 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), out_eax), 0u);
    t157 = (*out_edx);
    eax = t156;
    edx = t157;
E_100bed1c:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(3u));
    loc_12c = eax;
    loc_130 = 3u;
    goto L_100befa7;
L_100bed24: ;
E_100bed24:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-266))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-296)));
    t91 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-266)), (uint32_t *)(uintptr_t)(out_edx));
    t92 = (*out_ecx);
    t93 = (*out_edx);
    eax = t91;
    ecx = t92;
    edx = t93;
E_100bed39:
    t94 = arg1 + eax + 1u;
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t94));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t94, (uint32_t)(uintptr_t)(pnx_sp0 + (-266)), t94, edx, (uint32_t *)(uintptr_t)(out_edx));
    t95 = (*out_edx);
    edx = t95;
E_100bed45:
    if (ebp == 0x29u)
    {
E_100bed6d:
        eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-266)) * 4u + 0xc64u));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-266));
        ebx = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    }
    else
    {
        ebp = ebp - 0x29u;
E_100bed4d:
        if (ebp != 1u)
        {
E_100bed8a:
            eax = xi_ld32(pnx_sp0 + (-272));
            ebx = xi_ld32(pnx_sp0 + (-272));
        }
        else
        {
E_100bed50:
            eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-266)) * 4u + 0xc50u));
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-266));
            ebx = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc50u));
        }
    }
E_100bed92:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t96 = XiAtelMess_MesDecode_step_ctor_b_step_GetItemDataMenber((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), eax, ebp, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_100beda7:
    if ((uint8_t)eax != 0u) goto L_100bedbb;
E_100bedab:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t98 = (DmsgCodeNode_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t99 = (*out_edx);
    eax = t98;
    edx = t99;
E_100bedb6:
    goto L_100bf1c6;
L_100bedbb: ;
E_100bedbb:
    if (xi_ld32(pnx_sp0 + (-272)) != 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-272));
        goto L_100bede4;
    }
E_100bedc3:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t100 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
E_100bedcc:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t102 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t102;
E_100bedd5:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return eax & 0xffffff00u;
L_100bede4: ;
E_100bede4:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t103 = (KaBuffData_ctor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_100beded:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t105 = XiAtelMess_MesDecode_step_ctor_shared_step_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t105;
E_100bedf9:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)(pnx_sp0 + (-276)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t106 = (*out_edx);
    edx = t106;
E_100bee13:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    if (ebx != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        ecx = ebp;
E_100bee3c:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
        t113 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
        eax = t113;
E_100bee3f:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        t114 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
        t115 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t114) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
        t116 = (*out_edx);
        eax = t115;
        edx = t116;
E_100bee47:
        xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
        t117 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), out_eax), 0u);
        t118 = (*out_edx);
        eax = t117;
        edx = t118;
E_100bee51:
        xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(4u));
        loc_12c = eax;
        loc_130 = 4u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        ecx = ebp;
E_100bee22:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-296)));
        t107 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        eax = t107;
E_100bee25:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        t108 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-292)));
        t109 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t108) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
        t110 = (*out_edx);
        eax = t109;
        edx = t110;
E_100bee2d:
        xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
        t111 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), out_eax), 0u);
        t112 = (*out_edx);
        eax = t111;
        edx = t112;
E_100bee37:
        xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(3u));
        loc_12c = eax;
        loc_130 = 3u;
    }
E_100bee54:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), loc_130, loc_12c, xi_ld32(pnx_sp0 + (-296)), eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t119 = (*out_ecx);
    t120 = (*out_edx);
    ecx = t119;
    edx = t120;
E_100bee5b:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t121 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_100bee65:
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t123 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t124 = (*out_edx);
    eax = t123;
    edx = t124;
E_100bee79:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t125 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t126 = (*out_edx);
    eax = t125;
    edx = t126;
E_100bee82:
    goto L_100bf1c6;
L_100bee87: ;
E_100bee87:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t *)(uintptr_t)(out_edx));
    t74 = (*out_edx);
    edx = t74;
E_100bee97:
    if (ebp - 0x30u > 0x14u)
    {
        ebx = ebp - 0x30u;
        goto L_100beeda;
    }
    ebx = ebp - 0x30u;
E_100beea2:
    t75 = xi_ld32(XI_PTR(unsigned char *, 0x100bf320u + xi_ld8(XI_PTR(unsigned char *, 0x100bf330u + ebx)) * 4u));
    switch (t75 - XI_RD)
    {
    case 0x100beeb1u: goto L_100beeb1;
    case 0x100beeb8u: goto L_100beeb8;
    case 0x100beec9u: goto L_100beec9;
    case 0x100beedau: goto L_100beeda;
    default: XI_TRAP(0x100beeaau, "switch");
    }
    return 0;
L_100beeb1: ;
E_100beeb1:
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
L_100beede: ;
E_100beede:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    if (eax != 0u) goto L_100beefa;
E_100beeea:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t76 = (DmsgCodeNode_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_100beef5:
    goto L_100bf1c6;
L_100beeb8: ;
E_100beeb8:
    eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    goto L_100beede;
L_100beec9: ;
E_100beec9:
    eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc50u));
    edx = (self->field_0x4);
    goto L_100beede;
L_100beeda: ;
E_100beeda:
    eax = xi_ld32(pnx_sp0 + (-272));
    goto L_100beede;
L_100beefa: ;
E_100beefa:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t78 = XiAtelMess_MesDecode_step_ctor_b_step_GetInstance(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_100bef07:
    if ((uint8_t)eax != 0u) goto L_100bef1b;
E_100bef0b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t80 = (DmsgCodeNode_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_100bef16:
    goto L_100bf1c6;
L_100bef1b: ;
E_100bef1b:
    if (xi_ld32(pnx_sp0 + (-272)) != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-272));
        goto L_100bef44;
    }
E_100bef23:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t82 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
E_100bef2c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t84 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t84;
E_100bef35:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return eax & 0xffffff00u;
L_100bef44: ;
E_100bef44:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t85 = (KaBuffData_ctor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
E_100bef4d:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t87 = XiAtelMess_MesDecode_step_ctor_shared_step_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t87;
E_100bef59:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)(pnx_sp0 + (-276)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t88 = (*out_ecx);
    t89 = (*out_edx);
    ecx = t88;
    edx = t89;
E_100bef73:
    if (ebx > 0x14u) goto L_100befae;
E_100bef78:
    t90 = xi_ld32(XI_PTR(unsigned char *, 0x100bf348u + xi_ld8(XI_PTR(unsigned char *, 0x100bf358u + ebx)) * 4u));
    switch (t90 - XI_RD)
    {
    case 0x100bece2u: eax = xi_ld8(XI_PTR(unsigned char *, 0x100bf358u + ebx)); goto L_100bece2;
    case 0x100becffu: goto L_100becff;
    case 0x100bef87u: goto L_100bef87;
    case 0x100befaeu: goto L_100befae;
    default: XI_TRAP(0x100bef80u, "switch");
    }
    return 0;
L_100bef87: ;
E_100bef87:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t144 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t145 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t144) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    eax = t145;
E_100bef93:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t146 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t147 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t146) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t148 = (*out_edx);
    eax = t147;
    edx = t148;
E_100bef9a:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t149 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), out_eax), 0u);
    t150 = (*out_edx);
    eax = t149;
    edx = t150;
E_100befa4:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(4u));
    loc_12c = eax;
    loc_130 = 4u;
    goto L_100befa7;
L_100befda: ;
E_100befda:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t37 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_100befea:
    if ((uint8_t)ebx == 0x36u) goto L_100bf008;
E_100beff2:
    if ((uint8_t)ebx != 0x45u) goto L_100bf01b;
E_100beff7:
    eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc50u));
    ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    edx = (self->field_0x4);
L_100bf017: ;
E_100bf017:
    if (eax != 0u) goto L_100bf02b;
L_100bf01b: ;
E_100bf01b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t39 = (DmsgCodeNode_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_100bf026:
    goto L_100bf1c6;
L_100bf008: ;
E_100bf008:
    eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    ecx = (self->field_0x4);
    goto L_100bf017;
L_100bf02b: ;
E_100bf02b:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t41 = (CTkSocial_fn_10153ff0(eax, ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_100bf036:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t43 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-300)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_100bf03d:
    if ((uint8_t)eax != 0u) goto L_100bf062;
E_100bf041:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t45 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_100bf04a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t47 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t47;
E_100bf053:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return eax & 0xffffff00u;
L_100bf062: ;
E_100bf062:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t48 = (XiAtelMess_MesDecode_step_ctor_b_inner_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_100bf06b:
    if (eax == 0u)
    {
E_100bf07b:
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
        loc_128 = 0u;
    }
    else
    {
E_100bf077:
        xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
        loc_128 = 1u;
    }
E_100bf07d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t50 = (XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), loc_128, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_100bf082:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_b(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ecx = t52;
    edx = t53;
E_100bf089:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t54 = XiAtelMess_MesDecode_step_ctor_shared_step_b(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), 3u, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_100bf095:
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t56 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_100bf0a9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t58 = (TargetMenu_GetMember14((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_100bf0b2:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t60 = (TargetMenu_GetMember14((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    ebp = eax;
    eax = t60;
E_100bf0bd:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t61 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t62 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t63 = (*out_edx);
    edx = t63;
    ebx = eax;
    eax = t62;
E_100bf0c7:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t64 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-296)));
    t65 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_100bf0cf:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-300)));
    t67 = (TargetMenu_get_member_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100bf0d9:
    xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-292)));
    t69 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), eax, xi_ld32(pnx_sp0 + (-300)), xi_ld32(pnx_sp0 + (-296)), eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_100bf0e1:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t71 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t71;
E_100bf0eb:
    xi_st8(pnx_sp0 + (-274), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t72 = (XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_100bf0ff:
    goto L_100bf1c6;
L_100bf104: ;
E_100bf104:
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), edx, (uint32_t *)(uintptr_t)(out_edx));
E_100bf114:
    t16 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    t17 = xi_ld16(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t18 = DmsgText_do_GetRowInfo(0u, XI_CAST(unsigned char *, 0x10489948u), t16, ebx, edi, edx, in_esi, ebx, in_esi, t16, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100bf131:
    if (eax != 0u) goto L_100bf156;
E_100bf135:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t20 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_100bf13e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t22 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t22;
E_100bf147:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return eax & 0xffffff00u;
L_100bf156: ;
E_100bf156:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xffffffffu));
    if ((uint8_t)ebx != 0x15u)
    {
E_100bf190:
        xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-304)));
        t29 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
E_100bf1a5:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-296)));
        t31 = (DmsgText_GetEntryPtr_method(xi_ld32(pnx_sp0 + (-304)), 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
E_100bf1ac:
        xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(4u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-292)));
        t33 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), 4u, eax, xi_ld32(pnx_sp0 + (-296)), eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
E_100bf1ba:
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    }
    else
    {
E_100bf15d:
        xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-304)));
        t23 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)))), 0u);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
E_100bf172:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-296)));
        t25 = (DmsgText_GetEntryPtr_method(xi_ld32(pnx_sp0 + (-304)), 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
E_100bf179:
        xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(3u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-292)));
        t27 = (XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x708u), 3u, eax, xi_ld32(pnx_sp0 + (-296)), eax, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
E_100bf187:
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    }
E_100bf1c1:
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-292)));
    t35 = (file_buffer_release_data(ecx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
    goto L_100bf1c6;
L_100bf220: ;
E_100bf220:
    t276 = ((uint32_t)(uintptr_t)self->field_0x704);
    self->field_0x6f0 = (uint32_t)(t276);
;
    self->field_0x704 = (void *)(uintptr_t)(self + 0x110u);
;
    eax = t276;
    goto L_100bf238;
    return eax;
}
