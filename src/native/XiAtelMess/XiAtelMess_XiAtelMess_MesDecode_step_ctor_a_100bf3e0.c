/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bf3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "fn_10312031_10312031.h"
#include "forward_to_XiString_c_str_stub_10258840.h"
#include "game_compute_indirect_100be690.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_a(uint32_t pnx_entry, struct XiAtelMess *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[452];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 412;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_154;
    uint32_t loc_15c;
    uint32_t loc_160;
    uint32_t loc_164;
    uint32_t loc_168;
    uint32_t loc_16c;
    uint32_t loc_170;
    uint32_t loc_178;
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
    case 0x100bf429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf429;
    case 0x100bf45du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf45d;
    case 0x100bf470u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf470;
    case 0x100bf47bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf47b;
    case 0x100bf48fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf48f;
    case 0x100bf49eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf49e;
    case 0x100bf4aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf4aa;
    case 0x100bf4bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf4bc;
    case 0x100bf4d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf4d0;
    case 0x100bf4e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf4e4;
    case 0x100bf4f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf4f8;
    case 0x100bf508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf508;
    case 0x100bf51cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf51c;
    case 0x100bf530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf530;
    case 0x100bf544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf544;
    case 0x100bf562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf562;
    case 0x100bf574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf574;
    case 0x100bf5a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf5a5;
    case 0x100bf5b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf5b7;
    case 0x100bf5c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf5c9;
    case 0x100bf5dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf5db;
    case 0x100bf5deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf5de;
    case 0x100bf5e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf5e3;
    case 0x100bf5e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf5e6;
    case 0x100bf5e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf5e9;
    case 0x100bf600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf600;
    case 0x100bf616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf616;
    case 0x100bf62au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf62a;
    case 0x100bf62fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf62f;
    case 0x100bf645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf645;
    case 0x100bf678u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bf678;
    case 0x100bf683u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bf683;
    case 0x100bf69au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf69a;
    case 0x100bf6c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bf6c7;
    case 0x100bf6d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bf6d8;
    case 0x100bf6f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf6f5;
    case 0x100bf75fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf75f;
    case 0x100bf7acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf7ac;
    case 0x100bf7ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf7eb;
    case 0x100bf82au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf82a;
    case 0x100bf842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf842;
    case 0x100bf862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_178 = xi_ld32(pnx_sp0 + (-376)); goto E_100bf862;
    case 0x100bf87du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf87d;
    case 0x100bf89eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf89e;
    case 0x100bf8a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8a1;
    case 0x100bf8a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8a4;
    case 0x100bf8b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8b5;
    case 0x100bf8c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8c6;
    case 0x100bf8cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8cd;
    case 0x100bf8d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8d1;
    case 0x100bf8d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8d8;
    case 0x100bf8e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8e8;
    case 0x100bf8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf8fc;
    case 0x100bf909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf909;
    case 0x100bf919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf919;
    case 0x100bf96eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf96e;
    case 0x100bf9d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bf9d1;
    case 0x100bf9f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bf9f7;
    case 0x100bfa36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfa36;
    case 0x100bfa46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfa46;
    case 0x100bfa6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfa6b;
    case 0x100bfa7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfa7f;
    case 0x100bfa8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfa8a;
    case 0x100bfa9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfa9a;
    case 0x100bfab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfab4;
    case 0x100bfabdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfabd;
    case 0x100bfad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bfad7;
    case 0x100bfb15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfb15;
    case 0x100bfb25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfb25;
    case 0x100bfb47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfb47;
    case 0x100bfb5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfb5b;
    case 0x100bfb66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfb66;
    case 0x100bfb76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfb76;
    case 0x100bfb90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfb90;
    case 0x100bfb99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfb99;
    case 0x100bfbb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bfbb3;
    case 0x100bfbf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfbf1;
    case 0x100bfc01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc01;
    case 0x100bfc12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc12;
    case 0x100bfc19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc19;
    case 0x100bfc1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc1d;
    case 0x100bfc24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc24;
    case 0x100bfc2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc2b;
    case 0x100bfc2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc2f;
    case 0x100bfc46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfc46;
    case 0x100bfc4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfc4b;
    case 0x100bfc50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfc50;
    case 0x100bfc6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc6a;
    case 0x100bfc75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfc75;
    case 0x100bfc7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfc7d;
    case 0x100bfc81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfc81;
    case 0x100bfc95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfc95;
    case 0x100bfca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfca2;
    case 0x100bfcb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfcb2;
    case 0x100bfcb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfcb6;
    case 0x100bfcbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfcbd;
    case 0x100bfcccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfccc;
    case 0x100bfcebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bfceb;
    case 0x100bfd38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfd38;
    case 0x100bfd48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfd48;
    case 0x100bfd4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfd4d;
    case 0x100bfd61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfd61;
    case 0x100bfd6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfd6e;
    case 0x100bfd7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfd7e;
    case 0x100bfd84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfd84;
    case 0x100bfd9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfd9e;
    case 0x100bfdb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfdb6;
    case 0x100bfde2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bfde2;
    case 0x100bfde6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bfde6;
    case 0x100bfe07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bfe07;
    case 0x100bfe0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bfe0b;
    case 0x100bfe10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bfe10;
    case 0x100bfe1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfe1e;
    case 0x100bfe41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bfe41;
    case 0x100bfe9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfe9b;
    case 0x100bfeabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_154 = xi_ld32(pnx_sp0 + (-340)); goto E_100bfeab;
    case 0x100bfebfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfebf;
    case 0x100bfeccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfecc;
    case 0x100bfedcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bfedc;
    case 0x100bff15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100bff15;
    case 0x100bff4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bff4f;
    case 0x100bff5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bff5f;
    case 0x100bff79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100bff79;
    case 0x100bff99u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bff99;
    case 0x100bff9du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100bff9d;
    case 0x100bff9fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bff9f;
    case 0x100bfff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100bfff2;
    case 0x100c0015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100c0015;
    case 0x100c0031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0031;
    case 0x100c0041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0041;
    case 0x100c0046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0046;
    case 0x100c005au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c005a;
    case 0x100c0065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0065;
    case 0x100c0075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0075;
    case 0x100c008fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c008f;
    case 0x100c0098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c0098;
    case 0x100c00abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100c00ab;
    case 0x100c0111u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0111;
    case 0x100c0142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c0142;
    case 0x100c018fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c018f;
    case 0x100c01dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-360)); in_esi = xi_ld32(pnx_sp0 + (-356)); in_ebp = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-348)); *out_ebp = xi_ld32(pnx_sp0 + (-352)); *out_ebx = xi_ld32(pnx_sp0 + (-348)); *out_edi = xi_ld32(pnx_sp0 + (-360)); *out_esi = xi_ld32(pnx_sp0 + (-356)); goto E_100c01dc;
    case 0x100c020du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c020d;
    case 0x100c0240u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c0240;
    case 0x100c0273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c0273;
    case 0x100c0278u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c0278;
    case 0x100c027bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c027b;
    case 0x100c027eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c027e;
    case 0x100c0287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c0287;
    case 0x100c0290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_100c0290;
    case 0x100c0297u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_16c = xi_ld32(pnx_sp0 + (-364)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100c0297;
    case 0x100c02a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c02a8;
    case 0x100c02b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); goto E_100c02b2;
    case 0x100c02f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100c02f1;
    case 0x100c0309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c0309;
    default: break;
    }
