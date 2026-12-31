/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000e250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_registrar_update_typelib_keys_1000e250.h"
#include "DebugHandler1_1000e0a0.h"
#include "call_CharNextA_1000eec0.h"
#include "call_RegCloseKey_1000ec90.h"
#include "com_registrar_update_typelib_keys_1000e250.h"
#include "com_registrar_update_typelib_keys_inner_step_1000f420.h"
#include "com_registrar_update_typelib_keys_inner_step_a_1000f370.h"
#include "com_registrar_update_typelib_keys_inner_step_b_1000f320.h"
#include "com_registrar_update_typelib_keys_inner_step_c_1000ed20.h"
#include "com_registrar_update_typelib_keys_inner_step_d_1000ecb0.h"
#include "com_registrar_update_typelib_keys_shared_step_1000ed70.h"
#include "com_registrar_update_typelib_keys_shared_step_a_1000eee0.h"
#include "com_registrar_update_typelib_keys_shared_step_b_1000e0f0.h"

uint32_t com_registrar_update_typelib_keys(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2240u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t sf;
    uint32_t sp2;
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
    case 0x1000e25du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1000e25d;
    case 0x1000e27fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e27f;
    case 0x1000e28bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e28b;
    case 0x1000e28fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e28f;
    case 0x1000e296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e296;
    case 0x1000e29eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e29e;
    case 0x1000e2a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2a5;
    case 0x1000e2a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2a9;
    case 0x1000e2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2b0;
    case 0x1000e2b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2b7;
    case 0x1000e2b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2b9;
    case 0x1000e2c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2c2;
    case 0x1000e2d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2d8;
    case 0x1000e2dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2dc;
    case 0x1000e2deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2de;
    case 0x1000e2eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2ea;
    case 0x1000e2f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2f1;
    case 0x1000e2fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e2fc;
    case 0x1000e308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e308;
    case 0x1000e30cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e30c;
    case 0x1000e314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e314;
    case 0x1000e318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e318;
    case 0x1000e321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e321;
    case 0x1000e327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e327;
    case 0x1000e329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e329;
    case 0x1000e335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e335;
    case 0x1000e33du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e33d;
    case 0x1000e340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e340;
    case 0x1000e347u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e347;
    case 0x1000e34fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e34f;
    case 0x1000e362u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e362;
    case 0x1000e379u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e379;
    case 0x1000e37du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e37d;
    case 0x1000e385u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e385;
    case 0x1000e38fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e38f;
    case 0x1000e39bu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e39b;
    case 0x1000e39fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e39f;
    case 0x1000e3a6u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3a6;
    case 0x1000e3aeu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3ae;
    case 0x1000e3b5u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3b5;
    case 0x1000e3b9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3b9;
    case 0x1000e3c0u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3c0;
    case 0x1000e3c7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3c7;
    case 0x1000e3c9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3c9;
    case 0x1000e3d2u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3d2;
    case 0x1000e3e8u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3e8;
    case 0x1000e3ecu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3ec;
    case 0x1000e3eeu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3ee;
    case 0x1000e3fau: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e3fa;
    case 0x1000e401u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e401;
    case 0x1000e40cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e40c;
    case 0x1000e418u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e418;
    case 0x1000e41cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e41c;
    case 0x1000e424u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e424;
    case 0x1000e428u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e428;
    case 0x1000e431u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e431;
    case 0x1000e437u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e437;
    case 0x1000e439u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e439;
    case 0x1000e445u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e445;
    case 0x1000e44du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e44d;
    case 0x1000e450u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e450;
    case 0x1000e45bu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e45b;
    case 0x1000e46du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e46d;
    case 0x1000e473u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e473;
    case 0x1000e47cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e47c;
    case 0x1000e47fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e47f;
    case 0x1000e485u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e485;
    case 0x1000e48au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e48a;
    case 0x1000e494u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e494;
    case 0x1000e49cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e49c;
    case 0x1000e4a7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e4a7;
    case 0x1000e4c3u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e4c3;
    case 0x1000e4c7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e4c7;
    case 0x1000e4eeu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e4ee;
    case 0x1000e4f2u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e4f2;
    case 0x1000e501u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e501;
    case 0x1000e505u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e505;
    case 0x1000e526u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e526;
    case 0x1000e52au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e52a;
    case 0x1000e532u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e532;
    case 0x1000e53du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e53d;
    case 0x1000e545u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e545;
    case 0x1000e54cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e54c;
    case 0x1000e557u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e557;
    case 0x1000e560u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e560;
    case 0x1000e56cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e56c;
    case 0x1000e570u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e570;
    case 0x1000e577u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e577;
    case 0x1000e57fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e57f;
    case 0x1000e586u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e586;
    case 0x1000e58au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e58a;
    case 0x1000e591u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e591;
    case 0x1000e598u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e598;
    case 0x1000e59au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e59a;
    case 0x1000e5a3u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5a3;
    case 0x1000e5b9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5b9;
    case 0x1000e5bdu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5bd;
    case 0x1000e5bfu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5bf;
    case 0x1000e5cbu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5cb;
    case 0x1000e5d2u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5d2;
    case 0x1000e5ddu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5dd;
    case 0x1000e5e9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5e9;
    case 0x1000e5edu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5ed;
    case 0x1000e5f5u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5f5;
    case 0x1000e5f9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e5f9;
    case 0x1000e602u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e602;
    case 0x1000e608u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e608;
    case 0x1000e60au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e60a;
    case 0x1000e616u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e616;
    case 0x1000e61eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e61e;
    case 0x1000e621u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e621;
    case 0x1000e629u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e629;
    case 0x1000e631u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e631;
    case 0x1000e639u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e639;
    case 0x1000e640u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e640;
    case 0x1000e64eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e64e;
    case 0x1000e656u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e656;
    case 0x1000e65eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e65e;
    case 0x1000e666u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e666;
    case 0x1000e670u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_1000e670;
    case 0x1000e675u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e675;
    case 0x1000e67du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e67d;
    case 0x1000e68eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e68e;
    case 0x1000e696u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e696;
    case 0x1000e6a3u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6a3;
    case 0x1000e6afu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6af;
    case 0x1000e6b3u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6b3;
    case 0x1000e6bau: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6ba;
    case 0x1000e6c2u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6c2;
    case 0x1000e6c9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6c9;
    case 0x1000e6cdu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6cd;
    case 0x1000e6d4u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6d4;
    case 0x1000e6dbu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6db;
    case 0x1000e6ddu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6dd;
    case 0x1000e6e6u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6e6;
    case 0x1000e6fcu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e6fc;
    case 0x1000e700u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e700;
    case 0x1000e702u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e702;
    case 0x1000e70eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e70e;
    case 0x1000e715u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e715;
    case 0x1000e720u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e720;
    case 0x1000e72cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e72c;
    case 0x1000e730u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e730;
    case 0x1000e738u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e738;
    case 0x1000e73cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e73c;
    case 0x1000e745u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e745;
    case 0x1000e74bu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e74b;
    case 0x1000e74du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e74d;
    case 0x1000e759u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e759;
    case 0x1000e761u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e761;
    case 0x1000e764u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e764;
    case 0x1000e775u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e775;
    case 0x1000e77du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e77d;
    case 0x1000e78au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_1000e78a;
    case 0x1000e796u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_1000e796;
    case 0x1000e79au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_1000e79a;
    case 0x1000e7a1u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_1000e7a1;
    case 0x1000e7a9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7a9;
    case 0x1000e7b0u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7b0;
    case 0x1000e7b4u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7b4;
    case 0x1000e7bbu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7bb;
    case 0x1000e7c2u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7c2;
    case 0x1000e7c4u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7c4;
    case 0x1000e7cdu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7cd;
    case 0x1000e7e0u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7e0;
    case 0x1000e7e4u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7e4;
    case 0x1000e7e6u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7e6;
    case 0x1000e7f0u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7f0;
    case 0x1000e7f9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e7f9;
    case 0x1000e804u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e804;
    case 0x1000e80eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e80e;
    case 0x1000e812u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e812;
    case 0x1000e81au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e81a;
    case 0x1000e81eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e81e;
    case 0x1000e827u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e827;
    case 0x1000e82du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e82d;
    case 0x1000e82fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e82f;
    case 0x1000e839u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e839;
    case 0x1000e842u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e842;
    case 0x1000e845u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e845;
    case 0x1000e84eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e84e;
    case 0x1000e85au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e85a;
    case 0x1000e85eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e85e;
    case 0x1000e865u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e865;
    case 0x1000e86du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e86d;
    case 0x1000e874u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e874;
    case 0x1000e878u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e878;
    case 0x1000e87fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e87f;
    case 0x1000e886u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e886;
    case 0x1000e888u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e888;
    case 0x1000e891u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e891;
    case 0x1000e8a7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8a7;
    case 0x1000e8abu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8ab;
    case 0x1000e8adu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8ad;
    case 0x1000e8b9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8b9;
    case 0x1000e8c0u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8c0;
    case 0x1000e8cbu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8cb;
    case 0x1000e8d7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8d7;
    case 0x1000e8dbu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8db;
    case 0x1000e8e3u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8e3;
    case 0x1000e8e7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8e7;
    case 0x1000e8f0u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8f0;
    case 0x1000e8f6u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8f6;
    case 0x1000e8f8u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e8f8;
    case 0x1000e904u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e904;
    case 0x1000e90cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e90c;
    case 0x1000e90fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e90f;
    case 0x1000e91bu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e91b;
    case 0x1000e924u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e924;
    case 0x1000e93du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e93d;
    case 0x1000e94au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e94a;
    case 0x1000e94cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e94c;
    case 0x1000e952u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e952;
    case 0x1000e95au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e95a;
    case 0x1000e961u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e961;
    case 0x1000e966u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e966;
    case 0x1000e978u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e978;
    case 0x1000e982u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e982;
    case 0x1000e98au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e98a;
    case 0x1000e994u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e994;
    case 0x1000e99eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e99e;
    case 0x1000e9a3u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9a3;
    case 0x1000e9b7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9b7;
    case 0x1000e9c2u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9c2;
    case 0x1000e9c7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9c7;
    case 0x1000e9cfu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9cf;
    case 0x1000e9d7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9d7;
    case 0x1000e9deu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9de;
    case 0x1000e9ecu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9ec;
    case 0x1000e9f4u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9f4;
    case 0x1000e9fcu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000e9fc;
    case 0x1000ea04u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea04;
    case 0x1000ea10u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea10;
    case 0x1000ea18u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea18;
    case 0x1000ea1eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea1e;
    case 0x1000ea27u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea27;
    case 0x1000ea2au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea2a;
    case 0x1000ea30u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea30;
    case 0x1000ea37u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea37;
    case 0x1000ea49u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea49;
    case 0x1000ea4du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea4d;
    case 0x1000ea5cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea5c;
    case 0x1000ea60u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea60;
    case 0x1000ea77u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea77;
    case 0x1000ea7fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea7f;
    case 0x1000ea87u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea87;
    case 0x1000ea91u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea91;
    case 0x1000ea9au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ea9a;
    case 0x1000eaabu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eaab;
    case 0x1000eab4u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eab4;
    case 0x1000eabbu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eabb;
    case 0x1000eacdu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eacd;
    case 0x1000ead1u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ead1;
    case 0x1000ead8u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ead8;
    case 0x1000eadfu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eadf;
    case 0x1000eae9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eae9;
    case 0x1000eaeeu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1000eaee;
    case 0x1000eafbu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eafb;
    case 0x1000eb02u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb02;
    case 0x1000eb0du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb0d;
    case 0x1000eb11u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb11;
    case 0x1000eb1cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb1c;
    case 0x1000eb24u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb24;
    case 0x1000eb2cu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb2c;
    case 0x1000eb36u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb36;
    case 0x1000eb3eu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb3e;
    case 0x1000eb48u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb48;
    case 0x1000eb4du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb4d;
    case 0x1000eb5fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb5f;
    case 0x1000eb69u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb69;
    case 0x1000eb70u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb70;
    case 0x1000eb7bu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb7b;
    case 0x1000eb86u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb86;
    case 0x1000eb89u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb89;
    case 0x1000eb94u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb94;
    case 0x1000eb98u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb98;
    case 0x1000eb9du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000eb9d;
    case 0x1000ebaau: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebaa;
    case 0x1000ebb2u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebb2;
    case 0x1000ebbdu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebbd;
    case 0x1000ebc9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebc9;
    case 0x1000ebceu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebce;
    case 0x1000ebd9u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebd9;
    case 0x1000ebdfu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebdf;
    case 0x1000ebe7u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebe7;
    case 0x1000ebebu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebeb;
    case 0x1000ebf2u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ebf2;
    case 0x1000ec00u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ec00;
    case 0x1000ec0fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ec0f;
    case 0x1000ec17u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ec17;
    case 0x1000ec1du: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ec1d;
    case 0x1000ec25u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1000ec25;
    case 0x1000ec2au: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec2a;
    case 0x1000ec2fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec2f;
    case 0x1000ec37u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec37;
    case 0x1000ec3fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec3f;
    case 0x1000ec50u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec50;
    case 0x1000ec54u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec54;
    case 0x1000ec5bu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec5b;
    case 0x1000ec5fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec5f;
    case 0x1000ec67u: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec67;
    case 0x1000ec6fu: sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98304)); eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; goto E_1000ec6f;
    default: break;
    }
