/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c0500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "fn_10312031_10312031.h"
#include "game_compute_indirect_100be690.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor(uint32_t pnx_entry, struct XiAtelMess *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[460];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 420;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_174;
    uint32_t loc_178;
    uint32_t loc_17c;
    uint32_t loc_180;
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
    case 0x100c0515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-368)); in_esi = xi_ld32(pnx_sp0 + (-364)); in_ebp = xi_ld32(pnx_sp0 + (-360)); in_ebx = xi_ld32(pnx_sp0 + (-356)); *out_ebp = xi_ld32(pnx_sp0 + (-360)); *out_ebx = xi_ld32(pnx_sp0 + (-356)); *out_edi = xi_ld32(pnx_sp0 + (-368)); *out_esi = xi_ld32(pnx_sp0 + (-364)); goto E_100c0515;
    case 0x100c051eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c051e;
    case 0x100c052du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c052d;
    case 0x100c0536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0536;
    case 0x100c053eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c053e;
    case 0x100c0558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0558;
    case 0x100c056cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c056c;
    case 0x100c057du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c057d;
    case 0x100c0588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0588;
    case 0x100c059au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c059a;
    case 0x100c05a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c05a9;
    case 0x100c05b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c05b6;
    case 0x100c05bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c05bb;
    case 0x100c05c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c05c8;
    case 0x100c05cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c05cd;
    case 0x100c05d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c05d9;
    case 0x100c05deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c05de;
    case 0x100c05ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c05eb;
    case 0x100c05f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c05f0;
    case 0x100c05fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c05fb;
    case 0x100c0600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0600;
    case 0x100c060du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c060d;
    case 0x100c0612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0612;
    case 0x100c061eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c061e;
    case 0x100c0623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0623;
    case 0x100c0630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0630;
    case 0x100c0635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0635;
    case 0x100c0642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0642;
    case 0x100c0647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0647;
    case 0x100c0657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0657;
    case 0x100c0664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0664;
    case 0x100c0670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0670;
    case 0x100c0675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0675;
    case 0x100c068bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_178 = xi_ld32(pnx_sp0 + (-376)); goto E_100c068b;
    case 0x100c06a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c06a1;
    case 0x100c06a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c06a6;
    case 0x100c06b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c06b6;
    case 0x100c06d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c06d9;
    case 0x100c06e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c06e9;
    case 0x100c06eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c06ee;
    case 0x100c0703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0703;
    case 0x100c070fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c070f;
    case 0x100c0732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0732;
    case 0x100c0741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0741;
    case 0x100c074du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c074d;
    case 0x100c0752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0752;
    case 0x100c0762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0762;
    case 0x100c0780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0780;
    case 0x100c078cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c078c;
    case 0x100c0791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0791;
    case 0x100c07a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c07a1;
    case 0x100c07bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c07bf;
    case 0x100c07cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c07cb;
    case 0x100c07d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c07d0;
    case 0x100c07e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c07e0;
    case 0x100c07e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_100c07e6;
    case 0x100c07edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c07ed;
    case 0x100c07fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c07fc;
    case 0x100c0801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0801;
    case 0x100c0811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0811;
    case 0x100c0823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0823;
    case 0x100c0833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0833;
    case 0x100c0844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0844;
    case 0x100c0847u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0847;
    case 0x100c084au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c084a;
    case 0x100c085bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c085b;
    case 0x100c086cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c086c;
    case 0x100c0873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0873;
    case 0x100c0877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0877;
    case 0x100c0891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0891;
    case 0x100c08a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c08a4;
    case 0x100c08b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c08b0;
    case 0x100c08bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c08bb;
    case 0x100c08c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c08c0;
    case 0x100c08ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c08cc;
    case 0x100c08d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c08d3;
    case 0x100c08e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c08e7;
    case 0x100c08f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c08f3;
    case 0x100c08fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c08fa;
    case 0x100c090bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c090b;
    case 0x100c0916u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_100c0916;
    case 0x100c0920u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0920;
    case 0x100c0934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0934;
    case 0x100c0939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0939;
    case 0x100c094eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c094e;
    case 0x100c095au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c095a;
    case 0x100c0983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0983;
    case 0x100c098bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c098b;
    case 0x100c099bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c099b;
    case 0x100c09a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c09a0;
    case 0x100c09b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c09b3;
    case 0x100c09beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c09be;
    case 0x100c09c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c09c3;
    case 0x100c09dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c09dc;
    case 0x100c09e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c09e1;
    case 0x100c09fau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c09fa;
    case 0x100c09ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c09ff;
    case 0x100c0a04u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0a04;
    case 0x100c0a17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0a17;
    case 0x100c0a1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0a1c;
    case 0x100c0a34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0a34;
    case 0x100c0a40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0a40;
    case 0x100c0a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0a56;
    case 0x100c0a62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0a62;
    case 0x100c0a66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0a66;
    case 0x100c0a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0a72;
    case 0x100c0a74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0a74;
    case 0x100c0a85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0a85;
    case 0x100c0a91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0a91;
    case 0x100c0a9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0a9c;
    case 0x100c0aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0aa1;
    case 0x100c0aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0aad;
    case 0x100c0ab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ab4;
    case 0x100c0ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ac8;
    case 0x100c0ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ad3;
    case 0x100c0adfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0adf;
    case 0x100c0ae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ae6;
    case 0x100c0af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0af7;
    case 0x100c0afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0afd;
    case 0x100c0b03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b03;
    case 0x100c0b0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b0d;
    case 0x100c0b14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b14;
    case 0x100c0b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b25;
    case 0x100c0b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b2b;
    case 0x100c0b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b30;
    case 0x100c0b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b3a;
    case 0x100c0b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b41;
    case 0x100c0b52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b52;
    case 0x100c0b5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b5a;
    case 0x100c0b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b62;
    case 0x100c0b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); goto E_100c0b63;
    case 0x100c0b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b6a;
    case 0x100c0b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b74;
    case 0x100c0b88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0b88;
    case 0x100c0b8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0b8d;
    case 0x100c0ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0ba2;
    case 0x100c0baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0bae;
    case 0x100c0bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0bd1;
    case 0x100c0bd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0bd5;
    case 0x100c0be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0be0;
    case 0x100c0be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0be5;
    case 0x100c0bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0bf1;
    case 0x100c0bfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0bfd;
    case 0x100c0c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c17;
    case 0x100c0c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c1e;
    case 0x100c0c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c28;
    case 0x100c0c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c34;
    case 0x100c0c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c3b;
    case 0x100c0c4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c4c;
    case 0x100c0c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c52;
    case 0x100c0c5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c5e;
    case 0x100c0c65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c65;
    case 0x100c0c76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c76;
    case 0x100c0c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); goto E_100c0c7a;
    case 0x100c0c81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c81;
    case 0x100c0c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c8b;
    case 0x100c0c9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0c9f;
    case 0x100c0ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0ca4;
    case 0x100c0cb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0cb4;
    case 0x100c0cc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0cc0;
    case 0x100c0ccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ccb;
    case 0x100c0cd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0cd0;
    case 0x100c0cddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0cdd;
    case 0x100c0ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0ce4;
    case 0x100c0cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0cec;
    case 0x100c0cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0cf3;
    case 0x100c0cffu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0cff;
    case 0x100c0d03u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0d03;
    case 0x100c0d05u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0d05;
    case 0x100c0d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0d0a;
    case 0x100c0d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0d11;
    case 0x100c0d1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0d1d;
    case 0x100c0d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0d31;
    case 0x100c0d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0d38;
    case 0x100c0d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0d41;
    case 0x100c0d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0d50;
    case 0x100c0d58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0d58;
    case 0x100c0d60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0d60;
    case 0x100c0d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0d68;
    case 0x100c0d72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0d72;
    case 0x100c0d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0d86;
    case 0x100c0d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0d8b;
    case 0x100c0d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0d91;
    case 0x100c0da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0da3;
    case 0x100c0da8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0da8;
    case 0x100c0db7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0db7;
    case 0x100c0dc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0dc4;
    case 0x100c0dc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0dc8;
    case 0x100c0dd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0dd3;
    case 0x100c0dd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0dd8;
    case 0x100c0de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0de4;
    case 0x100c0decu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0dec;
    case 0x100c0df3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0df3;
    case 0x100c0df7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0df7;
    case 0x100c0e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e02;
    case 0x100c0e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e07;
    case 0x100c0e0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e0e;
    case 0x100c0e10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e10;
    case 0x100c0e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e1d;
    case 0x100c0e21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e21;
    case 0x100c0e2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e2c;
    case 0x100c0e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e31;
    case 0x100c0e3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e3d;
    case 0x100c0e42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_178 = xi_ld32(pnx_sp0 + (-376)); goto E_100c0e42;
    case 0x100c0e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_178 = xi_ld32(pnx_sp0 + (-376)); goto E_100c0e46;
    case 0x100c0e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_178 = xi_ld32(pnx_sp0 + (-376)); goto E_100c0e58;
    case 0x100c0e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0e6b;
    case 0x100c0e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0e83;
    case 0x100c0e8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0e8f;
    case 0x100c0eacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0eac;
    case 0x100c0eb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0eb6;
    case 0x100c0ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ecb;
    case 0x100c0ed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ed2;
    case 0x100c0ee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ee0;
    case 0x100c0ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ef5;
    case 0x100c0efcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0efc;
    case 0x100c0f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f0a;
    case 0x100c0f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f14;
    case 0x100c0f29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f29;
    case 0x100c0f30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f30;
    case 0x100c0f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f3e;
    case 0x100c0f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_100c0f4e;
    case 0x100c0f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f53;
    case 0x100c0f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f68;
    case 0x100c0f6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f6f;
    case 0x100c0f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0f7d;
    case 0x100c0f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_100c0f8d;
    case 0x100c0f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c0f92;
    case 0x100c0fa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0fa2;
    case 0x100c0fbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0fbf;
    case 0x100c0fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c0fc3;
    case 0x100c0fccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c0fcc;
    case 0x100c0fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c0fd5;
    case 0x100c0fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c0fde;
    case 0x100c0fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c0fe7;
    case 0x100c0ff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0ff6;
    case 0x100c100bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c100b;
    case 0x100c1012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c1012;
    case 0x100c1020u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c1020;
    case 0x100c102eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c102e;
    case 0x100c1031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c1031;
    case 0x100c103au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c103a;
    case 0x100c1041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100c1041;
    case 0x100c104eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c104e;
    case 0x100c1052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c1052;
    case 0x100c106cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c106c;
    case 0x100c1078u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c1078;
    case 0x100c107fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c107f;
    case 0x100c108cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c108c;
    case 0x100c1099u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c1099;
    case 0x100c10a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c10a9;
    case 0x100c10b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c10b2;
    case 0x100c10bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c10bb;
    case 0x100c10c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c10c4;
    case 0x100c10cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c10cd;
    default: break;
    }
