/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GameSystems_InitializeAll_10163640.h"
#include "Allocator_Generic_10311bfb.h"
#include "CIwHnList_Constructor_1023e850.h"
#include "CIwHnName_ctor_1023f8b0.h"
#include "CIwNameMenu_ctor_102380c0.h"
#include "CIwPatchSub4_init_10163f30.h"
#include "CIwPatch_init_10163fa0.h"
#include "CIwServMenu_ctor_10238b50.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "GameSystems_wraps_ClearWords_10164af0.h"
#include "GameSystems_wraps_ClearWords_a_10164a30.h"
#include "GameSystems_wraps_ClearWords_b_10164660.h"
#include "GameSystems_wraps_ClearWords_c_101641b0.h"
#include "LobbyUi_ConstructNamed_102388e0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkZip_Construct_10244e10.h"
#include "YmResource_AddRef_10071e90.h"
#include "ZoneMapLoad_ResetFieldsC_10164560.h"
#include "ZoneMapLoad_ResetFieldsD_10164800.h"
#include "ZoneMapLoad_ResetFieldsE_10164980.h"
#include "menu_chswin_ctor_10244f50.h"
#include "pol_viewer_api_slot_73c_wrapper_10164530.h"

void GameSystems_InitializeAll(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10163683u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10163683;
    case 0x10163698u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10163698;
    case 0x1016369eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1016369e;
    case 0x101636afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101636af;
    case 0x101636d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; goto E_101636d6;
    case 0x101636dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101636dc;
    case 0x101636ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101636ec;
    case 0x10163713u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163713;
    case 0x10163719u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163719;
    case 0x1016372cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016372c;
    case 0x1016374du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016374d;
    case 0x10163753u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10163753;
    case 0x10163763u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10163763;
    case 0x10163778u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10163778;
    case 0x1016377eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016377e;
    case 0x1016378eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016378e;
    case 0x101637acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101637ac;
    case 0x101637b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101637b2;
    case 0x101637c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101637c2;
    case 0x101637e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101637e0;
    case 0x101637e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101637e6;
    case 0x101637f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101637f6;
    case 0x10163814u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10163814;
    case 0x1016381au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016381a;
    case 0x1016382au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016382a;
    case 0x10163848u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10163848;
    case 0x1016384eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016384e;
    case 0x1016385cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016385c;
    case 0x1016386au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016386a;
    case 0x10163870u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10163870;
    case 0x1016387eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016387e;
    case 0x1016388cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1016388c;
    case 0x10163892u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10163892;
    case 0x101638a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101638a2;
    case 0x101638c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101638c3;
    case 0x101638c9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101638c9;
    case 0x101638ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101638dd;
    case 0x101638f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101638f9;
    case 0x101638ffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101638ff;
    case 0x1016390du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1016390d;
    case 0x1016391bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1016391b;
    case 0x10163921u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163921;
    case 0x1016392fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1016392f;
    case 0x1016393du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1016393d;
    case 0x10163943u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163943;
    case 0x10163953u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163953;
    case 0x10163968u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163968;
    case 0x1016396eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1016396e;
    case 0x10163981u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163981;
    case 0x10163999u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163999;
    case 0x1016399fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1016399f;
    case 0x101639afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101639af;
    case 0x101639c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101639c7;
    case 0x101639cdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101639cd;
    case 0x101639e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101639e0;
    case 0x101639fcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101639fc;
    case 0x10163a02u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a02;
    case 0x10163a12u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a12;
    case 0x10163a27u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a27;
    case 0x10163a2du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a2d;
    case 0x10163a40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a40;
    case 0x10163a5eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a5e;
    case 0x10163a64u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a64;
    case 0x10163a77u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a77;
    case 0x10163a92u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a92;
    case 0x10163a98u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163a98;
    case 0x10163aabu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163aab;
    case 0x10163ad3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163ad3;
    case 0x10163ad9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163ad9;
    case 0x10163aecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163aec;
    case 0x10163b08u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b08;
    case 0x10163b0eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b0e;
    case 0x10163b21u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b21;
    case 0x10163b42u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b42;
    case 0x10163b48u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b48;
    case 0x10163b58u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b58;
    case 0x10163b76u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b76;
    case 0x10163b7cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b7c;
    case 0x10163b8fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163b8f;
    case 0x10163bb2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163bb2;
    case 0x10163bb8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163bb8;
    case 0x10163bc8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163bc8;
    case 0x10163be6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163be6;
    case 0x10163becu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163bec;
    case 0x10163bfdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163bfd;
    case 0x10163c0bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c0b;
    case 0x10163c11u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c11;
    case 0x10163c1fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c1f;
    case 0x10163c2du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c2d;
    case 0x10163c33u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c33;
    case 0x10163c41u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c41;
    case 0x10163c4fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c4f;
    case 0x10163c55u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c55;
    case 0x10163c63u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c63;
    case 0x10163c71u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c71;
    case 0x10163c77u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c77;
    case 0x10163c87u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163c87;
    case 0x10163ca5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163ca5;
    case 0x10163cabu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163cab;
    case 0x10163cbbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163cbb;
    case 0x10163cd9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163cd9;
    case 0x10163cdfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163cdf;
    case 0x10163cefu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163cef;
    case 0x10163d0du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d0d;
    case 0x10163d13u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d13;
    case 0x10163d23u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d23;
    case 0x10163d4bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d4b;
    case 0x10163d51u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d51;
    case 0x10163d64u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d64;
    case 0x10163d80u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d80;
    case 0x10163d86u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d86;
    case 0x10163d94u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163d94;
    case 0x10163da2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163da2;
    case 0x10163da8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163da8;
    case 0x10163db6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163db6;
    case 0x10163dc4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163dc4;
    case 0x10163dcau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163dca;
    case 0x10163dd8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163dd8;
    case 0x10163de6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163de6;
    case 0x10163decu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163dec;
    case 0x10163dfau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163dfa;
    case 0x10163e08u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163e08;
    case 0x10163e0eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163e0e;
    case 0x10163e1cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163e1c;
    case 0x10163e2au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163e2a;
    case 0x10163e30u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163e30;
    case 0x10163e3eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163e3e;
    case 0x10163e4fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10163e4f;
    default: break;
    }