E_100bf3e0:
    xi_st32(pnx_sp0 + (-348), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-384), xi_ld32(pnx_sp0 + (-360)));
    t1 = (KaBuffData_ctor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st8(pnx_sp0 + (-344), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-343), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-342), (uint8_t)(0u));
    *out_edx = t2;
    t3 = (TargetMenu_LoadMessageSetByState_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (KaBuffData_ctor_wrapper_e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    (KaBuffData_ctor_wrapper_c((uint32_t)(uintptr_t)(pnx_sp0 + (-276)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((self->field_0x6f0) == 0u)
    {
        eax = (self->field_0x6f0);
        ecx = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
E_100bf429:
        xi_st32(pnx_sp0 + (-364), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u));
        t9 = ((uint32_t)(uintptr_t)self->field_0x704);
        xi_st8(XI_PTR(unsigned char *, t9) + (0), (uint8_t)(0u));
        *out_eax = t9;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
        t10 = (DmsgText_AppendString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u), in_df, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        t12 = (self->field_0x6f0);
        self->field_0x110 = (uint8_t)(0u);
;
        self->field_0x704 = (void *)(uintptr_t)(t12);
;
        self->field_0x6f0 = (uint32_t)(0u);
;
        eax = t10;
        ecx = t12;
        edx = t11;
    }
E_100bf45d:
    t13 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(pnx_sp0 + (-340), (uint8_t)((uint8_t)t13));
    if ((uint8_t)t13 != 0u)
    {
        ebx = (in_ebx & 0xffffff00u) | t13;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t13;
        ebx = (in_ebx & 0xffffff00u) | t13;
E_100bf470:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
        (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
E_100bf47b:
    self->field_0x784 = (uint8_t)(0u);
;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 1u > 0x51u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 1u;
        loc_15c = in_ebx;
        loc_160 = in_ebp;
        loc_164 = in_esi;
        loc_168 = in_edi;
        goto L_100c0297;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 1u;
E_100bf48f:
    t16 = xi_ld32(XI_PTR(unsigned char *, 0x100c033cu + xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)) * 4u));
    switch (t16 - XI_RD)
    {
    case 0x100bf49eu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf49e;
    case 0x100bf4aau: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf4aa;
    case 0x100bf4bcu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf4bc;
    case 0x100bf4d0u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf4d0;
    case 0x100bf4e4u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf4e4;
    case 0x100bf4f8u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf4f8;
    case 0x100bf508u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf508;
    case 0x100bf51cu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf51c;
    case 0x100bf530u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf530;
    case 0x100bf544u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf544;
    case 0x100bf562u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf562;
    case 0x100bf5a5u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf5a5;
    case 0x100bf5b7u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf5b7;
    case 0x100bf5c9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf5c9;
    case 0x100bf5dbu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf5db;
    case 0x100bf62au: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf62a;
    case 0x100bf645u: goto L_100bf645;
    case 0x100bf69au: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf69a;
    case 0x100bf6f5u: goto L_100bf6f5;
    case 0x100bf75fu: goto L_100bf75f;
    case 0x100bf7acu: goto L_100bf7ac;
    case 0x100bf7ebu: goto L_100bf7eb;
    case 0x100bf82au: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf82a;
    case 0x100bf842u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf842;
    case 0x100bf87du: goto L_100bf87d;
    case 0x100bf96eu: goto L_100bf96e;
    case 0x100bf9f7u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bf9f7;
    case 0x100bfad7u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bfad7;
    case 0x100bfbb3u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bfbb3;
    case 0x100bfcebu: goto L_100bfceb;
    case 0x100bfe41u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100bfe41;
    case 0x100bff15u: goto L_100bff15;
    case 0x100c0015u: goto L_100c0015;
    case 0x100c00abu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); goto L_100c00ab;
    case 0x100c01dcu: goto L_100c01dc;
    case 0x100c0297u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c03ccu + eax)); loc_15c = in_ebx; loc_160 = in_ebp; loc_164 = in_esi; loc_168 = in_edi; goto L_100c0297;
    default: XI_TRAP(0x100bf497u, "switch");
    }
    return 0;
L_100bf49e: ;
E_100bf49e:
    self->field_0x784 = (uint8_t)(1u);
;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
L_100c0297: ;
E_100c0297:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t413 = (DmsgText_IsEmpty(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t414 = (*out_edx);
    if (t413 == 0u)
    {
        eax = t413;
        goto L_100c02f1;
    }
    eax = t413;
    edx = t414;
E_100c02a8:
    if ((self->field_0x784) != 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x784);
        goto L_100c02f1;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x784);
E_100c02b2:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t415 = DmsgText_ComposeTextA(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), ebp, ebx, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t416 = (*out_edx);
    t417 = (DmsgText_DeleteNodesA(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), eax, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t418 = (self->field_0xc);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t418));
    *out_edx = t418;
    t419 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), out_eax), 0u);
    t420 = (*out_ecx);
    t421 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t419));
    t422 = ((uint32_t)(uintptr_t)self->field_0x704);
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t422));
    *out_edx = t421;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-336)));
    t423 = XiAtelMess_XiAtelMess_convert_text_by_language(XI_CAST(struct XiAtelMess *, t420), t422, t419, xi_ld32(pnx_sp0 + (-364)), (*out_edx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t424 = (*out_edx);
    self->field_0x704 = (void *)(uintptr_t)(t423);
;
    self->field_0xc = (uint32_t)(0u);
;
    eax = t423;
    edx = t424;
L_100c0309: ;
E_100c0309:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-360)));
    t426 = (DmsgTextSubD_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t427 = (*out_edx);
    *out_edx = t427;
    t428 = (DmsgTextSubC_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t429 = (*out_edx);
    *out_edx = t429;
    t430 = (Entry_ReleaseField4_wrapper(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t431 = (*out_edx);
    t432 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-348));
    *out_esi = xi_ld32(pnx_sp0 + (-356));
    *out_edi = xi_ld32(pnx_sp0 + (-360));
    *out_ebp = xi_ld32(pnx_sp0 + (-352));
    return (t432 & 0xffffff00u) | 1u;
L_100bf4aa: ;
E_100bf4aa:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t411 = (DmsgText_AppendNodeType2(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 0u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t412 = (*out_edx);
    eax = t411;
    edx = t412;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf4bc: ;
E_100bf4bc:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t409 = (XiAtelMess_MesDecode_step_ctor_a_step_Append_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 0u, 0xffffffffu, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t410 = (*out_edx);
    eax = t409;
    edx = t410;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf4d0: ;
E_100bf4d0:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t407 = (XiAtelMess_MesDecode_step_ctor_a_step_Append_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 1u, 0xffffffffu, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t408 = (*out_edx);
    eax = t407;
    edx = t408;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf4e4: ;
E_100bf4e4:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t405 = (XiAtelMess_MesDecode_step_ctor_a_step_Append_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 1u, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t406 = (*out_edx);
    eax = t405;
    edx = t406;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf4f8: ;
E_100bf4f8:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t403 = (XiAtelMess_MesDecode_step_ctor_a_step_Append_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t404 = (*out_edx);
    eax = t403;
    edx = t404;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf508: ;
E_100bf508:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t401 = (XiAtelMess_MesDecode_step_ctor_a_step_Append_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t402 = (*out_edx);
    eax = t401;
    edx = t402;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf51c: ;
E_100bf51c:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t399 = (XiAtelMess_MesDecode_step_ctor_a_step_Append_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 0u, 1u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t400 = (*out_edx);
    eax = t399;
    edx = t400;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf530: ;
E_100bf530:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t397 = (XiAtelMess_MesDecode_step_ctor_a_step_Append_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 0u, 2u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t398 = (*out_edx);
    eax = t397;
    edx = t398;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf544: ;
E_100bf544:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t388 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t389 = (*out_ecx);
    t390 = (*out_edx);
    if (xi_ld16(pnx_sp0 + (-308)) != 1u)
    {
        eax = (t388 & 0xffff0000u) | xi_ld16(pnx_sp0 + (-308));
        ecx = t389;
        goto L_100bf574;
    }
    eax = (t388 & 0xffff0000u) | xi_ld16(pnx_sp0 + (-308));
    edx = t390;
L_100bf562: ;
E_100bf562:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t391 = (DmsgText_AppendNodeType2(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 1u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t392 = (*out_edx);
    eax = t391;
    edx = t392;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf574: ;
E_100bf574:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(int16_t)eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = (uint32_t)(int16_t)eax;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-352)));
    t393 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x10352ff0u, (uint32_t)(int16_t)eax, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t394 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = t394;
    xi_st32(pnx_sp0 + (352), xi_ld32(pnx_sp0 + (-360)));
    t395 = (DmsgText_AppendString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), in_df, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t396 = (*out_edx);
    eax = t395;
    edx = t396;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bf5a5: ;
E_100bf5a5:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t386 = (XiAtelMess_MesDecode_step_ctor_a_step_Append(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 0u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t387 = (*out_edx);
    eax = t386;
    edx = t387;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf5b7: ;
E_100bf5b7:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t384 = (XiAtelMess_MesDecode_step_ctor_a_step_Append(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 1u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t385 = (*out_edx);
    eax = t384;
    edx = t385;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf5c9: ;
E_100bf5c9:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t382 = (XiAtelMess_MesDecode_step_ctor_a_step_Append(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 2u, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t383 = (*out_edx);
    eax = t382;
    edx = t383;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf5db: ;
E_100bf5db:
    eax = ((uint32_t)(uintptr_t)self->field_0x38);
L_100bf5de: ;
E_100bf5de:
    if (eax == 0u)
    {
E_100bf616:
        self->field_0x6ec = (uint8_t)(1u);
;
        self->field_0x6ed = (uint8_t)(0u);
;
        eax = 0u;
        loc_15c = in_ebx;
        loc_160 = in_ebp;
        loc_164 = in_esi;
        loc_168 = in_edi;
    }
    else
    {
E_100bf5e3:
        if (eax == 1u)
        {
E_100bf600:
            self->field_0x6ec = (uint8_t)(1u);
;
            self->field_0x6ed = (uint8_t)(1u);
;
            eax = 1u;
            loc_15c = in_ebx;
            loc_160 = in_ebp;
            loc_164 = in_esi;
            loc_168 = in_edi;
        }
        else
        {
            eax = eax - 1u;
E_100bf5e6:
            if (eax != 1u)
            {
                eax = eax - 1u;
E_100bf62f:
                t381 = xi_ld8(pnx_sp0 + (-340));
                self->field_0x6ec = (uint8_t)(1u);
;
                self->field_0x6ed = (uint8_t)((uint8_t)t381);
;
                eax = (eax & 0xffffff00u) | t381;
                loc_15c = in_ebx;
                loc_160 = in_ebp;
                loc_164 = in_esi;
                loc_168 = in_edi;
            }
            else
            {
E_100bf5e9:
                self->field_0x6ec = (uint8_t)(1u);
;
                self->field_0x6ed = (uint8_t)(2u);
;
                eax = 2u;
                loc_15c = in_ebx;
                loc_160 = in_ebp;
                loc_164 = in_esi;
                loc_168 = in_edi;
            }
        }
    }
    goto L_100c0297;
L_100bf62a: ;
E_100bf62a:
    eax = ((uint32_t)(uintptr_t)self->field_0x3c);
    goto L_100bf5de;
L_100bf645: ;
E_100bf645:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t370 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t371 = (*out_edx);
    t372 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t372));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t373 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t372, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t374 = ((uint32_t)(uintptr_t)self->field_0x10);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t374));
    t375 = ((uint32_t)(uintptr_t)self->field_0x38);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t375));
    if ((self->field_0x28) == 0u)
    {
        eax = t373;
        loc_16c = t374;
        loc_170 = t375;
E_100bf683:
        t378 = (self->field_0x18) != 1u;
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t378));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = t378;
        xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-360)));
        t379 = XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), eax, t378, loc_170, loc_16c, eax, ebp, ebx, edi, edx, in_esi, ebp, ebx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t380 = (*out_edx);
        eax = t379;
        edx = t380;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    else
    {
        eax = t373;
        edx = t374;
        loc_16c = t374;
        loc_170 = t375;
E_100bf678:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
        t376 = XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), eax, loc_170, loc_16c, eax, ebp, ebx, edi, edx, in_esi, ebp, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t377 = (*out_edx);
        eax = t376;
        edx = t377;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    goto L_100c0297;
L_100bf69a: ;
E_100bf69a:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t359 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t *)(uintptr_t)(out_edx));
    t360 = (*out_ecx);
    t361 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t361));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t362 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t361, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t363 = ((uint32_t)(uintptr_t)self->field_0x14);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t363));
    t364 = ((uint32_t)(uintptr_t)self->field_0x3c);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t364));
    if ((self->field_0x2c) == 0u)
    {
        eax = t362;
        edx = t364;
        loc_16c = t363;
        loc_170 = t364;
E_100bf6d8:
        t367 = (self->field_0x1c) != 1u;
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t367));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-360)));
        t368 = XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), eax, t367, loc_170, loc_16c, eax, ebp, ebx, edi, edx, in_esi, ebp, ebx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t369 = (*out_edx);
        eax = t368;
        edx = t369;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    else
    {
        eax = t362;
        edx = t364;
        loc_16c = t363;
        loc_170 = t364;
E_100bf6c7:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
        t365 = XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), eax, loc_170, loc_16c, eax, ebp, ebx, edi, edx, in_esi, ebp, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t366 = (*out_edx);
        eax = t365;
        edx = t366;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    goto L_100c0297;