E_100c0500:
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-392), xi_ld32(pnx_sp0 + (-368)));

    t1 = (KaBuffData_ctor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100c0515:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t3 = (KaBuffData_ctor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100c051e:
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t5 = (KaBuffData_ctor_wrapper_d((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100c052d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t7 = (KaBuffData_ctor_wrapper_a((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_100c0536:
    t10 = (self->field_0x6f0);
    if (t10 != 0u)
    {
E_100c053e:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u));
        t11 = ((uint32_t)(uintptr_t)self->field_0x704);
        xi_st8(XI_PTR(unsigned char *, t11) + (0), (uint8_t)(0u));
        *out_eax = t11;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t12 = (DmsgText_AppendStringNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), xi_ld32(pnx_sp0 + (-372)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
E_100c0558:
        t14 = (self->field_0x6f0);
        self->field_0x110 = (uint8_t)(0u);
;
        self->field_0x704 = (void *)(uintptr_t)(t14);
;
        self->field_0x6f0 = (uint32_t)(0u);
;
        ecx = t14;
    }
E_100c056c:
    t15 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(pnx_sp0 + (-332), (uint8_t)((uint8_t)t15));
    if ((uint8_t)t15 != 0u)
    {
        ebx = t15;
    }
    else
    {
        ebx = t15;
E_100c057d:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        (DmsgText_store_members_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
    }
E_100c0588:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 1u > 0x34u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 1u;
        goto L_100c1041;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 1u;
E_100c059a:
    t18 = xi_ld32(XI_PTR(unsigned char *, 0x100c10dcu + xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)) * 4u));
    switch (t18 - XI_RD)
    {
    case 0x100c05a9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c05a9;
    case 0x100c05bbu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c05bb;
    case 0x100c05cdu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c05cd;
    case 0x100c05deu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c05de;
    case 0x100c05f0u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c05f0;
    case 0x100c0600u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0600;
    case 0x100c0612u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0612;
    case 0x100c0623u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0623;
    case 0x100c0635u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0635;
    case 0x100c0647u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0647;
    case 0x100c0664u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0664;
    case 0x100c06a6u: goto L_100c06a6;
    case 0x100c06eeu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c06ee;
    case 0x100c0752u: goto L_100c0752;
    case 0x100c0791u: goto L_100c0791;
    case 0x100c07d0u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c07d0;
    case 0x100c0801u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0801;
    case 0x100c0823u: goto L_100c0823;
    case 0x100c0939u: goto L_100c0939;
    case 0x100c09a0u: goto L_100c09a0;
    case 0x100c09e1u: goto L_100c09e1;
    case 0x100c0a1cu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0a1c;
    case 0x100c0b8du: goto L_100c0b8d;
    case 0x100c0ca4u: goto L_100c0ca4;
    case 0x100c0d8bu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0d8b;
    case 0x100c0e6bu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c0e6b;
    case 0x100c0f92u: goto L_100c0f92;
    case 0x100c1041u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c114cu + eax)); goto L_100c1041;
    default: XI_TRAP(0x100c05a2u, "switch");
    }
    return 0;
L_100c05a9: ;
E_100c05a9:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t328 = (DmsgText_AppendTypeTwo(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 2u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t329 = (*out_edx);
    eax = t328;
    edx = t329;
E_100c05b6:
L_100c1041: ;
E_100c1041:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t330 = (DmsgText_HasNoHead(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t331 = (*out_edx);
    eax = t330;
    edx = t331;
E_100c104e:
    if (eax != 0u)
    {
E_100c106c:
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t333 = DmsgText_ComposeTextB(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t334 = (*out_edx);
        eax = t333;
        edx = t334;
E_100c1078:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t335 = (DmsgText_DeleteNodesB(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), eax, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t336 = (*out_edx);
        eax = t335;
        edx = t336;
E_100c107f:
        t337 = (self->field_0xc);
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t337));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t338 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296))), out_eax), 0u);
        t339 = (*out_ecx);
        eax = t338;
        ecx = t339;
E_100c108c:
        xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
        t340 = ((uint32_t)(uintptr_t)self->field_0x704);
        xi_st32(pnx_sp0 + (-380), (uint32_t)(t340));
        *out_edx = t340;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-344)));
        t341 = XiAtelMess_XiAtelMess_convert_text_by_language(XI_CAST(struct XiAtelMess *, ecx), t340, eax, xi_ld32(pnx_sp0 + (-372)), (*out_edx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-372))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t342 = (*out_edx);
        eax = t341;
        edx = t342;
E_100c1099:
        self->field_0x704 = (void *)(uintptr_t)(eax);
;
        self->field_0xc = (uint32_t)(0u);
;
    }
    else
    {
E_100c1052:
        t332 = ((uint32_t)(uintptr_t)self->field_0x704);
        self->field_0x6f0 = (uint32_t)(t332);
;
        self->field_0x704 = (void *)(uintptr_t)(self + 0x110u);
;
        edx = (uint32_t)(uintptr_t)(self) + 0x110u;
    }