E_1000e250:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
E_1000e25d:
    xi_st32(pnx_sp0 + (-8756), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8760), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8764), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t1 = arg_0x10;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t3 = (uint32_t)(uintptr_t)((DebugHandler1((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    edi = t2;
E_1000e27f:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) == 0u)
    {
        sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-8764));
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000ec67;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    ecx = xi_ld32(self + (0));
E_1000e28b:
    if ((uint8_t)eax != 0x27u) goto L_1000e30c;
E_1000e28f:
    xi_st32(pnx_sp0 + (-8768), (uint32_t)(ecx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* user32.dll!CharNextA */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1000e296:
    xi_st32(self + (0), (uint32_t)(eax));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1000e2f1;
L_1000e29e: ;
E_1000e29e:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t8 = (uint32_t)(uintptr_t)(call_CharNextA((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1000e2a5:
    if (eax != 0u) goto L_1000e2f1;
E_1000e2a9:
    t11 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t11 != 0x27u)
    {
        eax = xi_ld32(self + (0));
    }
    else
    {
        eax = xi_ld32(self + (0));
E_1000e2b0:
        xi_st32(pnx_sp0 + (-8768), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* user32.dll!CharNextA */
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
E_1000e2b7:
        xi_st32(self + (0), (uint32_t)(eax));
    }
E_1000e2b9:
    xi_st32(pnx_sp0 + (-8768), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    t15 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15));   /* user32.dll!CharNextA */
    eax = t16;
    ebx = t15;
E_1000e2c2:
    t17 = arg_0x4;
    xi_st32(self + (0), (uint32_t)(eax));
    if (edi + 2u >= t17 + 0x1000u)
    {
        sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-8764));
        edx = edi + 2u;
        goto L_1000ec67;
    }
    ecx = t17 + 0x1000u;
E_1000e2d8:
    if (ebx < eax)
    {
E_1000e2dc:
        eax = ebx;
L_1000e2de: ;
E_1000e2de:
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            ecx = xi_ld32(self + (0));
            edi = edi + 1u;
            goto L_1000e2de;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
E_1000e2ea:
    t18 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t18 != 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_1000e29e;
    }
    edx = xi_ld32(self + (0));
L_1000e2f1: ;
E_1000e2f1:
    t19 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t19 == 0u)
    {
        sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-8764));
        eax = xi_ld32(self + (0));
        goto L_1000ec67;
    }
    eax = xi_ld32(self + (0));