L_100bf6f5: ;
E_100bf6f5:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t347 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t *)(uintptr_t)(out_edx));
    t348 = (*out_ecx);
    t349 = (*out_edx);
    t350 = arg1 + t347 + 1u;
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t350));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t350, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), t350, t349, (uint32_t *)(uintptr_t)(out_edx));
    t351 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t351));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    t352 = (XI_GLOBAL(uint32_t, 0x106671b4u));
    (KaMenuBuff_do_GetCell(XI_CAST(unsigned char *, t352), (uint32_t)(uintptr_t)(pnx_sp0 + (-260)), t351, (uint32_t)(uintptr_t)((self->field_0x4)), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t353 = (*out_ecx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    t354 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t354));
    *out_eax = t354;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-368)));
    t355 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t354, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t356 = (*out_edx);
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t355));
    *out_edx = t356;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-360)));
    t357 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), t355, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), ebp, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t358 = (*out_edx);
    eax = t357;
    edx = t358;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf75f: ;
E_100bf75f:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t340 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t340));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    t341 = (XiAtelMess_do_GetCell(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), t340, t340, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t342 = (*out_edx);
    *out_edx = t342;
    t343 = (forward_to_XiString_c_str_stub(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t344 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t343));
    *out_edx = t344;
    t345 = (DmsgText_AppendString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), t343, in_df, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t346 = (*out_edx);
    eax = t345;
    edx = t346;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf7ac: ;
E_100bf7ac:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t334 = (*out_edx);
    t335 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t335));
    *out_eax = t335;
    *out_edx = t334;
    t336 = (DmsgText_call_helper_indirect_b((XI_GLOBAL(uint32_t, 0x10621950u)), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t337 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t336));
    *out_edx = t337;
    t338 = (DmsgText_AppendString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), t336, in_df, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t339 = (*out_edx);
    eax = t338;
    edx = t339;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf7eb: ;