E_10163640:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t1 = Scene_GetTableValue(1u, in_edx, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = t2;
    t3 = pnx_gcall(0x100731b0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)(t1));
    t4 = machine_edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    XI_GLOBAL(uint32_t, 0x1062194cu) = (uint32_t)(t5);
;
    *out_edx = t4;
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t7 = (YmResource_AddRef(t6, t5, t6, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t10 = Allocator_Generic(0x14u, in_eax, t9, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = machine_edx;
    if (t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
E_10163698:
        XI_GLOBAL(uint32_t, 0x1066909cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t10;
        edx = t12;
        esi = t10;
E_10163683:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t13 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t14 = in_ecx;
        t15 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335ca0u));
        XI_GLOBAL(uint32_t, 0x1066909cu) = (uint32_t)(esi);
;
        eax = t13;
        ecx = t14;
        edx = t15;
    }
E_1016369e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3cu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t16 = Allocator_Generic(0x3cu, in_eax, edx, &pnx_callee_edx);
    t17 = in_ecx;
    t18 = machine_edx;
    if (t16 == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
E_101636d6:
        XI_GLOBAL(uint32_t, 0x106690a0u) = (uint32_t)(0u);
;
        edi = in_edi;
    }
    else
    {
        eax = t16;
        edx = t18;
        esi = t16;
E_101636af:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t19 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335c58u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        edi = esi + 0x1cu;
        eax = 1u;
        ecx = 8u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        XI_GLOBAL(uint32_t, 0x106690a0u) = (uint32_t)(esi);
;
        edx = t19;
    }
E_101636dc:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t20 = Allocator_Generic(0x40u, in_eax, edx, &pnx_callee_edx);
    t21 = in_ecx;
    t22 = machine_edx;
    if (t20 == 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
E_10163713:
        XI_GLOBAL(uint32_t, 0x10669050u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t20;
        edx = t22;
        esi = t20;
E_101636ec:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t23 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335c10u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        edi = esi + 0x20u;
        eax = 0u;
        ecx = 8u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        XI_GLOBAL(uint32_t, 0x10669050u) = (uint32_t)(esi);
;
        edx = t23;
    }
E_10163719:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x24u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t24 = Allocator_Generic(0x24u, in_eax, edx, &pnx_callee_edx);
    t25 = in_ecx;
    t26 = machine_edx;
    if (t24 == 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
E_1016374d:
        XI_GLOBAL(uint32_t, 0x10668facu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t24;
        edx = t26;
        esi = t24;
E_1016372c:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t27 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t28 = in_ecx;
        t29 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335bc8u));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10668facu) = (uint32_t)(esi);
;
        eax = t27;
        ecx = t28;
        edx = t29;
    }
E_10163753:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x14u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t30 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
    t31 = in_ecx;
    t32 = machine_edx;
    if (t30 == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
E_10163778:
        XI_GLOBAL(uint32_t, 0x10668fb0u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t30;
        edx = t32;
        esi = t30;
E_10163763:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t33 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t34 = in_ecx;
        t35 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335b80u));
        XI_GLOBAL(uint32_t, 0x10668fb0u) = (uint32_t)(esi);
;
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_1016377e:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t36 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t37 = in_ecx;
    t38 = machine_edx;
    if (t36 == 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
E_101637ac:
        XI_GLOBAL(uint32_t, 0x10668fb4u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t36;
        edx = t38;
        esi = t36;
E_1016378e:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t39 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t40 = in_ecx;
        t41 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335b38u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10668fb4u) = (uint32_t)(esi);
;
        eax = t39;
        ecx = t40;
        edx = t41;
    }
E_101637b2:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t42 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t43 = in_ecx;
    t44 = machine_edx;
    if (t42 == 0u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
E_101637e0:
        XI_GLOBAL(uint32_t, 0x10668fb8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t42;
        edx = t44;
        esi = t42;
E_101637c2:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t45 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t46 = in_ecx;
        t47 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335af0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10668fb8u) = (uint32_t)(esi);
;
        eax = t45;
        ecx = t46;
        edx = t47;
    }
E_101637e6:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t48 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t49 = in_ecx;
    t50 = machine_edx;
    if (t48 == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
E_10163814:
        XI_GLOBAL(uint32_t, 0x10668fbcu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t48;
        edx = t50;
        esi = t48;
E_101637f6:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t51 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t52 = in_ecx;
        t53 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335aa8u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10668fbcu) = (uint32_t)(esi);
;
        eax = t51;
        ecx = t52;
        edx = t53;
    }
E_1016381a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t54 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t55 = in_ecx;
    t56 = machine_edx;
    if (t54 == 0u)
    {
        eax = t54;
        ecx = t55;
        edx = t56;
E_10163848:
        XI_GLOBAL(uint32_t, 0x10668fc0u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t54;
        edx = t56;
        esi = t54;
E_1016382a:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t57 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t58 = in_ecx;
        t59 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335a60u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10668fc0u) = (uint32_t)(esi);
;
        eax = t57;
        ecx = t58;
        edx = t59;
    }
E_1016384e:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x34u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t60 = Allocator_Generic(0x34u, in_eax, edx, &pnx_callee_edx);
    t61 = in_ecx;
    t62 = machine_edx;
    if (t60 == 0u)
    {
        eax = t60;
        ecx = t61;
        edx = t62;
E_1016386a:
        XI_GLOBAL(uint32_t, 0x10668fc4u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t60;
        edx = t62;
E_1016385c:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t63 = CIwNameMenu_ctor(XI_CAST(unsigned char *, eax), eax, 0u, eax, edx, esi);
        t64 = in_ecx;
        t65 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fc4u) = (uint32_t)(t63);
;
        eax = t63;
        ecx = t64;
        edx = t65;
    }
E_10163870:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x54u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t66 = Allocator_Generic(0x54u, in_eax, edx, &pnx_callee_edx);
    t67 = in_ecx;
    t68 = machine_edx;
    if (t66 == 0u)
    {
        eax = t66;
        ecx = t67;
        edx = t68;
E_1016388c:
        XI_GLOBAL(uint32_t, 0x10668fccu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t66;
        edx = t68;
E_1016387e:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t69 = (LobbyUi_ConstructNamed(eax, eax, eax, edx, &pnx_callee_eax), 0u);
        t70 = in_ecx;
        t71 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fccu) = (uint32_t)(t69);
;
        eax = t69;
        ecx = t70;
        edx = t71;
    }
E_10163892:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x24u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t72 = Allocator_Generic(0x24u, in_eax, edx, &pnx_callee_edx);
    t73 = in_ecx;
    t74 = machine_edx;
    if (t72 == 0u)
    {
        eax = t72;
        ecx = t73;
        edx = t74;
E_101638c3:
        XI_GLOBAL(uint32_t, 0x10668fc8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t72;
        edx = t74;
        esi = t72;
E_101638a2:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t75 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t76 = in_ecx;
        t77 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335a18u));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10668fc8u) = (uint32_t)(esi);