E_1000e2fc:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-8768), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(self + (0))));   /* user32.dll!CharNextA */
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1000e308:
    xi_st32(self + (0), (uint32_t)(eax));
L_1000e340: ;
E_1000e340:
    sp2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-8764));
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    ecx = arg_0x4;
    edi = 0u;
L_1000e347: ;
E_1000e347:
    if ((uint8_t)eax == 0x7du) goto L_1000ec37;
E_1000e34f:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10329ad0u))));
    t29 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t29));
    *out_eax = t29;
    t30 = (XI_GLOBAL(uint32_t, 0x10329174u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t30), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329ad0u))));   /* kernel32.dll!lstrcmpiA */
    eax = t31;
    ebx = t30;
E_1000e362:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10329ac8u))));
    t32 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t32));
    t33 = -(eax != 0u) + 1u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t33));
    *out_eax = eax;
    *out_edx = t32;
    t34 = (XI_GLOBAL(uint32_t, 0x10329ac8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(t34));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
    edi = t33;
E_1000e379:
    if (eax == 0u) goto L_1000e385;
E_1000e37d:
    if (edi == 0u) goto L_1000e67d;
L_1000e385: ;
E_1000e385:
    *out_eax = eax;
    *out_edx = edx;
    t38 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t39 = (uint32_t)(uintptr_t)((DebugHandler1((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
    edi = t38;
E_1000e38f:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000ec54;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    ecx = xi_ld32(self + (0));
E_1000e39b:
    if ((uint8_t)eax != 0x27u) goto L_1000e41c;
E_1000e39f:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ecx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* user32.dll!CharNextA */
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_1000e3a6:
    xi_st32(self + (0), (uint32_t)(eax));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1000e401;
L_1000e3ae: ;
E_1000e3ae:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t44 = (uint32_t)(uintptr_t)(call_CharNextA((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
E_1000e3b5:
    if (eax != 0u) goto L_1000e401;
E_1000e3b9:
    t47 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t47 != 0x27u)
    {
        eax = xi_ld32(self + (0));
    }
    else
    {
        eax = xi_ld32(self + (0));
E_1000e3c0:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* user32.dll!CharNextA */
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
E_1000e3c7:
        xi_st32(self + (0), (uint32_t)(eax));
    }
E_1000e3c9:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    t51 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t52 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t51));   /* user32.dll!CharNextA */
    eax = t52;
    ebx = t51;
E_1000e3d2:
    t53 = arg_0x4;
    xi_st32(self + (0), (uint32_t)(eax));
    if (edi + 2u >= t53 + 0x1000u)
    {
        edx = t53 + 0x1000u;
        goto L_1000ec54;
    }
    ecx = edi + 2u;
E_1000e3e8:
    if (ebx < eax)
    {
E_1000e3ec:
        eax = ebx;
L_1000e3ee: ;
E_1000e3ee:
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            ecx = xi_ld32(self + (0));
            edi = edi + 1u;
            goto L_1000e3ee;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
E_1000e3fa:
    t54 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t54 != 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_1000e3ae;
    }
    edx = xi_ld32(self + (0));
L_1000e401: ;
E_1000e401:
    t55 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t55 == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_1000ec54;
    }
    eax = xi_ld32(self + (0));
E_1000e40c:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_ecx = xi_ld32(self + (0));
    *out_edx = edx;
    t56 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t57 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t56));   /* user32.dll!CharNextA */
    t58 = (*out_ecx);
    t59 = (*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
E_1000e418:
    xi_st32(self + (0), (uint32_t)(eax));
L_1000e450: ;
E_1000e450:
    if (arg_0xc == 0u) goto L_1000e67d;
E_1000e45b:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t68 = arg_0x4;
    if (xi_ld8(XI_PTR(unsigned char *, t68) + (0)) == 0u)
    {
        eax = t68;
        ebx = t68;
        goto L_1000e485;
    }
    eax = t68;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t68) + (0));
    ebx = t68;
E_1000e46d:
    edi = (XI_GLOBAL(uint32_t, 0x10329370u));
L_1000e473: ;
E_1000e473:
    if ((uint8_t)ecx == 0x5cu) goto L_1000ec5f;
E_1000e47c:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t69 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    t70 = (*out_ecx);
    t71 = (*out_edx);
    eax = t69;
    ecx = t70;
    edx = t71;
E_1000e47f:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_1000e473;
    }
L_1000e485: ;
E_1000e485:
    edi = 0x1034f260u;
L_1000e48a: ;
E_1000e48a:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t74 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329174u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));   /* kernel32.dll!lstrcmpiA */
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_1000e494:
    if (eax == 0u) goto L_1000e54c;
E_1000e49c:
    if ((int32_t)(edi + 4u) < (int32_t)0x1034f268u)
    {
        edi = edi + 4u;
        goto L_1000e48a;
    }