E_100bf7eb:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), (uint32_t *)(uintptr_t)(out_edx));
    t328 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t328));
    *out_eax = t328;
    *out_edx = (self->field_0x4);
    t329 = (self->field_0x4);
    t330 = (DmsgText_call_helper_indirect_c((XI_GLOBAL(uint32_t, 0x10621950u)), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t331 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t330));
    *out_edx = t331;
    t332 = (DmsgText_AppendString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), t330, in_df, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t333 = (*out_edx);
    eax = t332;
    edx = t333;
    loc_15c = in_ebx;
    loc_160 = in_ebp;
    loc_164 = in_esi;
    loc_168 = in_edi;
    goto L_100c0297;
L_100bf82a: ;
E_100bf82a:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t321 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t322 = (*out_ecx);
    t323 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t323));
    eax = t321;
    ecx = t322;
    edx = t323;
    loc_178 = t323;
L_100bf862: ;
E_100bf862:
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t324 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x14u, (uint32_t)(uintptr_t)(loc_178));
    t325 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t324));
    *out_edx = t325;
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-360)));
    t326 = (DmsgText_AppendString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), t324, in_df, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t327 = (*out_edx);
    eax = t326;
    edx = t327;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bf842: ;
E_100bf842:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x50u;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t319 = (*out_ecx);
    t320 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t320));
    eax = t320;
    ecx = t319;
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
    loc_178 = t320;
    goto L_100bf862;
L_100bf87d: ;
E_100bf87d:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t294 = (*out_edx);
    if ((uint8_t)xi_ld32(pnx_sp0 + (-340)) == 0x50u)
    {
        edx = t294;
E_100bf8c6:
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
    }
    else
    {
        eax = (uint8_t)xi_ld32(pnx_sp0 + (-340)) - 0x50u;
        edx = t294;
E_100bf89e:
        if (eax == 1u)
        {
E_100bf8b5:
            eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc64u));
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
        }
        else
        {
            eax = eax - 1u;
E_100bf8a1:
            if (eax != 1u)
            {
E_100bf8cd:
                eax = xi_ld32(pnx_sp0 + (-340));
            }
            else
            {
E_100bf8a4:
                eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc50u));
            }
        }
    }
E_100bf8d1:
    if (eax + 0xe000u != 0u)
    {
        eax = eax + 0xe000u;
        goto L_100bf8e8;
    }
    eax = eax + 0xe000u;
E_100bf8d8:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t295 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t296 = (*out_edx);
    eax = t295;
    edx = t296;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bf8e8: ;
E_100bf8e8:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t297 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t298 = (*out_edx);
    if (t297 == 0u)
    {
        eax = t297;
        edx = t298;
        goto L_100c020d;
    }
    eax = t297;
    edx = t298;
E_100bf8fc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t299 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t300 = (*out_edx);
    if (t299 != 0u)
    {
        eax = t299;
        edx = t300;
        ebx = t299;
E_100bf919:
        xi_st32(pnx_sp0 + (-364), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
        t303 = XiAtelMess_MesDecode_step_ctor_shared_step_b((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        xi_st8(pnx_sp0 + (-342), (uint8_t)(0u));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
        t304 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t305 = (*out_edx);
        xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
        *out_edx = t305;
        (DmsgText_AppendValueNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), 0u, 0u, ebx, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t306 = (*out_ecx);
        t307 = (*out_edx);
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
        *out_edx = t307;
        t308 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t309 = (*out_edx);
        xi_st8(pnx_sp0 + (-342), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
        *out_edx = t309;
        t310 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t311 = (*out_edx);
        eax = t310;
        edx = t311;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    else
    {
        eax = t299;
        edx = t300;
E_100bf909:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
        t301 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t302 = (*out_edx);
        eax = t301;
        edx = t302;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    goto L_100c0297;
L_100bf96e: ;
E_100bf96e:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t279 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), eax, (uint32_t *)(uintptr_t)(out_edx));
    t280 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-306))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    t281 = arg1 + t279 + 1u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t281));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t282 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t281, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-306)), t280, (uint32_t *)(uintptr_t)(out_edx));
    t283 = (*out_ecx);
    t284 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t281 + t282));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t281 + t282, (uint32_t)(uintptr_t)(pnx_sp0 + (-306)), t281 + t282, t284, (uint32_t *)(uintptr_t)(out_edx));
    t285 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-306));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t285));
    t286 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t286));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    *out_edx = t286;
    t287 = XiAtelMess_do_GetRowInfo(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), t286, t285, ebp, ebx, edi, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t288 = (*out_edx);
    if (t287 == 0u)
    {
        eax = t287;
        edx = t288;
        goto L_100c020d;
    }
    eax = t287;