E_100c10a9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-368)));

    t343 = (DmsgTextSubH_wraps_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t344 = (*out_edx);
    eax = t343;
    edx = t344;
E_100c10b2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t345 = (DmsgTextSubG_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t346 = (*out_edx);
    eax = t345;
    edx = t346;
E_100c10bb:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t347 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t348 = (*out_edx);
    eax = t347;
    edx = t348;
E_100c10c4:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t349 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t349;
E_100c10cd:
    *out_ebx = xi_ld32(pnx_sp0 + (-356));
    *out_esi = xi_ld32(pnx_sp0 + (-364));
    *out_edi = xi_ld32(pnx_sp0 + (-368));
    *out_ebp = xi_ld32(pnx_sp0 + (-360));
    return (eax & 0xffffff00u) | 1u;
L_100c05bb: ;
E_100c05bb:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t326 = (XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 0u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t327 = (*out_edx);
    eax = t326;
    edx = t327;
E_100c05c8:
    goto L_100c1041;
L_100c05cd: ;
E_100c05cd:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t324 = (XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 1u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t325 = (*out_edx);
    eax = t324;
    edx = t325;
E_100c05d9:
    goto L_100c1041;
L_100c05de: ;
E_100c05de:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t322 = (XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 2u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t323 = (*out_edx);
    eax = t322;
    edx = t323;
E_100c05eb:
    goto L_100c1041;
L_100c05f0: ;
E_100c05f0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t320 = (DmsgText_AppendNode_wrapper(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t321 = (*out_edx);
    eax = t320;
    edx = t321;
E_100c05fb:
    goto L_100c1041;
L_100c0600: ;
E_100c0600:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t318 = (XiAtelMess_MesDecode_step_ctor_step_AppendNode_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t319 = (*out_edx);
    eax = t318;
    edx = t319;
E_100c060d:
    goto L_100c1041;
L_100c0612: ;
E_100c0612:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t316 = (XiAtelMess_MesDecode_step_ctor_step_AppendNode_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 1u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t317 = (*out_edx);
    eax = t316;
    edx = t317;
E_100c061e:
    goto L_100c1041;
L_100c0623: ;
E_100c0623:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(3u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t314 = (XiAtelMess_MesDecode_step_ctor_step_AppendNode_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 3u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t315 = (*out_edx);
    eax = t314;
    edx = t315;
E_100c0630:
    goto L_100c1041;
L_100c0635: ;
E_100c0635:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t312 = (XiAtelMess_MesDecode_step_ctor_step_AppendNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 0u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t313 = (*out_edx);
    eax = t312;
    edx = t313;
E_100c0642:
    goto L_100c1041;
L_100c0647: ;
E_100c0647:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    t303 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t304 = (*out_ecx);
    t305 = (*out_edx);
    eax = t303;
    ecx = t304;
    edx = t305;
E_100c0657:
    if (xi_ld16(pnx_sp0 + (-328)) != 1u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-328));
        goto L_100c0675;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-328));
L_100c0664: ;
E_100c0664:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t306 = (DmsgText_AppendTypeTwo(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 1u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t307 = (*out_edx);
    eax = t306;
    edx = t307;
E_100c0670:
    goto L_100c1041;
L_100c0675: ;
E_100c0675:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(int16_t)eax));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = (uint32_t)(int16_t)eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-360)));

    t308 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x10352ff0u, (uint32_t)(int16_t)eax, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t309 = (*out_edx);
    eax = t308;
    edx = t309;
E_100c068b:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-368)));

    t310 = (DmsgText_AppendStringNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t311 = (*out_edx);
    eax = t310;
    edx = t311;
E_100c06a1:
    goto L_100c1041;
L_100c06a6: ;
E_100c06a6:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t *)(uintptr_t)(out_edx));
E_100c06b6:
    t299 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t299));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    *out_eax = t299;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t300 = (KaMenuBuff_do_GetCell(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), t299, (uint32_t)(uintptr_t)((self->field_0x4)), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t300;
E_100c06d9:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t301 = (XiAtelMess_MesDecode_step_ctor_step_ctor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), eax, ebx, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t302 = (*out_edx);
    eax = t301;
    edx = t302;
E_100c06e9:
    goto L_100c1041;
L_100c06ee: ;
E_100c06ee:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-326))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-372)));
    t288 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-326)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t289 = (*out_ecx);
    t290 = (*out_edx);
    eax = t288;
    ecx = t289;
    edx = t290;