E_1000e4a7:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(0x2001fu));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(ebx));
    t76 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(t76));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t76));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_eax = t76;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t77 = (com_registrar_update_typelib_keys_inner_step_c(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), t76, ebx, 0x2001fu, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t78 = (*out_edx);
    eax = t77;
    edx = t78;
E_1000e4c3:
    if (eax == 0u)
    {
E_1000e4c7:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-16), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-560))));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-28), (uint32_t)(0u));
        t79 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-32), (uint32_t)(t79));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x100u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
        *out_edx = t79;
        t80 = (XI_GLOBAL(uint32_t, 0x10329004u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t81 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t80), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t79), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-560))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));   /* advapi32.dll!RegEnumKeyExA */
        t82 = (*out_edx);
        eax = t81;
        edx = t82;
        edi = t80;
E_1000e4ee:
        if (eax != 0u) goto L_1000e52a;
L_1000e4f2: ;
E_1000e4f2:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-560))));
        *out_ebx = ebx;
        *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-560));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t83 = com_registrar_update_typelib_keys_shared_step(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (uint32_t)(pnx_sp0_src + (uint32_t)(-560)), edi, in_esi, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
E_1000e501:
        if (eax != 0u) goto L_1000e53d;
E_1000e505:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-16), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-560))));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-28), (uint32_t)(0u));
        t85 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-32), (uint32_t)(t85));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x100u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-560));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t86 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t85), (uint32_t)(uintptr_t)(t85), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-560))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        t87 = (*out_edx);
        eax = t86;
        edx = t87;
E_1000e526:
        if (eax == 0u) goto L_1000e4f2;
L_1000e52a: ;
E_1000e52a:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t88 = call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
        t89 = (*out_ecx);
        eax = t88;
        ecx = t89;
E_1000e532:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
        t90 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t90));
        *out_eax = eax;
        *out_edx = t90;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t91 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329000u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t90), (uint32_t)(uintptr_t)(ebx));   /* advapi32.dll!RegDeleteKeyA */
        t92 = (*out_edx);
        eax = t91;
        edx = t92;
    }
L_1000e53d: ;
E_1000e53d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t93 = (*out_edx);
    edx = t93;
E_1000e545:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
L_1000e54c: ;
E_1000e54c:
    if (xi_ld32(pnx_sp0 + (-32)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-32));
        goto L_1000e675;
    }
    eax = xi_ld32(pnx_sp0 + (-32));
E_1000e557:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t94 = (uint32_t)(uintptr_t)((DebugHandler1((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
    edi = ebx;
E_1000e560:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000ec2a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    ecx = xi_ld32(self + (0));
E_1000e56c:
    if ((uint8_t)eax != 0x27u) goto L_1000e5ed;
E_1000e570:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ecx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t96 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* user32.dll!CharNextA */
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
E_1000e577:
    xi_st32(self + (0), (uint32_t)(eax));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1000e5d2;
L_1000e57f: ;
E_1000e57f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t99 = (uint32_t)(uintptr_t)(call_CharNextA((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    eax = t99;
    ecx = t100;
    edx = t101;
E_1000e586:
    if (eax != 0u) goto L_1000e5d2;
E_1000e58a:
    t102 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t102 != 0x27u)
    {
        eax = xi_ld32(self + (0));
    }
    else
    {
        eax = xi_ld32(self + (0));
E_1000e591:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t103 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* user32.dll!CharNextA */
        t104 = (*out_ecx);
        t105 = (*out_edx);
        eax = t103;
        ecx = t104;
        edx = t105;
E_1000e598:
        xi_st32(self + (0), (uint32_t)(eax));
    }
E_1000e59a:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    t106 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t107 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t106));   /* user32.dll!CharNextA */
    eax = t107;
    ebx = t106;
E_1000e5a3:
    t108 = arg_0x4;
    xi_st32(self + (0), (uint32_t)(eax));
    if (edi + 2u >= t108 + 0x1000u)
    {
        edx = t108 + 0x1000u;
        goto L_1000ec2a;
    }
    ecx = edi + 2u;
E_1000e5b9:
    if (ebx < eax)
    {
E_1000e5bd:
        eax = ebx;
L_1000e5bf: ;
E_1000e5bf:
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            ecx = xi_ld32(self + (0));
            edi = edi + 1u;
            goto L_1000e5bf;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
E_1000e5cb:
    t109 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t109 != 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_1000e57f;
    }
    edx = xi_ld32(self + (0));
L_1000e5d2: ;
E_1000e5d2:
    t110 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t110 == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_1000ec2a;
    }
    eax = xi_ld32(self + (0));
E_1000e5dd:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t111 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(self + (0))));   /* user32.dll!CharNextA */
    t112 = (*out_edx);
    eax = t111;
    edx = t112;
E_1000e5e9:
    xi_st32(self + (0), (uint32_t)(eax));
L_1000e621: ;
E_1000e621:
    t120 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    if ((uint8_t)t120 != 0x3du) goto L_1000e666;
    ebx = arg_0x4;
E_1000e629:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t121 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, (pnx_esp - 0x8u), ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_1000e631:
    if ((int32_t)eax < 0) goto L_1000ec50;
E_1000e639:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t123 = (uint32_t)(uintptr_t)((DebugHandler1((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t124 = (*out_edx);
    eax = t123;
    edx = t124;
E_1000e640:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4656))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t125 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4656)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-4656)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t126 = (*out_edx);
    eax = t125;
    edx = t126;
E_1000e64e:
    if ((int32_t)eax < 0) goto L_1000ec50;
E_1000e656:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t127 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, (pnx_esp - 0x8u), ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t128 = (*out_edx);
    eax = t127;
    edx = t128;
E_1000e65e:
    if ((int32_t)eax < 0) goto L_1000ec50;
L_1000e666: ;
E_1000e666:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t129 = call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t130 = (*out_ecx);
    t131 = (*out_edx);
    eax = t129;
    ecx = t130;
    edx = t131;
E_1000e670:
    edi = 0u;
L_1000e952: ;
E_1000e952:
    t266 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    if ((uint8_t)t266 != 0x7bu) goto L_1000e994;
    ebx = arg_0x4;
E_1000e95a:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t267 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329148u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));   /* kernel32.dll!lstrlenA */
    t268 = (*out_ecx);
    t269 = (*out_edx);
    eax = t267;
    ecx = t268;
    edx = t269;
E_1000e961:
    if (eax != 1u) goto L_1000e994;
E_1000e966:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(0u));
    t270 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t270));
    t271 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(t271));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-16), (uint32_t)(ebx));
    *out_eax = t270;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t272 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, t271, t270, 0u, in_esi, sf, ebx, edi, in_esi, (pnx_esp - 0x14u), ebx, t271, t270, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t273 = (*out_edx);
    eax = t272;
    edx = t273;
E_1000e978:
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
L_1000e982: ;
E_1000e982:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t307 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, (pnx_esp - 0x8u), ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t308 = (*out_ecx);
    t309 = (*out_edx);
    eax = t307;
    ecx = t308;
    edx = t309;
L_1000e98a: ;
E_1000e98a:
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    edi = eax;
L_1000e994: ;
E_1000e994:
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    edx = arg_0x4;
    goto L_1000e347;