E_100bf9d1:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    t289 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t289));
    *out_eax = eax;
    *out_edx = t289;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-368)));
    t290 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t289, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t291 = (*out_edx);
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t290));
    *out_edx = t291;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-360)));
    t292 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), t290, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), ebp, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t293 = (*out_edx);
    eax = t292;
    edx = t293;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bf9f7: ;
E_100bf9f7:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t249 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335))));
    t250 = arg1 + t249 + 1u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t250));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t251 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t250, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335)), t249, (uint32_t *)(uintptr_t)(out_edx));
    t252 = (*out_ecx);
    t253 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t250 + t251));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = t252;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    t254 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t250 + t251, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), t250 + t251, t253, (uint32_t *)(uintptr_t)(out_edx));
    t255 = (*out_ecx);
    t256 = (*out_edx);
    if (xi_ld16(pnx_sp0 + (-308)) != 0u)
    {
        ecx = (t255 & 0xffff0000u) | xi_ld16(pnx_sp0 + (-308));
        edx = t256;
        goto L_100bfa46;
    }
    eax = t254;
    edx = t256;
E_100bfa36:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t257 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t258 = (*out_edx);
    eax = t257;
    edx = t258;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfa46: ;
E_100bfa46:
    t259 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t259));
    *out_eax = t259;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t260 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t259, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t261 = (*out_ecx);
    t262 = xi_ld8(pnx_sp0 + (-335)) != 0u;
    if ((uint8_t)ebx != 0x3au)
    {
        eax = (uint32_t)(int16_t)t261;
        edx = t262;
        ebp = t262;
        edi = t260;
        goto L_100bfa9a;
    }
    eax = (uint32_t)(int16_t)t261;
    edx = t262;
    ebp = t262;
    edi = t260;
E_100bfa6b:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t263 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t264 = (*out_edx);
    if (t263 == 0u)
    {
        eax = t263;
        edx = t264;
        goto L_100c020d;
    }
    eax = t263;
    edx = t264;
E_100bfa7f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t265 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t266 = (*out_edx);
    if (t265 != 0u)
    {
        eax = t265;
        goto L_100bfabd;
    }
    eax = t265;
    edx = t266;
E_100bfa8a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t267 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t268 = (*out_edx);
    eax = t267;
    edx = t268;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfa9a: ;
E_100bfa9a:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t269 = (CTkSocial_fn_10153ff0(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t270 = (*out_edx);
    *out_edx = t270;
    t271 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, t269), xi_ld32(pnx_sp0 + (-368)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t272 = (*out_edx);
    if ((uint8_t)t271 == 0u)
    {
        eax = t271;
        edx = t272;
        goto L_100c020d;
    }
    eax = t271;
    edx = t272;
E_100bfab4:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t273 = (TargetMenu_GetInnerPtr10((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t273;
L_100bfabd: ;
E_100bfabd:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t274 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t275 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t274) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t276 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t275));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(edi));
    *out_edx = t276;
    t277 = DmsgText_AppendString_wrapper_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), edi, ebp, t275);
    t278 = (*out_edx);
    eax = t277;
    edx = t278;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfad7: ;
E_100bfad7:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t220 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335))));
    t221 = arg1 + t220 + 1u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t221));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t222 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t221, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335)), t220, (uint32_t *)(uintptr_t)(out_edx));
    t223 = (*out_ecx);
    t224 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t221 + t222));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    t225 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t221 + t222, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), t221 + t222, t224, (uint32_t *)(uintptr_t)(out_edx));
    t226 = (*out_edx);
    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) != 0u)
    {
        ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
        edx = t226;
        goto L_100bfb25;
    }
    eax = t225;
    edx = t226;
E_100bfb15:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t227 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t228 = (*out_edx);
    eax = t227;
    edx = t228;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfb25: ;
E_100bfb25:
    t229 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t229));
    *out_eax = t229;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t230 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t229, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t231 = (*out_ecx);
    t232 = xi_ld8(pnx_sp0 + (-335)) != 0u;
    if ((uint8_t)ebx != 0x3cu)
    {
        ecx = t231;
        edx = t232;
        ebp = t232;
        edi = t230;
        goto L_100bfb76;
    }
    eax = (t230 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-335));
    ecx = t231;
    edx = t232;
    ebp = t232;
    edi = t230;
E_100bfb47:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ecx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t233 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), ecx, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t234 = (*out_edx);
    if (t233 == 0u)
    {
        eax = t233;
        edx = t234;
        goto L_100c020d;
    }
    eax = t233;
    edx = t234;
E_100bfb5b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t235 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t236 = (*out_edx);
    if (t235 != 0u)
    {
        eax = t235;
        goto L_100bfb99;
    }
    eax = t235;
    edx = t236;
E_100bfb66:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t237 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t238 = (*out_edx);
    eax = t237;
    edx = t238;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfb76: ;
E_100bfb76:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t239 = (CTkSocial_fn_10153ff0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t240 = (*out_edx);
    *out_edx = t240;
    t241 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, t239), xi_ld32(pnx_sp0 + (-368)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t242 = (*out_edx);
    if ((uint8_t)t241 == 0u)
    {
        eax = t241;
        edx = t242;
        goto L_100c020d;
    }
    eax = t241;
    edx = t242;
E_100bfb90:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t243 = (TargetMenu_GetInnerPtr10((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t243;
L_100bfb99: ;
E_100bfb99:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t244 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t245 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t244) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t246 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t245));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(edi));
    *out_edx = t246;
    t247 = DmsgText_AppendString_wrapper(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), edi, ebp, t245, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t248 = (*out_edx);
    eax = t247;
    edx = t248;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfbb3: ;
E_100bfbb3:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t185 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335)), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-334))));
    t186 = arg1 + t185 + 1u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t186));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-334));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t187 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t186, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-334)), t185, (uint32_t *)(uintptr_t)(out_edx));
    t188 = (*out_ecx);
    t189 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t186 + t187));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    t190 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t186 + t187, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), t186 + t187, t189, (uint32_t *)(uintptr_t)(out_edx));
    t191 = (*out_edx);
    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) != 0u)
    {
        ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
        goto L_100bfc01;
    }
    eax = t190;
    edx = t191;