E_100c0703:
    t291 = arg1 + eax + 1u;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t291));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t291, (uint32_t)(uintptr_t)(pnx_sp0 + (-326)), t291, edx, (uint32_t *)(uintptr_t)(out_edx));
E_100c070f:
    t292 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t292));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    (XiAtelMess_do_GetCell(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-252)), t292, (uint32_t)(uintptr_t)(pnx_sp0 + (-252)), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t293 = (*out_edx);
    edx = t293;
E_100c0732:
    t294 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-326));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t294));
    *out_eax = t294;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t295 = (XiString_c_str_wrapper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)), t294, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t296 = (*out_edx);
    eax = t295;
    edx = t296;
E_100c0741:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t297 = (DmsgText_AppendStringNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t298 = (*out_edx);
    eax = t297;
    edx = t298;
E_100c074d:
    goto L_100c1041;
L_100c0752: ;
E_100c0752:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t282 = (*out_edx);
    edx = t282;
E_100c0762:
    t283 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t283));
    *out_eax = t283;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t284 = (DmsgText_call_helper_indirect_d((XI_GLOBAL(uint32_t, 0x10621950u)), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t285 = (*out_edx);
    eax = t284;
    edx = t285;
E_100c0780:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t286 = (DmsgText_AppendStringNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t287 = (*out_edx);
    eax = t286;
    edx = t287;
E_100c078c:
    goto L_100c1041;
L_100c0791: ;
E_100c0791:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t *)(uintptr_t)(out_edx));
E_100c07a1:
    t276 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t276));
    *out_eax = t276;
    *out_edx = (self->field_0x4);
    t277 = (self->field_0x4);
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t278 = (DmsgText_call_helper_indirect_e((XI_GLOBAL(uint32_t, 0x10621950u)), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t279 = (*out_edx);
    eax = t278;
    edx = t279;
E_100c07bf:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t280 = (DmsgText_AppendStringNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t281 = (*out_edx);
    eax = t280;
    edx = t281;
E_100c07cb:
    goto L_100c1041;
L_100c07d0: ;
E_100c07d0:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    t269 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t270 = (*out_ecx);
    eax = t269;
    ecx = t270;
E_100c07e0:
    t271 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t271));
    edx = t271;
    loc_180 = t271;
L_100c07e6: ;
E_100c07e6:
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-380)));

    t272 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x14u, (uint32_t)(uintptr_t)(loc_180));
    t273 = (*out_edx);
    eax = t272;
    edx = t273;
E_100c07ed:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-368)));

    t274 = (DmsgText_AppendStringNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), eax, in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t275 = (*out_edx);
    eax = t274;
    edx = t275;
E_100c07fc:
    goto L_100c1041;
L_100c0801: ;
E_100c0801:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t267 = (*out_ecx);
    ecx = t267;
E_100c0811:
    t268 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t268));
    eax = t268;
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
    loc_180 = t268;
    goto L_100c07e6;
L_100c0823: ;
E_100c0823:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t237 = (*out_edx);
    edx = t237;
E_100c0833:
    if ((uint8_t)xi_ld32(pnx_sp0 + (-332)) == 0x33u)
    {
E_100c086c:
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
    }
    else
    {
        eax = (uint8_t)xi_ld32(pnx_sp0 + (-332)) - 0x33u;
E_100c0844:
        if (eax == 1u)
        {
E_100c085b:
            eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc64u));
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
        }
        else
        {
            eax = eax - 1u;
E_100c0847:
            if (eax != 1u)
            {
E_100c0873:
                eax = xi_ld32(pnx_sp0 + (-332));
            }
            else
            {
E_100c084a:
                eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc50u));
            }
        }
    }
E_100c0877:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(eax + 0xe000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax + 0xe000u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t238 = XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), eax + 0xe000u, ebp, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t239 = (*out_ecx);
    eax = t238;
    ecx = t239;
E_100c0891:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = (uint8_t)eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t240 = XiAtelMess_MesDecode_step_ctor_shared_step_b(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), 8u, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t241 = (*out_edx);
    eax = t240;
    edx = t241;
E_100c08a4:
    xi_st8(pnx_sp0 + (-350), (uint8_t)(0u));
    if (edx != 0u) goto L_100c08c0;