L_1000e30c: ;
E_1000e30c:
    xi_st32(pnx_sp0 + (-8768), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t22 = (com_registrar_update_typelib_keys_shared_step_a(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1000e314:
    if (eax != 0u) goto L_1000e33d;
E_1000e318:
    xi_st32(pnx_sp0 + (-8768), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_edx = edx;
    t25 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t25));   /* user32.dll!CharNextA */
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
    ebx = t25;
E_1000e321:
    xi_st32(self + (0), (uint32_t)(eax));
    if (ebx < eax)
    {
E_1000e327:
        eax = ebx;
L_1000e329: ;
E_1000e329:
        t28 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t28));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t28;
            edi = edi + 1u;
            goto L_1000e329;
        }
        edx = (edx & 0xffffff00u) | t28;
        edi = edi + 1u;
    }
E_1000e335:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000e30c;
    }
    eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
L_1000e33d: ;
E_1000e33d:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    goto L_1000e340;
L_1000e41c: ;
E_1000e41c:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t60 = (com_registrar_update_typelib_keys_shared_step_a(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_1000e424:
    if (eax != 0u) goto L_1000e44d;
E_1000e428:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t63 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t64 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t63));   /* user32.dll!CharNextA */
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
    ebx = t63;
E_1000e431:
    xi_st32(self + (0), (uint32_t)(eax));
    if (ebx < eax)
    {
E_1000e437:
        eax = ebx;
L_1000e439: ;
E_1000e439:
        t67 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t67));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t67;
            edi = edi + 1u;
            goto L_1000e439;
        }
        ecx = xi_ld32(self + (0));
        edx = (edx & 0xffffff00u) | t67;
        edi = edi + 1u;
    }
E_1000e445:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000e41c;
    }
L_1000e44d: ;
E_1000e44d:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    goto L_1000e450;
L_1000e5ed: ;
E_1000e5ed:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t113 = (com_registrar_update_typelib_keys_shared_step_a(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t114 = (*out_ecx);
    t115 = (*out_edx);
    eax = t113;
    ecx = t114;
    edx = t115;
E_1000e5f5:
    if (eax != 0u) goto L_1000e61e;
E_1000e5f9:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_edx = edx;
    t116 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t117 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t116));   /* user32.dll!CharNextA */
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
    ebx = t116;
E_1000e602:
    xi_st32(self + (0), (uint32_t)(eax));
    if (ebx < eax)
    {
E_1000e608:
        eax = ebx;
L_1000e60a: ;
E_1000e60a:
        t119 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t119));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t119;
            edi = edi + 1u;
            goto L_1000e60a;
        }
        edx = (edx & 0xffffff00u) | t119;
        edi = edi + 1u;
    }
E_1000e616:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000e5ed;
    }
    eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
L_1000e61e: ;
E_1000e61e:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    goto L_1000e621;
L_1000e675: ;
E_1000e675:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t134 = (*out_ecx);
    ecx = t134;
L_1000e67d: ;
E_1000e67d:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10329accu))));
    t135 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t135));
    *out_eax = t135;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10329accu));
    t136 = (XI_GLOBAL(uint32_t, 0x10329accu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t137 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329174u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t135), (uint32_t)(uintptr_t)(t136));   /* kernel32.dll!lstrcmpiA */
    t138 = (*out_edx);
    eax = t137;
    edx = t138;
E_1000e68e:
    if (eax != 0u) goto L_1000e764;
E_1000e696:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t139 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t140 = (uint32_t)(uintptr_t)((DebugHandler1((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t141 = (*out_edx);
    eax = t140;
    edx = t141;
    edi = t139;
E_1000e6a3:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000ec54;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    ecx = xi_ld32(self + (0));
E_1000e6af:
    if ((uint8_t)eax != 0x27u) goto L_1000e730;
E_1000e6b3:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ecx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t142 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* user32.dll!CharNextA */
    t143 = (*out_ecx);
    t144 = (*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
E_1000e6ba:
    xi_st32(self + (0), (uint32_t)(eax));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1000e715;
L_1000e6c2: ;
E_1000e6c2:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t145 = (uint32_t)(uintptr_t)(call_CharNextA((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    t146 = (*out_ecx);
    t147 = (*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
E_1000e6c9:
    if (eax != 0u) goto L_1000e715;
E_1000e6cd:
    t148 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t148 != 0x27u)
    {
        eax = xi_ld32(self + (0));
    }
    else
    {
        eax = xi_ld32(self + (0));
E_1000e6d4:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t149 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* user32.dll!CharNextA */
        t150 = (*out_ecx);
        t151 = (*out_edx);
        eax = t149;
        ecx = t150;
        edx = t151;
E_1000e6db:
        xi_st32(self + (0), (uint32_t)(eax));
    }
E_1000e6dd:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    t152 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t153 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t152));   /* user32.dll!CharNextA */
    eax = t153;
    ebx = t152;
E_1000e6e6:
    t154 = arg_0x4;
    xi_st32(self + (0), (uint32_t)(eax));
    if (edi + 2u >= t154 + 0x1000u)
    {
        edx = t154 + 0x1000u;
        goto L_1000ec54;
    }
    ecx = edi + 2u;
E_1000e6fc:
    if (ebx < eax)
    {
E_1000e700:
        eax = ebx;
L_1000e702: ;
E_1000e702:
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            ecx = xi_ld32(self + (0));
            edi = edi + 1u;
            goto L_1000e702;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
E_1000e70e:
    t155 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t155 != 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_1000e6c2;
    }
    edx = xi_ld32(self + (0));
L_1000e715: ;
E_1000e715:
    t156 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t156 == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_1000ec54;
    }
    eax = xi_ld32(self + (0));
E_1000e720:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t157 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(self + (0))));   /* user32.dll!CharNextA */
    t158 = (*out_edx);
    eax = t157;
    edx = t158;
E_1000e72c:
    xi_st32(self + (0), (uint32_t)(eax));
L_1000e764: ;
E_1000e764:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10329ac4u))));
    t166 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t166));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10329ac4u));
    *out_edx = edx;
    t167 = (XI_GLOBAL(uint32_t, 0x10329ac4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t168 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329174u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t166), (uint32_t)(uintptr_t)(t167));   /* kernel32.dll!lstrcmpiA */
    t169 = (*out_ecx);
    t170 = (*out_edx);
    eax = t168;
    ecx = t169;
    edx = t170;
    ebx = t166;
E_1000e775:
    if (eax != 0u) goto L_1000ea10;