E_100bfbf1:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t192 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t193 = (*out_edx);
    eax = t192;
    edx = t193;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfc01: ;
E_100bfc01:
    if ((uint8_t)xi_ld32(pnx_sp0 + (-340)) - 0x40u > 5u)
    {
        eax = (uint8_t)xi_ld32(pnx_sp0 + (-340)) - 0x40u;
        goto L_100bfc2b;
    }
    eax = (uint8_t)xi_ld32(pnx_sp0 + (-340)) - 0x40u;
E_100bfc12:
    t194 = xi_ld32(XI_PTR(unsigned char *, 0x100c0420u + eax * 4u));
    switch (t194 - XI_RD)
    {
    case 0x100bfc19u: goto L_100bfc19;
    case 0x100bfc1du: goto L_100bfc1d;
    case 0x100bfc24u: goto L_100bfc24;
    default: XI_TRAP(0x100bfc12u, "switch");
    }
    return 0;
L_100bfc19: ;
E_100bfc19:
    ebp = 0u;
L_100bfc2f: ;
E_100bfc2f:
    t195 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-335));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t195));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t195;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t196 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t195, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t197 = (*out_ecx);
    t198 = (*out_edx);
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t196));
    if ((uint8_t)ebx == 0x40u)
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
E_100bfc46:
    if ((uint8_t)ebx == 0x42u) goto L_100bfc81;
E_100bfc4b:
    if ((uint8_t)ebx == 0x44u) goto L_100bfc81;
E_100bfc50:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t199 = (CTkSocial_fn_10153ff0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t200 = (*out_edx);
    *out_edx = t200;
    t201 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, t199), xi_ld32(pnx_sp0 + (-368)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t202 = (*out_edx);
    if ((uint8_t)t201 == 0u)
    {
        eax = t201;
        edx = t202;
        goto L_100c020d;
    }
    eax = t201;
    edx = t202;
E_100bfc6a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t203 = (TargetMenu_GetInnerPtr10((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
    edi = t203;
L_100bfc75: ;
E_100bfc75:
    if (xi_ld8(pnx_sp0 + (-334)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-334));
E_100bfcb2:
        if ((uint8_t)eax != 1u)
        {
E_100bfcbd:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t211 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
            t212 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t211) + (48))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t213 = (*out_edx);
            edx = t213;
            ebx = t212 == 2u;
        }
        else
        {
E_100bfcb6:
            ebx = 1u;
        }
    }
    else
    {
E_100bfc7d:
        ebx = 0u;
    }
E_100bfccc:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t214 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t215 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t214) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t216 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t215));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
    t217 = xi_ld32(pnx_sp0 + (-340));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t217));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(ebp));
    *out_edx = t216;
    t218 = XiAtelMess_MesDecode_step_ctor_a_step_AppendString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), ebp, t217, ebx, t215, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t219 = (*out_edx);
    eax = t218;
    edx = t219;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfc1d: ;
E_100bfc1d:
    ebp = 1u;
    goto L_100bfc2f;
L_100bfc24: ;
E_100bfc24:
    ebp = 2u;
    goto L_100bfc2f;
L_100bfc2b: ;
E_100bfc2b:
    ebp = xi_ld32(pnx_sp0 + (-340));
    goto L_100bfc2f;
L_100bfc81: ;
E_100bfc81:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ecx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t205 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), ecx, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t206 = (*out_edx);
    if (t205 == 0u)
    {
        eax = t205;
        edx = t206;
        goto L_100c020d;
    }
    eax = t205;
    edx = t206;
E_100bfc95:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t207 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t208 = (*out_edx);
    if (t207 != 0u)
    {
        eax = t207;
        edx = t208;
        edi = t207;
        goto L_100bfc75;
    }
    eax = t207;
    edx = t208;
E_100bfca2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t209 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t210 = (*out_edx);
    eax = t209;
    edx = t210;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfceb: ;
E_100bfceb:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t141 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), eax, (uint32_t *)(uintptr_t)(out_edx));
    t142 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335))));
    t143 = arg1 + t141 + 1u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t143));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335));
    *out_edx = t142;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t144 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t143, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304)), (uint32_t *)(uintptr_t)(out_edx));
    t145 = (*out_ecx);
    t146 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t143 + t144));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = t145;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    t147 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t143 + t144, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304)), t143 + t144, t146, (uint32_t *)(uintptr_t)(out_edx));
    t148 = (*out_ecx);
    t149 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t149));
    *out_ecx = t148;
    *out_edx = t149;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t150 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t149, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t151 = (*out_ecx);
    t152 = (*out_edx);
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t150));
    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-304)) != 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-304));
        ecx = t151;
        edx = t152;
        loc_154 = t150;
        goto L_100bfd48;
    }
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-304));
    edx = t152;
    loc_154 = t150;
E_100bfd38:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-360)));
    t153 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t154 = (*out_edx);
    eax = t153;
    edx = t154;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfd48: ;
E_100bfd48:
    if ((uint8_t)ebx != 0x32u) goto L_100bfd84;
E_100bfd4d:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t155 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t156 = (*out_edx);
    if (t155 == 0u)
    {
        eax = t155;
        edx = t156;
        goto L_100c020d;
    }
    eax = t155;
    edx = t156;
E_100bfd61:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t157 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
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
E_100bfd6e:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t160 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t161 = (*out_edx);
    eax = t160;
    edx = t161;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfd7e: ;
E_100bfd7e:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(2u));
    ebx = 0u;
    loc_16c = 2u;
L_100bfdb6: ;
E_100bfdb6:
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t171 = XiAtelMess_MesDecode_step_ctor_shared_step_b(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), loc_16c, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t172 = (*out_edx);
    xi_st8(pnx_sp0 + (-342), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_edx = t172;
    t173 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t174 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-335)) == 0u)
    {
        edx = t174;
        goto L_100bfe07;
    }
    eax = (t173 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-335));
    edx = t174;
E_100bfde2:
    if ((uint8_t)eax == 1u) goto L_100bfe0b;
E_100bfde6:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t175 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
    t176 = xi_ld32(pnx_sp0 + (-340));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t176));
    *out_edx = t176;
    t177 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), t176, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), ebp, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t178 = (*out_edx);
    eax = t177;
    edx = t178;