E_100c08b0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t242 = (DmsgText_store_members_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t243 = (*out_edx);
    eax = t242;
    edx = t243;
E_100c08bb:
    goto L_100c1041;
L_100c08c0: ;
E_100c08c0:
    if (xi_ld32(pnx_sp0 + (-348)) == 0u) goto L_100c0fc3;
    edi = xi_ld32(pnx_sp0 + (-348));
E_100c08cc:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t244 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t245 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t244) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t246 = (*out_edx);
    eax = t245;
    edx = t246;
E_100c08d3:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    (XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    ebx = eax;
E_100c08e7:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t247 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    eax = t247;
E_100c08f3:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t248 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t249 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t248) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t250 = (*out_edx);
    eax = t249;
    edx = t250;
E_100c08fa:
    t251 = -(eax != 0u) + 2u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t251));
    *out_eax = t251;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t252 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))), out_eax), 0u);
    t253 = (*out_edx);
    eax = t252;
    edx = t253;
E_100c090b:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(3u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 3u, ebx, eax, xi_ld32(pnx_sp0 + (-372)), eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t254 = (*out_ecx);
    t255 = (*out_edx);
    ecx = t254;
    edx = t255;
E_100c0916:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t256 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t257 = (*out_edx);
    eax = t256;
    edx = t257;
E_100c0920:
    xi_st8(pnx_sp0 + (-350), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t258 = (XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t259 = (*out_edx);
    eax = t258;
    edx = t259;
E_100c0934:
    goto L_100c1041;
L_100c0939: ;
E_100c0939:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-326))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-372)));
    t226 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-326)), (uint32_t *)(uintptr_t)(out_edx));
    t227 = (*out_ecx);
    t228 = (*out_edx);
    eax = t226;
    ecx = t227;
    edx = t228;
E_100c094e:
    t229 = arg1 + eax + 1u;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t229));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t229, (uint32_t)(uintptr_t)(pnx_sp0 + (-326)), t229, edx, (uint32_t *)(uintptr_t)(out_edx));
E_100c095a:
    t230 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-326));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t230));
    t231 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t231));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    *out_eax = (self->field_0x4);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    t232 = (self->field_0x4);
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t233 = XiAtelMess_do_GetRowInfo(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), t231, t230, ebp, ebx, edi, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t234 = (*out_edx);
    eax = t233;
    edx = t234;
E_100c0983:
    if (eax == 0u) goto L_100c0fc3;
E_100c098b:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t235 = (XiAtelMess_MesDecode_step_ctor_step_ctor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), eax, ebx, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t236 = (*out_edx);
    eax = t235;
    edx = t236;
E_100c099b:
    goto L_100c1041;
L_100c09a0: ;
E_100c09a0:
    t218 = (self->field_0x48);
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t218));
    t219 = ((uint32_t)(uintptr_t)self->field_0x10);
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t219));
    t220 = (self->field_0x40);
    xi_st32(pnx_sp0 + (-380), (uint32_t)(t220));
    if ((self->field_0x30) == 0u)
    {
        eax = t220;
        edx = t219;
        loc_174 = t218;
        loc_178 = t219;
        loc_17c = t220;
E_100c09c3:
        t223 = ((self->field_0x18) != 1u) + 3u;
        xi_st32(pnx_sp0 + (-384), (uint32_t)(t223));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t224 = (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), t223, loc_17c, loc_178, loc_174, eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t225 = (*out_edx);
        eax = t224;
        edx = t225;
E_100c09dc: ;
    }
    else
    {
        eax = t220;
        edx = t219;
        loc_174 = t218;
        loc_178 = t219;
        loc_17c = t220;
E_100c09b3:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t221 = (XiAtelMess_MesDecode_step_ctor_step_HasNoHead(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), loc_17c, loc_178, loc_174, eax, ebp, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t222 = (*out_edx);
        eax = t221;
        edx = t222;
E_100c09be: ;
    }
    goto L_100c1041;
L_100c09e1: ;
E_100c09e1:
    t210 = (self->field_0x4c);
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t210));
    t211 = ((uint32_t)(uintptr_t)self->field_0x14);
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t211));
    t212 = (self->field_0x44);
    xi_st32(pnx_sp0 + (-380), (uint32_t)(t212));
    if ((self->field_0x34) == 0u)
    {
        eax = t211;
        loc_174 = t210;
        loc_178 = t211;
        loc_17c = t212;
E_100c0a04:
        t215 = ((self->field_0x1c) != 1u) + 3u;
        xi_st32(pnx_sp0 + (-384), (uint32_t)(t215));
        *out_eax = eax;
        *out_edx = t215;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t216 = (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), t215, loc_17c, loc_178, loc_174, eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t217 = (*out_edx);
        eax = t216;
        edx = t217;
E_100c0a17: ;
    }
    else
    {
        eax = t211;
        edx = t210;
        loc_174 = t210;
        loc_178 = t211;
        loc_17c = t212;
E_100c09fa:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t213 = (XiAtelMess_MesDecode_step_ctor_step_HasNoHead(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), loc_17c, loc_178, loc_174, eax, ebp, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t214 = (*out_edx);
        eax = t213;
        edx = t214;
E_100c09ff: ;
    }
    goto L_100c1041;
L_100c0a1c: ;
E_100c0a1c:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-326))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-372)));
    t157 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-326)), (uint32_t *)(uintptr_t)(out_edx));
    t158 = (*out_ecx);
    t159 = (*out_edx);
    eax = t157;
    ecx = t158;
    edx = t159;
E_100c0a34:
    t160 = arg1 + eax + 1u;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t160));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t160, (uint32_t)(uintptr_t)(pnx_sp0 + (-326)), t160, edx, (uint32_t *)(uintptr_t)(out_edx));
    t161 = (*out_edx);
    edx = t161;
E_100c0a40:
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0u));
    t162 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-326));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t162));
    if ((uint8_t)ebx != 0x22u)
    {
        eax = t162;
        loc_174 = t162;
E_100c0a66:
        xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348))));
        *out_ebx = ebx;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t165 = XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance(XI_PTRP(struct XiAtelMess *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), loc_174, in_af, in_cf, in_df, ebp, ebx, edi, edx, 0u, in_of, 0u, in_sf, in_zf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t166 = (*out_ecx);
        eax = t165;
        ecx = t166;
E_100c0a72:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(3u));
        loc_174 = 3u;
    }
    else
    {
        eax = t162;
        loc_174 = t162;
E_100c0a56:
        xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348))));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t163 = XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), loc_174, ebp, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t164 = (*out_ecx);
        eax = t163;
        ecx = t164;