E_1000e77d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t171 = (uint32_t)(uintptr_t)((DebugHandler1((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t172 = (*out_edx);
    eax = t171;
    edx = t172;
E_1000e78a:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000ec54;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    ecx = xi_ld32(self + (0));
E_1000e796:
    if ((uint8_t)eax != 0x27u)
    {
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-304));
        goto L_1000e812;
    }
E_1000e79a:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ecx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t173 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* user32.dll!CharNextA */
    t174 = (*out_ecx);
    t175 = (*out_edx);
    eax = t173;
    ecx = t174;
    edx = t175;
E_1000e7a1:
    xi_st32(self + (0), (uint32_t)(eax));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-304));
        goto L_1000e7f9;
    }
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-304));
L_1000e7a9: ;
E_1000e7a9:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t176 = (uint32_t)(uintptr_t)(call_CharNextA((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    t177 = (*out_ecx);
    t178 = (*out_edx);
    eax = t176;
    ecx = t177;
    edx = t178;
E_1000e7b0:
    if (eax != 0u) goto L_1000e7f9;
E_1000e7b4:
    t179 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t179 != 0x27u)
    {
        eax = xi_ld32(self + (0));
    }
    else
    {
        eax = xi_ld32(self + (0));
E_1000e7bb:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t180 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* user32.dll!CharNextA */
        t181 = (*out_ecx);
        t182 = (*out_edx);
        eax = t180;
        ecx = t181;
        edx = t182;
E_1000e7c2:
        xi_st32(self + (0), (uint32_t)(eax));
    }
E_1000e7c4:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    t183 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t184 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t183));   /* user32.dll!CharNextA */
    eax = t184;
    ebx = t183;
E_1000e7cd:
    xi_st32(self + (0), (uint32_t)(eax));
    if (edi + 2u >= (uint32_t)(pnx_sp0_src + (uint32_t)(3792)))
    {
        edx = edi + 2u;
        goto L_1000ec54;
    }
    edx = edi + 2u;
E_1000e7e0:
    if (ebx >= eax)
    {
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(3792));
    }
    else
    {
E_1000e7e4:
        ecx = ebx;
L_1000e7e6: ;
E_1000e7e6:
        t185 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t185));
        if (ecx + 1u < eax)
        {
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t185;
            edi = edi + 1u;
            goto L_1000e7e6;
        }
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t185;
        edi = edi + 1u;
    }
E_1000e7f0:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ebx = arg_0x4;
        goto L_1000e7a9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = arg_0x4;
L_1000e7f9: ;
E_1000e7f9:
    t186 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t186 == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_1000ec54;
    }
    eax = xi_ld32(self + (0));
E_1000e804:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t187 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, sp2) + (-4))));   /* user32.dll!CharNextA */
    t188 = (*out_edx);
    eax = t187;
    edx = t188;
E_1000e80e:
    xi_st32(self + (0), (uint32_t)(eax));
L_1000e845: ;
E_1000e845:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t196 = (uint32_t)(uintptr_t)((DebugHandler1((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t197 = (*out_edx);
    eax = t196;
    edx = t197;
    edi = ebx;
E_1000e84e:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000ec54;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    ecx = xi_ld32(self + (0));
E_1000e85a:
    if ((uint8_t)eax != 0x27u) goto L_1000e8db;
E_1000e85e:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ecx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t198 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* user32.dll!CharNextA */
    t199 = (*out_ecx);
    t200 = (*out_edx);
    eax = t198;
    ecx = t199;
    edx = t200;
E_1000e865:
    xi_st32(self + (0), (uint32_t)(eax));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1000e8c0;
L_1000e86d: ;
E_1000e86d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t201 = (uint32_t)(uintptr_t)(call_CharNextA((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    t202 = (*out_ecx);
    t203 = (*out_edx);
    eax = t201;
    ecx = t202;
    edx = t203;
E_1000e874:
    if (eax != 0u) goto L_1000e8c0;
E_1000e878:
    t204 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t204 != 0x27u)
    {
        eax = xi_ld32(self + (0));
    }
    else
    {
        eax = xi_ld32(self + (0));
E_1000e87f:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t205 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* user32.dll!CharNextA */
        t206 = (*out_ecx);
        t207 = (*out_edx);
        eax = t205;
        ecx = t206;
        edx = t207;
E_1000e886:
        xi_st32(self + (0), (uint32_t)(eax));
    }
E_1000e888:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    t208 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t209 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t208));   /* user32.dll!CharNextA */
    eax = t209;
    ebx = t208;
E_1000e891:
    t210 = arg_0x4;
    xi_st32(self + (0), (uint32_t)(eax));
    if (edi + 2u >= t210 + 0x1000u)
    {
        edx = t210 + 0x1000u;
        goto L_1000ec54;
    }
    ecx = edi + 2u;
E_1000e8a7:
    if (ebx < eax)
    {
E_1000e8ab:
        eax = ebx;
L_1000e8ad: ;
E_1000e8ad:
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            ecx = xi_ld32(self + (0));
            edi = edi + 1u;
            goto L_1000e8ad;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
E_1000e8b9:
    t211 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t211 != 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_1000e86d;
    }
    edx = xi_ld32(self + (0));
L_1000e8c0: ;
E_1000e8c0:
    t212 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    if ((uint8_t)t212 == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_1000ec54;
    }
    eax = xi_ld32(self + (0));
E_1000e8cb:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_ecx = xi_ld32(self + (0));
    *out_edx = edx;
    t213 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t214 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t213));   /* user32.dll!CharNextA */
    t215 = (*out_ecx);
    t216 = (*out_edx);
    eax = t214;
    ecx = t215;
    edx = t216;
E_1000e8d7:
    xi_st32(self + (0), (uint32_t)(eax));
L_1000e90f: ;
E_1000e90f:
    t225 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    if ((uint8_t)t225 != 0x3du) goto L_1000ec67;
    edi = arg_0x4;
E_1000e91b:
    if (arg_0xc == 0u)
    {
        eax = arg_0xc;
        goto L_1000e99e;
    }
E_1000e924:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(edi));
    t226 = arg_0x8;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t226));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-304))));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-304));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t227 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1000ef30u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-304))), (uint32_t)(uintptr_t)(edi)));
    t228 = (*out_edx);
    eax = t227;
    edx = t228;
E_1000e93d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t229 = call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t230 = (*out_ecx);
    t231 = (*out_edx);
    ecx = t230;
    edx = t231;
    edi = eax;
    eax = t229;
E_1000e94a:
    sf = (int32_t)edi < 0;
L_1000e94c: ;
E_1000e94c:
    if (sf) goto L_1000ec37;
    goto L_1000e952;
L_1000e730: ;
E_1000e730:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t159 = (com_registrar_update_typelib_keys_shared_step_a(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t160 = (*out_ecx);
    t161 = (*out_edx);
    eax = t159;
    ecx = t160;
    edx = t161;
E_1000e738:
    if (eax != 0u) goto L_1000e761;
E_1000e73c:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_edx = edx;
    t162 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t163 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t162));   /* user32.dll!CharNextA */
    t164 = (*out_edx);
    eax = t163;
    edx = t164;
    ebx = t162;
E_1000e745:
    xi_st32(self + (0), (uint32_t)(eax));
    if (ebx < eax)
    {
E_1000e74b:
        eax = ebx;
L_1000e74d: ;
E_1000e74d:
        t165 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t165));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t165;
            edi = edi + 1u;
            goto L_1000e74d;
        }
        edx = (edx & 0xffffff00u) | t165;
        edi = edi + 1u;
    }
E_1000e759:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000e730;
    }
    eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