L_100bfe1e: ;
E_100bfe1e:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t182 = (game_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    xi_st8(pnx_sp0 + (-342), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
    t183 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t184 = (*out_edx);
    eax = t183;
    edx = t184;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfd84: ;
E_100bfd84:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t162 = (CTkSocial_fn_10153ff0(eax, ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t163 = (*out_edx);
    *out_edx = t163;
    t164 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, t162), xi_ld32(pnx_sp0 + (-368)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t165 = (*out_edx);
    if ((uint8_t)t164 == 0u)
    {
        eax = t164;
        edx = t165;
        goto L_100c020d;
    }
    eax = t164;
    edx = t165;
E_100bfd9e:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t166 = (TargetMenu_GetInnerPtr10((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t167 = (*out_edx);
    *out_edx = t167;
    t168 = (TargetMenu_get_member_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t169 = (*out_ecx);
    t170 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(3u));
    ecx = t169;
    edx = t170;
    ebx = t168;
    ebp = t166;
    loc_16c = 3u;
    goto L_100bfdb6;
L_100bfe07: ;
E_100bfe07:
    eax = 0u;
L_100bfe10: ;
E_100bfe10:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
    t179 = xi_ld32(pnx_sp0 + (-340));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t179));
    *out_eax = t179;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t180 = (DmsgText_AppendValueNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), t179, eax, ebp, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t181 = (*out_edx);
    eax = t180;
    edx = t181;
    goto L_100bfe1e;
L_100bfe0b: ;
E_100bfe0b:
    eax = 1u;
    goto L_100bfe10;
L_100bfe41: ;
E_100bfe41:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t112 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-306))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    t113 = arg1 + t112 + 1u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t113));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-306));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t114 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t113, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), t112, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), (uint32_t *)(uintptr_t)(out_edx));
    t115 = (*out_ecx);
    t116 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t113 + t114));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = t115;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t113 + t114, (uint32_t)(uintptr_t)(pnx_sp0 + (-306)), t113 + t114, t116, (uint32_t *)(uintptr_t)(out_edx));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    t119 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t119));
    *out_eax = t119;
    *out_edx = t118;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t120 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t119, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t121 = (*out_edx);
    t122 = xi_ld16(pnx_sp0 + (-308)) != 1u;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t122));
    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-306)) != 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-306));
        edx = t121;
        ebp = t120;
        loc_154 = t122;
        goto L_100bfeab;
    }
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-306));
    edx = t121;
    loc_154 = t122;
E_100bfe9b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-360)));
    t123 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t124 = (*out_edx);
    eax = t123;
    edx = t124;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfeab: ;
E_100bfeab:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t125 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t126 = (*out_edx);
    if (t125 == 0u)
    {
        eax = t125;
        edx = t126;
        goto L_100c020d;
    }
    eax = t125;
    edx = t126;
E_100bfebf:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t127 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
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
E_100bfecc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t130 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t131 = (*out_edx);
    eax = t130;
    edx = t131;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bfedc: ;
E_100bfedc:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_b(ecx, (uint32_t)(uintptr_t)(pnx_sp0 + (-344)), 2u, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t132 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    xi_st8(pnx_sp0 + (-342), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
    *out_edx = t132;
    t133 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t134 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    t135 = xi_ld32(pnx_sp0 + (-340));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t135));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(ebp));
    t136 = (DmsgText_AppendValueNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), ebp, t135, ebx, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t137 = (*out_ecx);
    eax = t136;
    ecx = t137;
L_100bfff2: ;
E_100bfff2:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    (game_compute_indirect((uint32_t)(uintptr_t)(pnx_sp0 + (-344)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t138 = (*out_edx);
    xi_st8(pnx_sp0 + (-342), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
    *out_edx = t138;
    t139 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t140 = (*out_edx);
    eax = t139;
    edx = t140;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bff15: ;
E_100bff15:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t81 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), eax, (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_ecx);
    t83 = (*out_edx);
    t84 = arg1 + t81 + 1u;
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t84));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = t82;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t84, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), t84, t83, (uint32_t *)(uintptr_t)(out_edx));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    t87 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t87));
    *out_eax = t87;
    *out_edx = t86;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t88 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t87, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t89 = (*out_edx);
    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) != 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
        edx = t89;
        ebx = t88;
        goto L_100bff5f;
    }
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
    edx = t89;
E_100bff4f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-360)));
    t90 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100bff5f: ;