E_100c0a62:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(2u));
        loc_174 = 2u;
    }
E_100c0a74:
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = (uint8_t)eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t167 = XiAtelMess_MesDecode_step_ctor_shared_step_b(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), loc_174, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t168 = (*out_edx);
    eax = t167;
    edx = t168;
E_100c0a85:
    xi_st8(pnx_sp0 + (-350), (uint8_t)(0u));
    if (edx != 0u) goto L_100c0aa1;
E_100c0a91:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t169 = (DmsgText_store_members_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t170 = (*out_edx);
    eax = t169;
    edx = t170;
E_100c0a9c:
    goto L_100c1041;
L_100c0aa1: ;
E_100c0aa1:
    if (xi_ld32(pnx_sp0 + (-348)) == 0u) goto L_100c0fc3;
    edi = xi_ld32(pnx_sp0 + (-348));
E_100c0aad:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t171 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t172 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t171) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t173 = (*out_edx);
    eax = t172;
    edx = t173;
E_100c0ab4:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t174 = (XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t175 = (*out_edx);
    edx = t175;
    ebx = eax;
    eax = t174;
E_100c0ac8:
    if (xi_ld8(pnx_sp0 + (-224)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-224));
E_100c0afd:
        if ((uint8_t)eax != 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100c0b2b:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

            t190 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t191 = (*out_edx);
            eax = t190;
            edx = t191;
E_100c0b30:
            xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

            t192 = (XiString_Assign_cstr(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), edx), 0u);
            eax = t192;
E_100c0b3a:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t193 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

            t194 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t193) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t195 = (*out_edx);
            eax = t194;
            edx = t195;
E_100c0b41:
            t196 = -(eax != 0u) + 2u;
            xi_st32(pnx_sp0 + (-372), (uint32_t)(t196));
            *out_eax = t196;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

            t197 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))), out_eax), 0u);
            t198 = (*out_edx);
            eax = t197;
            edx = t198;
E_100c0b52:
            xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t199 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-376)));

            t200 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t199) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            eax = t200;
E_100c0b5a:
            xi_st32(pnx_sp0 + (-380), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t201 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-380)));

            t202 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t201) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t203 = (*out_edx);
            eax = t202;
            edx = t203;
E_100c0b62:
            xi_st32(pnx_sp0 + (-384), (uint32_t)(eax));
            loc_178 = xi_ld32(pnx_sp0 + (-376));
            loc_17c = xi_ld32(pnx_sp0 + (-380));
            loc_180 = eax;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100c0b03:
            xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-368)));

            t183 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
            eax = t183;
E_100c0b0d:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t184 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

            t185 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t184) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t186 = (*out_edx);
            eax = t185;
            edx = t186;
E_100c0b14:
            t187 = -(eax != 0u) + 2u;
            xi_st32(pnx_sp0 + (-372), (uint32_t)(t187));
            *out_eax = t187;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

            t188 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))), out_eax), 0u);
            t189 = (*out_edx);
            eax = t188;
            edx = t189;
E_100c0b25:
            xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-380), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-384), (uint32_t)(4u));
            loc_178 = eax;
            loc_17c = ebx;
            loc_180 = 4u;
        }
    }
    else
    {
E_100c0ad3:
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t176 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        eax = t176;
E_100c0adf:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t177 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t178 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t177) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t179 = (*out_edx);
        eax = t178;
        edx = t179;
E_100c0ae6:
        t180 = -(eax != 0u) + 2u;
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t180));
        *out_eax = t180;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t181 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))), out_eax), 0u);
        t182 = (*out_edx);
        eax = t181;
        edx = t182;
E_100c0af7:
        xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-384), (uint32_t)(3u));
        loc_178 = eax;
        loc_17c = ebx;
        loc_180 = 3u;
    }
E_100c0b63:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), loc_180, loc_17c, loc_178, xi_ld32(pnx_sp0 + (-372)), eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t204 = (*out_ecx);
    t205 = (*out_edx);
    ecx = t204;
    edx = t205;
E_100c0b6a:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t206 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t207 = (*out_edx);
    eax = t206;
    edx = t207;
E_100c0b74:
    xi_st8(pnx_sp0 + (-350), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t208 = (XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t209 = (*out_edx);
    eax = t208;
    edx = t209;
E_100c0b88:
    goto L_100c1041;
L_100c0b8d: ;
E_100c0b8d:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-326))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-372)));
    t120 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-326)), (uint32_t *)(uintptr_t)(out_edx));
    t121 = (*out_ecx);
    t122 = (*out_edx);
    eax = t120;
    ecx = t121;
    edx = t122;
E_100c0ba2:
    t123 = arg1 + eax + 1u;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t123));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t123, (uint32_t)(uintptr_t)(pnx_sp0 + (-326)), t123, edx, (uint32_t *)(uintptr_t)(out_edx));
E_100c0bae:
    t124 = xi_ld16(pnx_sp0 + (-328));
    t125 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-326));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t125));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348))));
    t126 = (int16_t)t124 > 1;
    xi_st32(pnx_sp0 + (-332), (uint32_t)(t126));
    *out_ebx = (uint32_t)(uintptr_t)(self) + 0x50u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348));
    *out_edx = t125;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t127 = XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), t125, ebp, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t128 = (*out_edx);
    eax = t127;
    edx = t128;
E_100c0bd1:
    if ((uint8_t)eax != 0u) goto L_100c0be5;