L_1000e761: ;
E_1000e761:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    goto L_1000e764;
L_1000e812: ;
E_1000e812:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t189 = (com_registrar_update_typelib_keys_shared_step_a(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t190 = (*out_ecx);
    t191 = (*out_edx);
    eax = t189;
    ecx = t190;
    edx = t191;
E_1000e81a:
    if (eax != 0u) goto L_1000e842;
E_1000e81e:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_edx = edx;
    t192 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t193 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t192));   /* user32.dll!CharNextA */
    t194 = (*out_edx);
    eax = t193;
    edx = t194;
    ebx = t192;
E_1000e827:
    xi_st32(self + (0), (uint32_t)(eax));
    if (ebx < eax)
    {
E_1000e82d:
        ecx = ebx;
L_1000e82f: ;
E_1000e82f:
        t195 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t195));
        if (ecx + 1u < eax)
        {
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t195;
            edi = edi + 1u;
            goto L_1000e82f;
        }
        edx = (edx & 0xffffff00u) | t195;
        edi = edi + 1u;
    }
E_1000e839:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = arg_0x4;
        goto L_1000e812;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = arg_0x4;
L_1000e842: ;
E_1000e842:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    goto L_1000e845;
L_1000e8db: ;
E_1000e8db:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t217 = (com_registrar_update_typelib_keys_shared_step_a(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t218 = (*out_ecx);
    t219 = (*out_edx);
    eax = t217;
    ecx = t218;
    edx = t219;
E_1000e8e3:
    if (eax != 0u) goto L_1000e90c;
E_1000e8e7:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t220 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t221 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329370u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t220));   /* user32.dll!CharNextA */
    t222 = (*out_ecx);
    t223 = (*out_edx);
    eax = t221;
    ecx = t222;
    edx = t223;
    ebx = t220;
E_1000e8f0:
    xi_st32(self + (0), (uint32_t)(eax));
    if (ebx < eax)
    {
E_1000e8f6:
        eax = ebx;
L_1000e8f8: ;
E_1000e8f8:
        t224 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t224));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t224;
            edi = edi + 1u;
            goto L_1000e8f8;
        }
        ecx = xi_ld32(self + (0));
        edx = (edx & 0xffffff00u) | t224;
        edi = edi + 1u;
    }
E_1000e904:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        goto L_1000e8db;
    }
    eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
L_1000e90c: ;
E_1000e90c:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    goto L_1000e90f;
L_1000e99e: ;
E_1000e99e:
    t232 = arg_0x10;
    if (t232 == 0u)
    {
E_1000e9a3:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-304))));
        t233 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t233));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t233));
        *out_eax = t233;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t234 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329028u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t233), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-304))));   /* advapi32.dll!RegDeleteValueA */
        t235 = (*out_edx);
        eax = t234;
        edx = t235;
E_1000e9b7:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t236 = call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
        t237 = (*out_ecx);
        t238 = (*out_edx);
        eax = t236;
        ecx = t237;
        edx = t238;
    }
E_1000e9c2:
    t239 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    if ((uint8_t)t239 != 0x3du) goto L_1000ea04;
E_1000e9c7:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(edi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t240 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, (pnx_esp - 0x8u), edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t241 = (*out_edx);
    eax = t240;
    edx = t241;
E_1000e9cf:
    if ((int32_t)eax < 0) goto L_1000ec5b;
E_1000e9d7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t242 = (uint32_t)(uintptr_t)((DebugHandler1((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    eax = t242;
E_1000e9de:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8752))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t243 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8752)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8752)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t244 = (*out_edx);
    eax = t243;
    edx = t244;
E_1000e9ec:
    if ((int32_t)eax < 0) goto L_1000ec5b;
E_1000e9f4:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(edi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t245 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, (pnx_esp - 0x8u), edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t246 = (*out_ecx);
    t247 = (*out_edx);
    eax = t245;
    ecx = t246;
    edx = t247;
E_1000e9fc:
    if ((int32_t)eax < 0) goto L_1000ec5b;
L_1000ea04: ;
E_1000ea04:
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    edx = arg_0x4;
    edi = 0u;
    goto L_1000e347;
L_1000ea10: ;
E_1000ea10:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        goto L_1000ea30;
    }
    eax = ebx;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_1000ea18:
    edi = (XI_GLOBAL(uint32_t, 0x10329370u));
L_1000ea1e: ;
E_1000ea1e:
    if ((uint8_t)ecx == 0x5cu) goto L_1000ec67;
E_1000ea27:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t248 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    t249 = (*out_ecx);
    t250 = (*out_edx);
    eax = t248;
    ecx = t249;
    edx = t250;
E_1000ea2a:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_1000ea1e;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
L_1000ea30: ;
E_1000ea30:
    if (arg_0xc == 0u) goto L_1000eab4;
    eax = arg_0xc;
E_1000ea37:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(0xf003fu));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(ebx));
    t251 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(t251));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t252 = (com_registrar_update_typelib_keys_inner_step_c(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t251, ebx, 0xf003fu, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t253 = (*out_edx);
    eax = t252;
    edx = t253;
    edi = t251;
E_1000ea49:
    if (eax == 0u) goto L_1000ea7f;
E_1000ea4d:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(0x20019u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t254 = (com_registrar_update_typelib_keys_inner_step_c(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edi, ebx, 0x20019u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t255 = (*out_edx);
    eax = t254;
    edx = t255;
E_1000ea5c:
    if (eax == 0u) goto L_1000ea7f;
E_1000ea60:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(0xf003fu));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-24), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-28), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t256 = (com_registrar_update_typelib_keys_inner_step_d(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0xf003fu, edi, ebx, 0u, 0u, 0u, (pnx_esp - 0x20u), 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t257 = (*out_edx);
    eax = t256;
    edx = t257;
E_1000ea77:
    if (eax != 0u) goto L_1000ec67;
L_1000ea7f: ;
E_1000ea7f:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t258 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, (pnx_esp - 0x8u), ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t259 = (*out_ecx);
    t260 = (*out_edx);
    eax = t258;
    ecx = t259;
    edx = t260;
E_1000ea87:
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    edi = eax;
E_1000ea91:
    t261 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    if ((uint8_t)t261 != 0x3du) goto L_1000e952;
E_1000ea9a:
    t262 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(t262));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = t262;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

    t263 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1000ef30u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, (uint32_t)(uintptr_t)(t262)));
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
E_1000eaab:
    edi = eax;
    sf = (int32_t)eax < 0;
    goto L_1000e94c;
L_1000eab4: ;
E_1000eab4:
    if (arg_0x10 != 0u)
    {
        eax = arg_0x10;
    }
    else
    {
        eax = arg_0x10;
E_1000eabb:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(0x20019u));
        xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(ebx));
        t274 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(t274));
        *out_eax = eax;
        *out_edx = t274;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x223cu);

        t275 = (com_registrar_update_typelib_keys_inner_step_c(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t274, ebx, 0x20019u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t276 = (*out_ecx);
        t277 = (*out_edx);
        eax = t275;
        ecx = t276;
        edx = t277;
E_1000eacd:
        if (eax != 0u)
        {
E_1000ead1:
            arg_0x10 = (uint32_t)(1u);
        }
    }
E_1000ead8:
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-20));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
E_1000eadf:
        sp2 = sp2 - 0x104u;