;
        eax = t75;
        ecx = t76;
        edx = t77;
    }
E_101638c9:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xbd8u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t78 = Allocator_Generic(0xbd8u, in_eax, edx, &pnx_callee_edx);
    t79 = in_ecx;
    t80 = machine_edx;
    if (t78 == 0u)
    {
        eax = t78;
        ecx = t79;
        edx = t80;
        edi = xi_ld32(pnx_sp0 + (-20));
E_101638f9:
        XI_GLOBAL(uint32_t, 0x10669080u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t78;
        edx = t80;
        esi = t78;
        edi = xi_ld32(pnx_sp0 + (-20));
E_101638dd:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t81 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t82 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103359d0u));
        *out_edx = t82;
        t83 = (ZoneMapLoad_ResetFieldsD(esi), 0u);
        t84 = in_ecx;
        t85 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669080u) = (uint32_t)(esi);
;
        eax = t83;
        ecx = t84;
        edx = t85;
    }
E_101638ff:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t86 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
    t87 = in_ecx;
    t88 = machine_edx;
    if (t86 == 0u)
    {
        eax = t86;
        ecx = t87;
        edx = t88;
E_1016391b:
        XI_GLOBAL(uint32_t, 0x10669084u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t86;
        edx = t88;
E_1016390d:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t89 = (YkZip_Construct(eax, eax, eax, edx, esi, &pnx_callee_eax), 0u);
        t90 = in_ecx;
        t91 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669084u) = (uint32_t)(t89);
;
        eax = t89;
        ecx = t90;
        edx = t91;
    }