E_100c0bd5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t129 = (DmsgText_store_members_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t130 = (*out_edx);
    eax = t129;
    edx = t130;
E_100c0be0:
    goto L_100c1041;
L_100c0be5: ;
E_100c0be5:
    if (xi_ld32(pnx_sp0 + (-348)) == 0u) goto L_100c0fc3;
    edi = xi_ld32(pnx_sp0 + (-348));
E_100c0bf1:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t131 = XiAtelMess_MesDecode_step_ctor_shared_step_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t131;
E_100c0bfd:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st8(pnx_sp0 + (-350), (uint8_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    (XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t132 = (*out_edx);
    edx = t132;
E_100c0c17:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t133 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t134 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t133) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_100c0c1e:
    if (xi_ld32(pnx_sp0 + (-332)) != 0u)
    {
        ebx = eax;
E_100c0c52:
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t143 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t144 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t143) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        eax = t144;
E_100c0c5e:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t145 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t146 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t145) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t147 = (*out_edx);
        eax = t146;
        edx = t147;
E_100c0c65:
        t148 = -(eax != 0u) + 2u;
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t148));
        *out_eax = t148;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t149 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))), out_eax), 0u);
        t150 = (*out_edx);
        eax = t149;
        edx = t150;
E_100c0c76:
        xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-384), (uint32_t)(4u));
        loc_178 = eax;
        loc_17c = ebx;
        loc_180 = 4u;
    }
    else
    {
        ebx = eax;
E_100c0c28:
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t136 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        eax = t136;
E_100c0c34:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t137 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t138 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t137) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t139 = (*out_edx);
        eax = t138;
        edx = t139;
E_100c0c3b:
        t140 = -(eax != 0u) + 2u;
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t140));
        *out_eax = t140;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t141 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))), out_eax), 0u);
        t142 = (*out_edx);
        eax = t141;
        edx = t142;
E_100c0c4c:
        xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-384), (uint32_t)(3u));
        loc_178 = eax;
        loc_17c = ebx;
        loc_180 = 3u;
    }
E_100c0c7a:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), loc_180, loc_17c, loc_178, xi_ld32(pnx_sp0 + (-372)), eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t151 = (*out_ecx);
    t152 = (*out_edx);
    ecx = t151;
    edx = t152;
E_100c0c81:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t153 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t154 = (*out_edx);
    eax = t153;
    edx = t154;
E_100c0c8b:
    xi_st8(pnx_sp0 + (-350), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t155 = (XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t156 = (*out_edx);
    eax = t155;
    edx = t156;
E_100c0c9f:
    goto L_100c1041;
L_100c0ca4: ;
E_100c0ca4:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t *)(uintptr_t)(out_edx));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    ecx = t85;
    edx = t86;
E_100c0cb4:
    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) != 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
        goto L_100c0cd0;
    }
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
E_100c0cc0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t87 = (DmsgText_store_members_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
E_100c0ccb:
    goto L_100c1041;
L_100c0cd0: ;
E_100c0cd0:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x754u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    t89 = (CTkSocial_fn_10153ff0(eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_100c0cdd:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t91 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-376)), xi_ld32(pnx_sp0 + (-372)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_100c0ce4:
    if ((uint8_t)eax == 0u) goto L_100c0fc3;
E_100c0cec:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t93 = (TargetMenu_get_member_indirect_c(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x754u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_100c0cf3:
    if (eax != 0u)
    {
E_100c0d03:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(2u));
        loc_174 = 2u;
    }
    else
    {
E_100c0cff:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(1u));
        loc_174 = 1u;
    }
E_100c0d05:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t95 = (DmsgText_AppendTypeTwo(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), loc_174, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_100c0d0a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t97 = (XiAtelMess_MesDecode_step_ctor_step_AssignCStr_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t98 = (*out_edx);
    eax = t97;
    edx = t98;
E_100c0d11:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t99 = XiAtelMess_MesDecode_step_ctor_shared_step_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t99;
E_100c0d1d:
    xi_st8(pnx_sp0 + (-350), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    (XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)(pnx_sp0 + (-352)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t100 = (*out_edx);
    edx = t100;
E_100c0d31:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x754);
    t101 = ((uint32_t)(uintptr_t)self->field_0x754);
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t102 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t101) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x754u)));
    eax = t102;
E_100c0d38:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t103 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t104 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t105 = (*out_edx);
    edx = t105;
    edi = eax;
    eax = t104;
E_100c0d41:
    t106 = -(eax != 0u) + 2u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t106));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t107 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-372)));

    t108 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    eax = t108;
E_100c0d50:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t109 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-376)));

    t110 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_100c0d58:
    xi_st32(pnx_sp0 + (-380), (uint32_t)(eax));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t112 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-380)));

    t113 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t112) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t114 = (*out_edx);
    eax = t113;
    edx = t114;
E_100c0d60:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-368)));

    t115 = (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), eax, xi_ld32(pnx_sp0 + (-380)), xi_ld32(pnx_sp0 + (-376)), xi_ld32(pnx_sp0 + (-372)), eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
E_100c0d68:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t117 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t117;
E_100c0d72:
    xi_st8(pnx_sp0 + (-350), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t118 = (XiAtelMess_MesDecode_step_ctor_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t119 = (*out_edx);
    eax = t118;
    edx = t119;
E_100c0d86:
    goto L_100c1041;
L_100c0d8b: ;
E_100c0d8b:
    if ((uint8_t)ebx == 0x26u)
    {
        edi = arg1 + 1u;
    }
    else
    {
E_100c0d91:
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
        *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
        t64 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224)), (uint32_t *)(uintptr_t)(out_edx));
        t65 = (*out_ecx);
        eax = t64;
        ecx = t65;
E_100c0da3:
        edi = arg1 + eax + 1u;
    }
E_100c0da8:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_edx);
    edx = t66;
E_100c0db7:
    if ((uint8_t)ebx != 0x26u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
        goto L_100c0e10;
    }
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
E_100c0dc4:
    if (eax != 0u) goto L_100c0dd8;