E_1000eae9:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(sp2));
        eax = 0x1000eae9u;
        edi = sp2;
        loc_14 = sp2;
    }
E_1000eaee:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(0x104u));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(edi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2340u;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329158u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebx), 0x104u);   /* kernel32.dll!lstrcpynA */
    t278 = (*out_edx);
    edx = t278;
E_1000eafb:
    if (arg_0x10 != 0u)
    {
        eax = arg_0x10;
        goto L_1000eb24;
    }
E_1000eb02:
    t279 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(t279));
    *out_eax = t279;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t280 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_inner_step_b(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t279, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax)));
    t281 = (*out_edx);
    eax = t280;
    edx = t281;
E_1000eb0d:
    if (eax != 0u) goto L_1000eb24;
E_1000eb11:
    t282 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(t282));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t283 = com_registrar_update_typelib_keys_inner_step_a(0u, t282, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t284 = (*out_edx);
    eax = t283;
    edx = t284;
E_1000eb1c:
    if (eax == 0u) goto L_1000ebdf;
L_1000eb24: ;
E_1000eb24:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t285 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, (pnx_esp - 0x8u), ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t286 = (*out_edx);
    eax = t285;
    edx = t286;
E_1000eb2c:
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
E_1000eb36:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t287 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, 0u, ebx, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t288 = (*out_ecx);
    t289 = (*out_edx);
    eax = t287;
    ecx = t288;
    edx = t289;
E_1000eb3e:
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    edi = eax;
E_1000eb48:
    t290 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    if ((uint8_t)t290 != 0x7bu) goto L_1000eb7b;
E_1000eb4d:
    t291 = arg_0x10;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(t291));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(0u));
    t292 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-12), (uint32_t)(t292));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-16), (uint32_t)(ebx));
    *out_eax = t292;
    *out_edx = t291;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t293 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, t292, 0u, t291, in_esi, sf, ebx, edi, in_esi, (pnx_esp - 0x14u), ebx, t292, 0u, t291, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t294 = (*out_edx);
    eax = t293;
    edx = t294;
E_1000eb5f:
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    edi = eax;
E_1000eb69:
    if (arg_0x10 == 0u)
    {
        eax = arg_0x10;
        goto L_1000eb89;
    }
    eax = arg_0x10;
E_1000eb70:
    t295 = xi_ld32(pnx_sp0 + (-36));
    arg_0x10 = (uint32_t)(t295);
L_1000ec0f: ;
E_1000ec0f:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t318 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, (pnx_esp - 0x8u), ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t319 = (*out_edx);
    eax = t318;
    edx = t319;
E_1000ec17:
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
E_1000ec1d:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t320 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, 0u, ebx, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t321 = (*out_ecx);
    t322 = (*out_edx);
    eax = t320;
    ecx = t321;
    edx = t322;
E_1000ec25:
    goto L_1000e98a;
L_1000eb7b: ;
E_1000eb7b:
    if (arg_0x10 != 0u)
    {
        eax = arg_0x10;
        goto L_1000e994;
    }
    eax = arg_0x10;
E_1000eb86:
    ebx = arg_0x4;
L_1000eb89: ;
E_1000eb89:
    t296 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(t296));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t297 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_inner_step_b(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t296, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax)));
    t298 = (*out_ecx);
    t299 = (*out_edx);
    eax = t297;
    ecx = t298;
    edx = t299;
E_1000eb94:
    if (eax == 0u) goto L_1000ebce;
E_1000eb98:
    edi = 0x1034f260u;
L_1000eb9d: ;
E_1000eb9d:
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    t300 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t300));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t301 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x2340u;

    t302 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329174u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t300), (uint32_t)(uintptr_t)(t301));   /* kernel32.dll!lstrcmpiA */
    t303 = (*out_edx);
    eax = t302;
    edx = t303;
E_1000ebaa:
    if (eax == 0u) goto L_1000e982;
E_1000ebb2:
    if ((int32_t)(edi + 4u) < (int32_t)0x1034f268u)
    {
        edi = edi + 4u;
        goto L_1000eb9d;
    }
E_1000ebbd:
    t304 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(t304));
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = eax;
    *out_edx = t304;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t305 = com_registrar_update_typelib_keys_shared_step(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t304, edi, in_esi, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t306 = (*out_edx);
    eax = t305;
    edx = t306;
E_1000ebc9:
    goto L_1000e982;
L_1000ebce: ;
E_1000ebce:
    if (arg_0x10 != 0u)
    {
        eax = arg_0x10;
        goto L_1000e994;
    }
    eax = arg_0x10;
E_1000ebd9:
    ebx = arg_0x4;
    edi = xi_ld32(pnx_sp0 + (-20));
L_1000ebdf: ;
E_1000ebdf:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t310 = call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t311 = (*out_ecx);
    t312 = (*out_edx);
    eax = t310;
    ecx = t311;
    edx = t312;
E_1000ebe7:
    if (eax != 0u) goto L_1000ec67;
E_1000ebeb:
    if (xi_ld32(pnx_sp0 + (-28)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
E_1000ebf2:
        xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(edi));
        t313 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, sp2) + (-8), (uint32_t)(t313));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t313));
        *out_eax = t313;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2340u;

        t314 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329000u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t313), (uint32_t)(uintptr_t)(edi));   /* advapi32.dll!RegDeleteKeyA */
        t315 = (*out_edx);
        eax = t314;
        edx = t315;
E_1000ec00:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x2340u;

        t316 = call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
        t317 = (*out_edx);
        eax = t316;
        edx = t317;
    }
    goto L_1000ec0f;
L_1000ec2a: ;
E_1000ec2a:
    edi = 0x80020009u;
L_1000ec2f: ;
E_1000ec2f:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t132 = call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
L_1000ec37: ;
E_1000ec37:
    pnx_esp = pnx_sp0_src - 0x2340u;

    call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
E_1000ec3f:
    *out_ebx = xi_ld32(pnx_sp0 + (-8756));
    *out_esi = xi_ld32(pnx_sp0 + (-8760));
    *out_edi = xi_ld32(pnx_sp0 + (-8764));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return edi;
L_1000ec50: ;
E_1000ec50:
    edi = eax;
    goto L_1000ec2f;
L_1000ec54: ;
E_1000ec54:
    edi = 0x80020009u;
    goto L_1000ec37;
L_1000ec5b: ;
E_1000ec5b:
    edi = eax;
    goto L_1000ec37;
L_1000ec5f: ;
E_1000ec5f:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2340u;

    t72 = call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
L_1000ec67: ;
E_1000ec67:
    pnx_esp = pnx_sp0_src - 0x2340u;

    call_RegCloseKey(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
E_1000ec6f:
    *out_ebx = xi_ld32(pnx_sp0 + (-8756));
    *out_esi = xi_ld32(pnx_sp0 + (-8760));
    *out_edi = xi_ld32(pnx_sp0 + (-8764));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 0x80020009u;
    return eax;
}