E_10163921:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x18u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t92 = Allocator_Generic(0x18u, in_eax, edx, &pnx_callee_edx);
    t93 = in_ecx;
    t94 = machine_edx;
    if (t92 == 0u)
    {
        eax = t92;
        ecx = t93;
        edx = t94;
E_1016393d:
        XI_GLOBAL(uint32_t, 0x10669088u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t92;
        edx = t94;
E_1016392f:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t95 = (menu_chswin_ctor(eax, eax, eax, edx, esi, &pnx_callee_eax), 0u);
        t96 = in_ecx;
        t97 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669088u) = (uint32_t)(t95);
;
        eax = t95;
        ecx = t96;
        edx = t97;
    }
E_10163943:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t98 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
    t99 = in_ecx;
    t100 = machine_edx;
    if (t98 == 0u)
    {
        eax = t98;
        ecx = t99;
        edx = t100;
E_10163968:
        XI_GLOBAL(uint32_t, 0x10668ff0u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t98;
        edx = t100;
        esi = t98;
E_10163953:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t101 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t102 = in_ecx;
        t103 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335988u));
        XI_GLOBAL(uint32_t, 0x10668ff0u) = (uint32_t)(esi);
;
        eax = t101;
        ecx = t102;
        edx = t103;
    }
E_1016396e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x214u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t104 = Allocator_Generic(0x214u, in_eax, edx, &pnx_callee_edx);
    t105 = in_ecx;
    t106 = machine_edx;
    if (t104 == 0u)
    {
        eax = t104;
        ecx = t105;
        edx = t106;
E_10163999:
        XI_GLOBAL(uint32_t, 0x10669058u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t104;
        edx = t106;
        esi = t104;
E_10163981:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t107 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t108 = in_ecx;
        t109 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335940u));
        xi_st8(XI_PTR(unsigned char *, esi) + (20), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x10669058u) = (uint32_t)(esi);
;
        eax = t107;
        ecx = t108;
        edx = t109;
    }
E_1016399f:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x18u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t110 = Allocator_Generic(0x18u, in_eax, edx, &pnx_callee_edx);
    t111 = in_ecx;
    t112 = machine_edx;
    if (t110 == 0u)
    {
        eax = t110;
        ecx = t111;
        edx = t112;
E_101639c7:
        XI_GLOBAL(uint32_t, 0x1066905cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t110;
        edx = t112;
        esi = t110;
E_101639af:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t113 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t114 = in_ecx;
        t115 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103358f8u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x1066905cu) = (uint32_t)(esi);
;
        eax = t113;
        ecx = t114;
        edx = t115;
    }