E_100c0dc8:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t67 = (DmsgText_store_members_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100c0dd3:
    goto L_100c1041;
L_100c0dd8: ;
E_100c0dd8:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t69 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_100c0de4:
    if (eax == 0u) goto L_100c0fc3;
E_100c0dec:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t71 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_100c0df3:
    if (eax != 0u) goto L_100c0e07;
E_100c0df7:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t73 = (DmsgText_store_members_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_100c0e02:
    goto L_100c1041;
L_100c0e07: ;
E_100c0e07:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t75 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t76 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_100c0e0e:
L_100c0e42: ;
E_100c0e42:
    if (eax != 0u)
    {
E_100c0e58:
        self->field_0x6ed = (uint8_t)(1u);
;
        self->field_0x6ec = (uint8_t)(1u);
;
    }
    else
    {
E_100c0e46:
        self->field_0x6ed = (uint8_t)((uint8_t)eax);
;
        self->field_0x6ec = (uint8_t)(1u);
;
    }
    goto L_100c1041;
L_100c0e10: ;
E_100c0e10:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t78 = XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance(XI_PTRP(struct XiAtelMess *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), eax, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_100c0e1d:
    if ((uint8_t)eax != 0u) goto L_100c0e31;
E_100c0e21:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t80 = (DmsgText_store_members_indirect_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x720u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_100c0e2c:
    goto L_100c1041;
L_100c0e31: ;
E_100c0e31:
    if (xi_ld32(pnx_sp0 + (-348)) == 0u) goto L_100c0fc3;
    ecx = xi_ld32(pnx_sp0 + (-348));
E_100c0e3d:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t82 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t83 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t82) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
    goto L_100c0e42;
L_100c0e6b: ;
E_100c0e6b:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-372)));
    t28 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_100c0e83:
    t31 = arg1 + eax + 1u;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t31, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), t31, edx, (uint32_t *)(uintptr_t)(out_edx));
E_100c0e8f:
    t32 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t32));
    *out_eax = t32;
    *out_edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328));
    t33 = xi_ld16(pnx_sp0 + (-328));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t34 = DmsgText_do_GetRowInfo(0u, XI_CAST(unsigned char *, 0x10489948u), t32, ebx, edi, edx, in_esi, ebx, in_esi, t32, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_100c0eac:
    if (eax == 0u) goto L_100c0fc3;
    edi = eax;
E_100c0eb6:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-376)));

    t36 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_100c0ecb:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-368)));

    t38 = (DmsgText_GetDwordEntry_wrapper(xi_ld32(pnx_sp0 + (-376)), 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_100c0ed2:
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    t40 = (file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    ebp = eax;
    eax = t40;
E_100c0ee0:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-376)));

    t41 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)))), 0u);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_100c0ef5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-368)));

    t43 = (DmsgText_GetDwordEntry_wrapper(xi_ld32(pnx_sp0 + (-376)), 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_100c0efc:
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    t45 = (file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_edx);
    edx = t46;
    ebx = eax;
    eax = t45;
E_100c0f0a:
    t47 = xi_ld8(pnx_sp0 + (-224));
    if ((int8_t)t47 >= 1)
    {
E_100c0f53:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-376)));

        t56 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)))), 0u);
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
E_100c0f68:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-368)));

        t58 = (DmsgText_GetEntryPtr_method(xi_ld32(pnx_sp0 + (-376)), 3u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t59 = (*out_edx);
        eax = t58;
        edx = t59;
E_100c0f6f:
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
        t60 = (file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t61 = (*out_edx);
        edx = t61;
        edi = eax;
        eax = t60;
E_100c0f7d:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-384), (uint32_t)(4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t62 = (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 4u, ebp, edi, ebx, eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
E_100c0f8d: ;
    }
    else
    {
E_100c0f14:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-376)));

        t48 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))), 0u);
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
E_100c0f29:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-368)));

        t50 = (DmsgText_GetEntryPtr_method(xi_ld32(pnx_sp0 + (-376)), 2u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
E_100c0f30:
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
        t52 = (file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t53 = (*out_edx);
        edx = t53;
        edi = eax;
        eax = t52;
E_100c0f3e:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-384), (uint32_t)(3u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

        t54 = (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x720u), 3u, ebp, edi, ebx, eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t55 = (*out_edx);
        eax = t54;
        edx = t55;
E_100c0f4e: ;
    }
    goto L_100c1041;
L_100c0f92: ;
E_100c0f92:
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), (uint32_t *)(uintptr_t)(out_edx));
E_100c0fa2:
    t19 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-328)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t19));
    *out_eax = t19;
    *out_edx = (self->field_0x4);
    t20 = (self->field_0x4);
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t21 = DmsgText_do_GetRowInfo(0u, XI_CAST(unsigned char *, 0x10489948u), t19, ebx, edi, edx, in_esi, ebx, in_esi, t19, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_100c0fbf:
    if (eax != 0u) goto L_100c0ff6;
L_100c0fc3: ;
E_100c0fc3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t260 = (DmsgTextSubH_wraps_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t261 = (*out_edx);
    eax = t260;
    edx = t261;
E_100c0fcc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t262 = (DmsgTextSubG_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t263 = (*out_edx);
    eax = t262;
    edx = t263;
E_100c0fd5:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t264 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-296)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t265 = (*out_edx);
    eax = t264;
    edx = t265;
E_100c0fde:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));

    t266 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t266;
E_100c0fe7:
    *out_ebx = xi_ld32(pnx_sp0 + (-356));
    *out_esi = xi_ld32(pnx_sp0 + (-364));
    *out_edi = xi_ld32(pnx_sp0 + (-368));
    *out_ebp = xi_ld32(pnx_sp0 + (-360));
    return eax & 0xffffff00u;
L_100c0ff6: ;
E_100c0ff6:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-376)));

    t23 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)))), 0u);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_100c100b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (376), xi_ld32(pnx_sp0 + (-368)));

    t25 = (DmsgText_GetDwordEntry_wrapper(xi_ld32(pnx_sp0 + (-376)), 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_100c1012:
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-368)));
    (file_buffer_release_data((uint32_t)(uintptr_t)(pnx_sp0 + (-176)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    edx = t27;
    edi = eax;
E_100c1020:
    self->field_0x6ec = (uint8_t)(1u);
;
    if (edi == 0u)
    {
        eax = edi;
E_100c103a:
        self->field_0x6ed = (uint8_t)(0u);
;
    }
    else
    {
        eax = edi;
E_100c102e:
        if (eax != 1u)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
E_100c1031:
            self->field_0x6ed = (uint8_t)(1u);
;
        }
    }
    goto L_100c1041;
    return eax;
}