E_100bff5f:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t92 = (CTkSocial_fn_10153ff0(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t93 = (*out_edx);
    *out_edx = t93;
    t94 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, t92), xi_ld32(pnx_sp0 + (-368)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t95 = (*out_edx);
    if ((uint8_t)t94 == 0u)
    {
        eax = t94;
        edx = t95;
        goto L_100c020d;
    }
    eax = t94;
    edx = t95;
E_100bff79:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t96 = (TargetMenu_GetInnerPtr10((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t97 = (*out_edx);
    *out_edx = t97;
    t98 = (TargetMenu_get_member_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t99 = (*out_edx);
    if (t98 != 0u)
    {
        eax = t98;
        edx = t99;
        ebp = t96;
E_100bff9d:
        xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
        loc_16c = 0u;
    }
    else
    {
        eax = t98;
        edx = t99;
        ebp = t96;
E_100bff99:
        xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
        loc_16c = 1u;
    }
E_100bff9f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t100 = (DmsgText_AppendNodeType2(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), loc_16c, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t101 = (*out_edx);
    t102 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_d(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t103 = (*out_ecx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344));
    XiAtelMess_MesDecode_step_ctor_shared_step_b(t103, (uint32_t)(uintptr_t)(pnx_sp0 + (-344)), 3u, t103, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t104 = (*out_edx);
    xi_st8(pnx_sp0 + (-342), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(uintptr_t)(pnx_sp0 + (-344)), edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t105 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t106 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    t107 = (*out_edx);
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_edx = t107;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t108 = (TargetMenu_get_member_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t109 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t108));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    t110 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), ebx, t108, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), ebp, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t111 = (*out_ecx);
    eax = t110;
    ecx = t111;
    goto L_100bfff2;
L_100c0015: ;
E_100c0015:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_edx);
    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) != 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
        edx = t64;
        goto L_100c0041;
    }
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308));
    edx = t64;
E_100c0031:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t65 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100c0041: ;
E_100c0041:
    if ((uint8_t)ebx != 0x38u) goto L_100c0075;
E_100c0046:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t67 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t68 = (*out_edx);
    if (t67 == 0u)
    {
        eax = t67;
        edx = t68;
        goto L_100c020d;
    }
    eax = t67;
    edx = t68;
E_100c005a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t69 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t70 = (*out_edx);
    if (t69 != 0u)
    {
        eax = t69;
        goto L_100c0098;
    }
    eax = t69;
    edx = t70;
E_100c0065:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t71 = (DmsgText_store_members_indirect(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    goto L_100c0297;
L_100c0075: ;
E_100c0075:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t73 = (CTkSocial_fn_10153ff0(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t74 = (*out_edx);
    *out_edx = t74;
    t75 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, t73), xi_ld32(pnx_sp0 + (-368)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), in_af, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t76 = (*out_edx);
    if ((uint8_t)t75 == 0u)
    {
        eax = t75;
        edx = t76;
        goto L_100c020d;
    }
    eax = t75;
    edx = t76;
E_100c008f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t77 = (TargetMenu_GetInnerPtr10((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t77;
L_100c0098: ;
E_100c0098:
    self->field_0x6ec = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t78 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t79 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
L_100c0273: ;
E_100c0273:
    if (eax == 0u)
    {
E_100c0290:
        self->field_0x6ed = (uint8_t)(0u);
;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    else
    {
E_100c0278:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_100c0287:
            self->field_0x6ed = (uint8_t)(1u);
;
            loc_15c = xi_ld32(pnx_sp0 + (-348));
            loc_160 = xi_ld32(pnx_sp0 + (-352));
            loc_164 = xi_ld32(pnx_sp0 + (-356));
            loc_168 = xi_ld32(pnx_sp0 + (-360));
        }
        else
        {
            eax = eax - 1u;
E_100c027b:
            if (eax != 1u)
            {
                eax = eax - 1u;
                loc_15c = xi_ld32(pnx_sp0 + (-348));
                loc_160 = xi_ld32(pnx_sp0 + (-352));
                loc_164 = xi_ld32(pnx_sp0 + (-356));
                loc_168 = xi_ld32(pnx_sp0 + (-360));
            }
            else
            {
                eax = eax - 1u;
E_100c027e:
                self->field_0x6ed = (uint8_t)(2u);
;
                loc_15c = xi_ld32(pnx_sp0 + (-348));
                loc_160 = xi_ld32(pnx_sp0 + (-352));
                loc_164 = xi_ld32(pnx_sp0 + (-356));
                loc_168 = xi_ld32(pnx_sp0 + (-360));
            }
        }
    }
    goto L_100c0297;
L_100c00ab: ;
E_100c00ab:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t26 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336)), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335))));
    t27 = arg1 + t26 + 1u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-364)));
    t28 = XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t27, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-335)), t26, (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t27 + t28));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = t29;
    xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t27 + t28, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), t27 + t28, t30, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    t33 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-336));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t33));
    *out_eax = t33;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t34 = (XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(t33, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t35 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t35));
    *out_eax = t35;
    *out_edx = (self->field_0x4);
    t36 = (self->field_0x4);
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-360)));
    t37 = DmsgText_do_GetRowInfo(0u, XI_CAST(unsigned char *, 0x10489948u), t35, ebx, edi, edx, in_esi, ebx, in_esi, t35, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t38 = (*out_edx);
    if (t37 == 0u)
    {
        eax = t37;
        edx = t38;
        goto L_100c020d;
    }
    edx = t38;
    ebp = t34;
    edi = t37;
E_100c0111:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-368)));
    t39 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u);
    t40 = (*out_edx);
    *out_edx = t40;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-360)));
    t41 = (DmsgText_GetDwordEntry_wrapper(xi_ld32(pnx_sp0 + (-368)), 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_edx);
    t43 = (file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), t41, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = (*out_edx);
    if ((int8_t)xi_ld8(pnx_sp0 + (-335)) >= 1)
    {
        edx = t44;
        ebx = t41;
E_100c018f:
        xi_st32(pnx_sp0 + (-364), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-368)));
        t54 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)))), 0u);
        t55 = (*out_edx);
        *out_edx = t55;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-360)));
        t56 = (DmsgText_GetEntryPtr_method(xi_ld32(pnx_sp0 + (-368)), 2u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t57 = (*out_edx);
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t56));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(2u));
        *out_edx = t57;
        t58 = (TargetMenuSubB_wraps_Assign_cstr((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 2u, ebx, t56, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t59 = (*out_edx);
        t60 = (file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), t58, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t61 = (*out_edx);
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(ebp));
        *out_edx = t61;
        t62 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), ebp, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), ebp, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    else
    {
        eax = t43;
        edx = t44;
        ebx = t41;
E_100c0142:
        xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-368)));
        t45 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))), 0u);
        t46 = (*out_edx);
        *out_edx = t46;
        xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-360)));
        t47 = (DmsgText_GetEntryPtr_method(xi_ld32(pnx_sp0 + (-368)), 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t48 = (*out_edx);
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t47));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(1u));
        *out_edx = t48;
        t49 = (TargetMenuSubB_wraps_Assign_cstr((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 1u, ebx, t47, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t50 = (*out_edx);
        t51 = (file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), t49, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(ebp));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
        t52 = (XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), ebp, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), ebp, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
    }
    goto L_100c0297;
L_100c01dc: ;
E_100c01dc:
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-308)), (uint32_t *)(uintptr_t)(out_edx));
    t17 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-308)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t17));
    *out_eax = t17;
    *out_edx = (self->field_0x4);
    t18 = (self->field_0x4);
    t19 = DmsgText_do_GetRowInfo(0u, XI_CAST(unsigned char *, 0x10489948u), t17, ebx, edi, edx, in_esi, ebx, in_esi, t17, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    if (t19 != 0u)
    {
        eax = t19;
        edx = t20;
        goto L_100c0240;
    }
    eax = t19;
    edx = t20;
L_100c020d: ;
E_100c020d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t312 = (DmsgTextSubD_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t313 = (*out_edx);
    *out_edx = t313;
    t314 = (DmsgTextSubC_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t315 = (*out_edx);
    *out_edx = t315;
    t316 = (Entry_ReleaseField4_wrapper(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t317 = (*out_edx);
    t318 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-348));
    *out_esi = xi_ld32(pnx_sp0 + (-356));
    *out_edi = xi_ld32(pnx_sp0 + (-360));
    *out_ebp = xi_ld32(pnx_sp0 + (-352));
    return t318 & 0xffffff00u;
L_100c0240: ;
E_100c0240:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-368)));
    t21 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)))), 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-360)));
    t23 = (DmsgText_GetDwordEntry_wrapper(xi_ld32(pnx_sp0 + (-368)), 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    (file_buffer_release_data((uint32_t)(uintptr_t)(pnx_sp0 + (-160)), t23, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    self->field_0x6ec = (uint8_t)(1u);
;
    eax = t23;
    edx = t25;
    goto L_100c0273;
L_100c02f1: ;
E_100c02f1:
    t425 = ((uint32_t)(uintptr_t)self->field_0x704);
    self->field_0x6f0 = (uint32_t)(t425);
;
    self->field_0x704 = (void *)(uintptr_t)(self + 0x110u);
;
    edx = (uint32_t)(uintptr_t)(self) + 0x110u;
    goto L_100c0309;
    return eax;
}