E_101639cd:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xab0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t116 = Allocator_Generic(0xab0u, in_eax, edx, &pnx_callee_edx);
    t117 = in_ecx;
    t118 = machine_edx;
    if (t116 == 0u)
    {
        eax = t116;
        ecx = t117;
        edx = t118;
E_101639fc:
        XI_GLOBAL(uint32_t, 0x10669068u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t116;
        edx = t118;
        esi = t116;
E_101639e0:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t119 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t120 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103358b0u));
        *out_edx = t120;
        t121 = (CIwPatch_init(XI_CAST(uint32_t *, esi)), 0u);
        t122 = in_ecx;
        t123 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669068u) = (uint32_t)(esi);
;
        eax = t121;
        ecx = t122;
        edx = t123;
    }
E_10163a02:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t124 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
    t125 = in_ecx;
    t126 = machine_edx;
    if (t124 == 0u)
    {
        eax = t124;
        ecx = t125;
        edx = t126;
E_10163a27:
        XI_GLOBAL(uint32_t, 0x1066907cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t124;
        edx = t126;
        esi = t124;
E_10163a12:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t127 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t128 = in_ecx;
        t129 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335868u));
        XI_GLOBAL(uint32_t, 0x1066907cu) = (uint32_t)(esi);
;
        eax = t127;
        ecx = t128;
        edx = t129;
    }
E_10163a2d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x614u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t130 = Allocator_Generic(0x614u, in_eax, edx, &pnx_callee_edx);
    t131 = in_ecx;
    t132 = machine_edx;
    if (t130 == 0u)
    {
        eax = t130;
        ecx = t131;
        edx = t132;
E_10163a5e:
        XI_GLOBAL(uint32_t, 0x1066906cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t130;
        edx = t132;
        esi = t130;
E_10163a40:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t133 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t134 = in_ecx;
        t135 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335820u));
        xi_st8(XI_PTR(unsigned char *, esi) + (20), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (532), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x1066906cu) = (uint32_t)(esi);
;
        eax = t133;
        ecx = t134;
        edx = t135;
    }
E_10163a64:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x118u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t136 = Allocator_Generic(0x118u, in_eax, edx, &pnx_callee_edx);
    t137 = in_ecx;
    t138 = machine_edx;
    if (t136 == 0u)
    {
        eax = t136;
        ecx = t137;
        edx = t138;
E_10163a92:
        XI_GLOBAL(uint32_t, 0x10669070u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t136;
        edx = t138;
        esi = t136;
E_10163a77:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t139 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t140 = in_ecx;
        t141 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103357d8u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (24), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x10669070u) = (uint32_t)(esi);
;
        eax = t139;
        ecx = t140;
        edx = t141;
    }
E_10163a98:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x124u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t142 = Allocator_Generic(0x124u, in_eax, edx, &pnx_callee_edx);
    t143 = in_ecx;
    t144 = machine_edx;
    if (t142 == 0u)
    {
        eax = t142;
        ecx = t143;
        edx = t144;
E_10163ad3:
        XI_GLOBAL(uint32_t, 0x10669074u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t142;
        edx = t144;
        esi = t142;
E_10163aab:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t145 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t146 = in_ecx;
        t147 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335790u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0xfffffffeu));
        xi_st8(XI_PTR(unsigned char *, esi) + (36), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x10669074u) = (uint32_t)(esi);
;
        eax = t145;
        ecx = t146;
        edx = t147;
    }
E_10163ad9:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x138u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t148 = Allocator_Generic(0x138u, in_eax, edx, &pnx_callee_edx);
    t149 = in_ecx;
    t150 = machine_edx;
    if (t148 == 0u)
    {
        eax = t148;
        ecx = t149;
        edx = t150;
E_10163b08:
        XI_GLOBAL(uint32_t, 0x10669078u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t148;
        edx = t150;
        esi = t148;
E_10163aec:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t151 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t152 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335748u));
        *out_edx = t152;
        t153 = (CIwPatchSub4_init(esi), 0u);
        t154 = in_ecx;
        t155 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669078u) = (uint32_t)(esi);
;
        eax = t153;
        ecx = t154;
        edx = t155;
    }
E_10163b0e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x120u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t156 = Allocator_Generic(0x120u, in_eax, edx, &pnx_callee_edx);
    t157 = in_ecx;
    t158 = machine_edx;
    if (t156 == 0u)
    {
        eax = t156;
        ecx = t157;
        edx = t158;
E_10163b42:
        XI_GLOBAL(uint32_t, 0x10668ffcu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t156;
        edx = t158;
        esi = t156;
E_10163b21:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t159 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t160 = in_ecx;
        t161 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335700u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (32), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x10668ffcu) = (uint32_t)(esi);
;
        eax = t159;
        ecx = t160;
        edx = t161;
    }
E_10163b48:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t162 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t163 = in_ecx;
    t164 = machine_edx;
    if (t162 == 0u)
    {
        eax = t162;
        ecx = t163;
        edx = t164;
E_10163b76:
        XI_GLOBAL(uint32_t, 0x10669000u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t162;
        edx = t164;
        esi = t162;
E_10163b58:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t165 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t166 = in_ecx;
        t167 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103356b8u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(1u));
        XI_GLOBAL(uint32_t, 0x10669000u) = (uint32_t)(esi);
;
        eax = t165;
        ecx = t166;
        edx = t167;
    }
E_10163b7c:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xa794u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t168 = Allocator_Generic(0xa794u, in_eax, edx, &pnx_callee_edx);
    t169 = in_ecx;
    t170 = machine_edx;
    if (t168 == 0u)
    {
        eax = t168;
        ecx = t169;
        edx = t170;
E_10163bb2:
        XI_GLOBAL(uint32_t, 0x10669004u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t168;
        edx = t170;
        esi = t168;
E_10163b8f:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t171 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t172 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335670u));
        *out_edx = t172;
        t173 = (ZoneMapLoad_ResetFieldsC(XI_CAST(uint32_t *, esi)), 0u);
        t174 = machine_edx;
        *out_edx = t174;
        t175 = (pol_viewer_api_slot_73c_wrapper(esi, t173, esi, machine_edx), 0u);
        t176 = in_ecx;
        t177 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669004u) = (uint32_t)(esi);
;
        eax = t175;
        ecx = t176;
        edx = t177;
    }
E_10163bb8:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t178 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t179 = in_ecx;
    t180 = machine_edx;
    if (t178 == 0u)
    {
        eax = t178;
        ecx = t179;
        edx = t180;
E_10163be6:
        XI_GLOBAL(uint32_t, 0x1066900cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t178;
        edx = t180;
        esi = t178;
E_10163bc8:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t181 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t182 = in_ecx;
        t183 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335628u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x1066900cu) = (uint32_t)(esi);
;
        eax = t181;
        ecx = t182;
        edx = t183;
    }
E_10163bec:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xa5fcu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t184 = Allocator_Generic(0xa5fcu, in_eax, edx, &pnx_callee_edx);
    t185 = in_ecx;
    t186 = machine_edx;
    if (t184 == 0u)
    {
        eax = t184;
        ecx = t185;
        edx = t186;
E_10163c0b:
        XI_GLOBAL(uint32_t, 0x1066901cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t184;
        edx = t186;
E_10163bfd:
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t187 = pnx_gcall(0x1023d630u, 0x0u, 0u, 0u, 0u, 0u);
        t188 = in_ecx;
        t189 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066901cu) = (uint32_t)(t187);
;
        eax = t187;
        ecx = t188;
        edx = t189;
    }
E_10163c11:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x78u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t190 = Allocator_Generic(0x78u, in_eax, edx, &pnx_callee_edx);
    t191 = in_ecx;
    t192 = machine_edx;
    if (t190 == 0u)
    {
        eax = t190;
        ecx = t191;
        edx = t192;
E_10163c2d:
        XI_GLOBAL(uint32_t, 0x10669024u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t190;
        edx = t192;
E_10163c1f:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t193 = (CIwHnList_Constructor(eax, eax, eax, edx, &pnx_callee_eax), 0u);
        t194 = in_ecx;
        t195 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669024u) = (uint32_t)(t193);
;
        eax = t193;
        ecx = t194;
        edx = t195;
    }
E_10163c33:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x78u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t196 = Allocator_Generic(0x78u, in_eax, edx, &pnx_callee_edx);
    t197 = in_ecx;
    t198 = machine_edx;
    if (t196 == 0u)
    {
        eax = t196;
        ecx = t197;
        edx = t198;
E_10163c4f:
        XI_GLOBAL(uint32_t, 0x10669028u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t196;
        edx = t198;
E_10163c41:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t199 = (CIwHnList_Constructor(eax, eax, eax, edx, &pnx_callee_eax), 0u);
        t200 = in_ecx;
        t201 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669028u) = (uint32_t)(t199);
;
        eax = t199;
        ecx = t200;
        edx = t201;
    }
E_10163c55:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x78u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t202 = Allocator_Generic(0x78u, in_eax, edx, &pnx_callee_edx);
    t203 = in_ecx;
    t204 = machine_edx;
    if (t202 == 0u)
    {
        eax = t202;
        ecx = t203;
        edx = t204;
E_10163c71:
        XI_GLOBAL(uint32_t, 0x1066902cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t202;
        edx = t204;
E_10163c63:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t205 = (CIwHnList_Constructor(eax, eax, eax, edx, &pnx_callee_eax), 0u);
        t206 = in_ecx;
        t207 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066902cu) = (uint32_t)(t205);
;
        eax = t205;
        ecx = t206;
        edx = t207;
    }
E_10163c77:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t208 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t209 = in_ecx;
    t210 = machine_edx;
    if (t208 == 0u)
    {
        eax = t208;
        ecx = t209;
        edx = t210;
E_10163ca5:
        XI_GLOBAL(uint32_t, 0x10669030u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t208;
        edx = t210;
        esi = t208;
E_10163c87:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t211 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t212 = in_ecx;
        t213 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103355e0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10669030u) = (uint32_t)(esi);
;
        eax = t211;
        ecx = t212;
        edx = t213;
    }
E_10163cab:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t214 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t215 = in_ecx;
    t216 = machine_edx;
    if (t214 == 0u)
    {
        eax = t214;
        ecx = t215;
        edx = t216;
E_10163cd9:
        XI_GLOBAL(uint32_t, 0x10669034u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t214;
        edx = t216;
        esi = t214;
E_10163cbb:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t217 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t218 = in_ecx;
        t219 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103355e0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10669034u) = (uint32_t)(esi);
;
        eax = t217;
        ecx = t218;
        edx = t219;
    }
E_10163cdf:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x20u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t220 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
    t221 = in_ecx;
    t222 = machine_edx;
    if (t220 == 0u)
    {
        eax = t220;
        ecx = t221;
        edx = t222;
E_10163d0d:
        XI_GLOBAL(uint32_t, 0x10669038u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t220;
        edx = t222;
        esi = t220;
E_10163cef:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t223 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t224 = in_ecx;
        t225 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103355e0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10669038u) = (uint32_t)(esi);
;
        eax = t223;
        ecx = t224;
        edx = t225;
    }
E_10163d13:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x28u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t226 = Allocator_Generic(0x28u, in_eax, edx, &pnx_callee_edx);
    t227 = in_ecx;
    t228 = machine_edx;
    if (t226 == 0u)
    {
        eax = t226;
        ecx = t227;
        edx = t228;
E_10163d4b:
        XI_GLOBAL(uint32_t, 0x10669040u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t226;
        edx = t228;
        esi = t226;
E_10163d23:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t229 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335598u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10669040u) = (uint32_t)(esi);
;
        eax = t229;
        ecx = 0u;
        edx = esi + 0x18u;
    }
E_10163d51:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc48u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t230 = Allocator_Generic(0xc48u, in_eax, edx, &pnx_callee_edx);
    t231 = in_ecx;
    t232 = machine_edx;
    if (t230 == 0u)
    {
        eax = t230;
        ecx = t231;
        edx = t232;
E_10163d80:
        XI_GLOBAL(uint32_t, 0x1066903cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t230;
        edx = t232;
        esi = t230;
E_10163d64:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t233 = (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
        t234 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335550u));
        *out_edx = t234;
        t235 = (ZoneMapLoad_ResetFieldsE(XI_CAST(uint32_t *, esi)), 0u);
        t236 = in_ecx;
        t237 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066903cu) = (uint32_t)(esi);
;
        eax = t235;
        ecx = t236;
        edx = t237;
    }
E_10163d86:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1cu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t238 = Allocator_Generic(0x1cu, in_eax, edx, &pnx_callee_edx);
    t239 = in_ecx;
    t240 = machine_edx;
    if (t238 == 0u)
    {
        eax = t238;
        ecx = t239;
        edx = t240;
E_10163da2:
        XI_GLOBAL(uint32_t, 0x10669048u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t238;
        edx = t240;
E_10163d94:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t241 = (GameSystems_wraps_ClearWords(eax, eax, eax, edx, &pnx_callee_eax), 0u);
        t242 = in_ecx;
        t243 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669048u) = (uint32_t)(t241);
;
        eax = t241;
        ecx = t242;
        edx = t243;
    }
E_10163da8:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x38u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t244 = Allocator_Generic(0x38u, in_eax, edx, &pnx_callee_edx);
    t245 = in_ecx;
    t246 = machine_edx;
    if (t244 == 0u)
    {
        eax = t244;
        ecx = t245;
        edx = t246;
E_10163dc4:
        XI_GLOBAL(uint32_t, 0x1066904cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t244;
        edx = t246;
E_10163db6:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t247 = CIwHnName_ctor(XI_CAST(unsigned char *, eax), eax, 0u, eax, edx, esi);
        t248 = in_ecx;
        t249 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066904cu) = (uint32_t)(t247);
;
        eax = t247;
        ecx = t248;
        edx = t249;
    }
E_10163dca:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x54u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t250 = Allocator_Generic(0x54u, in_eax, edx, &pnx_callee_edx);
    t251 = in_ecx;
    t252 = machine_edx;
    if (t250 == 0u)
    {
        eax = t250;
        ecx = t251;
        edx = t252;
E_10163de6:
        XI_GLOBAL(uint32_t, 0x10669044u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t250;
        edx = t252;
E_10163dd8:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t253 = (GameSystems_wraps_ClearWords_a(eax, eax, eax, edx, &pnx_callee_eax), 0u);
        t254 = in_ecx;
        t255 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669044u) = (uint32_t)(t253);
;
        eax = t253;
        ecx = t254;
        edx = t255;
    }
E_10163dec:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3cu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t256 = Allocator_Generic(0x3cu, in_eax, edx, &pnx_callee_edx);
    t257 = in_ecx;
    t258 = machine_edx;
    if (t256 == 0u)
    {
        eax = t256;
        ecx = t257;
        edx = t258;
E_10163e08:
        XI_GLOBAL(uint32_t, 0x10668fd0u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t256;
        edx = t258;
E_10163dfa:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t259 = CIwServMenu_ctor(XI_CAST(unsigned char *, eax), eax, 0u, eax, edx, esi);
        t260 = in_ecx;
        t261 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fd0u) = (uint32_t)(t259);
;
        eax = t259;
        ecx = t260;
        edx = t261;
    }
E_10163e0e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t262 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
    t263 = in_ecx;
    t264 = machine_edx;
    if (t262 == 0u)
    {
        eax = t262;
        ecx = t263;
        edx = t264;
E_10163e2a:
        XI_GLOBAL(uint32_t, 0x10668fd4u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t262;
        edx = t264;
E_10163e1c:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t265 = (GameSystems_wraps_ClearWords_c(eax, eax, eax, edx, &pnx_callee_eax), 0u);
        t266 = in_ecx;
        t267 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fd4u) = (uint32_t)(t265);
;
        eax = t265;
        ecx = t266;
        edx = t267;
    }
E_10163e30:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x38u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t268 = Allocator_Generic(0x38u, in_eax, edx, &pnx_callee_edx);
    t269 = machine_edx;
    if (t268 == 0u) goto L_10163e4f;
    eax = t268;
    edx = t269;
E_10163e3e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t270 = (GameSystems_wraps_ClearWords_b(eax, eax, eax, edx, &pnx_callee_eax), 0u);
    t271 = xi_ld32(pnx_sp0 + (-12));
    t272 = xi_ld32(pnx_sp0 + (-16));
    XI_GLOBAL(uint32_t, 0x10669008u) = (uint32_t)(t270);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = t272;
    *out_edi = edi;
    *out_ebp = t271;
    return;
L_10163e4f: ;
E_10163e4f:
    t273 = xi_ld32(pnx_sp0 + (-16));
    XI_GLOBAL(uint32_t, 0x10669008u) = (uint32_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = t273;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return;
}
