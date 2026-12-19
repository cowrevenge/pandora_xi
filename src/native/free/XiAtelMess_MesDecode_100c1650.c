/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c1650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_100c1650.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "XiAtelMess_FieldSep_100bdad0.h"
#include "XiAtelMess_MesDecode_reset_global_helper_10096620.h"
#include "XiAtelMess_MesDecode_reset_global_helper_a_10096630.h"
#include "XiAtelMess_MesDecode_shared_step_1008aa60.h"
#include "XiAtelMess_MesDecode_shared_step_a_1008aa10.h"
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_100bda90.h"
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_a_100bda30.h"
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_b_100bda10.h"
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_c_100bd9f0.h"
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_100c0500.h"
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_100bf3e0.h"
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_b_100be760.h"
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_c_100be060.h"
#include "XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0.h"
#include "XiAtelMess_XiAtelMess_copy_text_escaped_100c2d00.h"
#include "XiAtelMess_XiAtelMess_wraps_GetObjectOnce_100bd960.h"
#include "XiAtelMess_XiAtelMess_wraps_GetObjectOnce_a_100bd930.h"
#include "XiAtelMess_XiAtelMess_wraps_GetSingleton_100bd990.h"
#include "XiAtelMess_fn_100bd8f0_100bd8f0.h"
#include "XiAtelMess_fn_100bd910_100bd910.h"
#include "XiAtelMess_format_braced_100bdc50.h"
#include "YkGetTimeString_101c8fd0.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "enDirCli_100dd9d0.h"
#include "fn_10312031_10312031.h"
#include "format_game_date_time_string_101c92b0.h"
#include "format_number_with_separators_101c9440.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sound_play_message_effect_100382c0.h"

uint32_t XiAtelMess_MesDecode(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[324];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 284;
uint32_t al_mac;
    uint32_t al_mb0;
    uint32_t al_mb4;
    uint32_t al_mb8;
    uint32_t al_mc4;
    uint32_t al_mcc;
    uint32_t al_md0;
    uint32_t al_md4;
    uint32_t al_md8;
    uint32_t al_mdc;
    uint32_t cf;
    double d14;
    double d18;
    double d19;
    double d215;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t pf;
    int64_t q60;
    uint32_t sf;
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
    uint32_t zf;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x100c1662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1662;
    case 0x100c166eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c166e;
    case 0x100c1676u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1676;
    case 0x100c1698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1698;
    case 0x100c16b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c16b4;
    case 0x100c16c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c16c7;
    case 0x100c16d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c16d6;
    case 0x100c16e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c16e0;
    case 0x100c16eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c16ea;
    case 0x100c16fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c16fa;
    case 0x100c16ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c16ff;
    case 0x100c1704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1704;
    case 0x100c170bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c170b;
    case 0x100c170eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c170e;
    case 0x100c1710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1710;
    case 0x100c1717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1717;
    case 0x100c1721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1721;
    case 0x100c172bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c172b;
    case 0x100c1735u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1735;
    case 0x100c173du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c173d;
    case 0x100c1745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1745;
    case 0x100c1770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1770;
    case 0x100c17b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c17b9;
    case 0x100c17cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c17cf;
    case 0x100c17deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c17de;
    case 0x100c182au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c182a;
    case 0x100c1895u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1895;
    case 0x100c18e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c18e4;
    case 0x100c18fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c18fa;
    case 0x100c1901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1901;
    case 0x100c1905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1905;
    case 0x100c191bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c191b;
    case 0x100c1941u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1941;
    case 0x100c1951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1951;
    case 0x100c195du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c195d;
    case 0x100c1979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1979;
    case 0x100c1987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1987;
    case 0x100c19cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c19cf;
    case 0x100c19e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c19e6;
    case 0x100c1a20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a20;
    case 0x100c1a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a33;
    case 0x100c1a4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a4e;
    case 0x100c1a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a54;
    case 0x100c1a64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a64;
    case 0x100c1a69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a69;
    case 0x100c1a6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a6e;
    case 0x100c1a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a75;
    case 0x100c1a78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a78;
    case 0x100c1a7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a7a;
    case 0x100c1a81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1a81;
    case 0x100c1aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1aa1;
    case 0x100c1abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); al_mac = xi_ld32(pnx_sp0 + (-180)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1aba;
    case 0x100c1ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1ac3;
    case 0x100c1ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1ad3;
    case 0x100c1ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1ad8;
    case 0x100c1addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1add;
    case 0x100c1ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1ae4;
    case 0x100c1ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1ae7;
    case 0x100c1ae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1ae9;
    case 0x100c1af0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1af0;
    case 0x100c1b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1b11;
    case 0x100c1b31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1b31;
    case 0x100c1b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1b3a;
    case 0x100c1b44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1b44;
    case 0x100c1b4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1b4f;
    case 0x100c1b58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1b58;
    case 0x100c1b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1b67;
    case 0x100c1b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1b74;
    case 0x100c1b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_md4 = xi_ld32(pnx_sp0 + (-220)); goto E_100c1b75;
    case 0x100c1bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1bb4;
    case 0x100c1bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1bf5;
    case 0x100c1bfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1bfe;
    case 0x100c1c39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1c39;
    case 0x100c1c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1c44;
    case 0x100c1c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1c77;
    case 0x100c1c8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1c8e;
    case 0x100c1ca5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1ca5;
    case 0x100c1cbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1cbc;
    case 0x100c1cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1cd3;
    case 0x100c1ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1ce8;
    case 0x100c1d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1d20;
    case 0x100c1d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1d49;
    case 0x100c1d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1d4d;
    case 0x100c1d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1d57;
    case 0x100c1d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1d5d;
    case 0x100c1d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1d61;
    case 0x100c1d73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1d73;
    case 0x100c1d81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1d81;
    case 0x100c1dceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1dce;
    case 0x100c1e36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1e36;
    case 0x100c1e5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1e5c;
    case 0x100c1e70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1e70;
    case 0x100c1e72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1e72;
    case 0x100c1e97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1e97;
    case 0x100c1ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1ea0;
    case 0x100c1ea5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1ea5;
    case 0x100c1eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1eae;
    case 0x100c1eb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1eb0;
    case 0x100c1ed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1ed5;
    case 0x100c1edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1ede;
    case 0x100c1ee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1ee3;
    case 0x100c1eebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1eeb;
    case 0x100c1eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1eed;
    case 0x100c1f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f12;
    case 0x100c1f1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f1b;
    case 0x100c1f20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f20;
    case 0x100c1f25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1f25;
    case 0x100c1f27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1f27;
    case 0x100c1f4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f4c;
    case 0x100c1f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f55;
    case 0x100c1f5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f5a;
    case 0x100c1f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1f5f;
    case 0x100c1f61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1f61;
    case 0x100c1f86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f86;
    case 0x100c1f8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f8f;
    case 0x100c1f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f94;
    case 0x100c1f96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c1f96;
    case 0x100c1f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); goto E_100c1f98;
    case 0x100c1fd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c1fd0;
    case 0x100c2016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2016;
    case 0x100c2059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2059;
    case 0x100c207au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c207a;
    case 0x100c209bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c209b;
    case 0x100c20b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c20b9;
    case 0x100c211au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c211a;
    case 0x100c2132u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c2132;
    case 0x100c213au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c213a;
    case 0x100c2164u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2164;
    case 0x100c2183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2183;
    case 0x100c2199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c2199;
    case 0x100c21a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c21a5;
    case 0x100c21aeu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c21ae;
    case 0x100c21bau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c21ba;
    case 0x100c21c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c21c4;
    case 0x100c21cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c21ca;
    case 0x100c21d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c21d1;
    case 0x100c2211u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c2211;
    case 0x100c2218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2218;
    case 0x100c2266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2266;
    case 0x100c227eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); al_mb0 = xi_ld32(pnx_sp0 + (-184)); al_mac = xi_ld32(pnx_sp0 + (-180)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c227e;
    case 0x100c227fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); al_mb0 = xi_ld32(pnx_sp0 + (-184)); al_mac = xi_ld32(pnx_sp0 + (-180)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c227f;
    case 0x100c22b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c22b8;
    case 0x100c22c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c22c5;
    case 0x100c22efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c22ef;
    case 0x100c2357u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2357;
    case 0x100c239du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c239d;
    case 0x100c23abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c23ab;
    case 0x100c23b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c23b9;
    case 0x100c23c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c23c3;
    case 0x100c23d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c23d8;
    case 0x100c23e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c23e0;
    case 0x100c23e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c23e8;
    case 0x100c2402u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2402;
    case 0x100c2417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c2417;
    case 0x100c2441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2441;
    case 0x100c2448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2448;
    case 0x100c245du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c245d;
    case 0x100c2470u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2470;
    case 0x100c2478u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2478;
    case 0x100c247fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c247f;
    case 0x100c2482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2482;
    case 0x100c24aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c24aa;
    case 0x100c24f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c24f7;
    case 0x100c250eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c250e;
    case 0x100c251au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c251a;
    case 0x100c2521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2521;
    case 0x100c253cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c253c;
    case 0x100c254du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c254d;
    case 0x100c2568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2568;
    case 0x100c2579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2579;
    case 0x100c25deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c25de;
    case 0x100c25e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c25e3;
    case 0x100c25e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c25e8;
    case 0x100c25feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c25fe;
    case 0x100c2614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2614;
    case 0x100c2618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb8 = xi_ld32(pnx_sp0 + (-192)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2618;
    case 0x100c261eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb8 = xi_ld32(pnx_sp0 + (-192)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c261e;
    case 0x100c2634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb8 = xi_ld32(pnx_sp0 + (-192)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2634;
    case 0x100c2652u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2652;
    case 0x100c2657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2657;
    case 0x100c265au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c265a;
    case 0x100c266cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c266c;
    case 0x100c267cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c267c;
    case 0x100c2681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2681;
    case 0x100c2699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); goto E_100c2699;
    case 0x100c26c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c26c2;
    case 0x100c26d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c26d2;
    case 0x100c26d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c26d7;
    case 0x100c26dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c26dc;
    case 0x100c26e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c26e1;
    case 0x100c26e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c26e6;
    case 0x100c2706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); goto E_100c2706;
    case 0x100c2710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); goto E_100c2710;
    case 0x100c2721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2721;
    case 0x100c2754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2754;
    case 0x100c276bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c276b;
    case 0x100c2772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2772;
    case 0x100c2796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c2796;
    case 0x100c279bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c279b;
    case 0x100c27a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c27a6;
    case 0x100c27ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c27ce;
    case 0x100c27ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c27ec;
    case 0x100c27f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c27f9;
    case 0x100c2807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c2807;
    case 0x100c281fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c281f;
    case 0x100c2849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2849;
    case 0x100c284bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c284b;
    case 0x100c285du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c285d;
    case 0x100c288cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c288c;
    case 0x100c288eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c288e;
    case 0x100c28a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c28a0;
    case 0x100c28cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c28cd;
    case 0x100c28d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c28d5;
    case 0x100c28e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c28e1;
    case 0x100c290du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c290d;
    case 0x100c291du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c291d;
    case 0x100c2922u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2922;
    case 0x100c2927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2927;
    case 0x100c292eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c292e;
    case 0x100c2931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2931;
    case 0x100c2933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2933;
    case 0x100c293au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c293a;
    case 0x100c2948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2948;
    case 0x100c2956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2956;
    case 0x100c2964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2964;
    case 0x100c2970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; al_mdc = xi_ld32(pnx_sp0 + (-228)); al_md8 = xi_ld32(pnx_sp0 + (-224)); al_md4 = xi_ld32(pnx_sp0 + (-220)); al_md0 = xi_ld32(pnx_sp0 + (-216)); al_mcc = xi_ld32(pnx_sp0 + (-212)); al_mc4 = xi_ld32(pnx_sp0 + (-204)); al_mb4 = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c2970;
    case 0x100c298cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c298c;
    default: break;
    }
E_100c1650:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_edi));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = in_ebx;
    loc_4 = in_ebp;
    al_mc4 = in_ebx;
    al_mcc = in_esi;
    al_md0 = in_edi;
L_100c1662: ;
E_100c1662:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (1792))) + (0)) >= 0)
    {
        eax = xi_ld32(self + (1792));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (1792))) + (0));
        goto L_100c16b4;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (1792))) + (0));
L_100c166e: ;
E_100c166e:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)((uint8_t)ecx));
L_100c1676: ;
E_100c1676:
    t328 = xi_ld32(self + (1792)) + 1u;
    t329 = xi_ld32(self + (1796)) + 1u;
    xi_st32(self + (1796), (uint32_t)(t329));
    xi_st32(self + (1792), (uint32_t)(t328));
    xi_st8(XI_PTR(unsigned char *, t329) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t328) + (0))));
L_100c1698: ;
E_100c1698:
    t330 = xi_ld32(self + (1796)) + 1u;
    t331 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t330));
    xi_st32(self + (1792), (uint32_t)(t331 + 1u));
    ecx = t330;
    goto L_100c1662;
L_100c16b4: ;
E_100c16b4:
    if ((uint8_t)ecx > 0x7fu)
    {
        ebx = ebx & 0xffffff00u;
        goto L_100c28e1;
    }
    ebx = ebx & 0xffffff00u;
    edi = (uint8_t)ecx;
E_100c16c7:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100c2998u + xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100c16d6u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c16d6;
    case 0x100c17b9u: goto L_100c17b9;
    case 0x100c2266u: goto L_100c2266;
    case 0x100c22b8u: goto L_100c22b8;
    case 0x100c22c5u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c22c5;
    case 0x100c22efu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c22ef;
    case 0x100c2357u: goto L_100c2357;
    case 0x100c239du: goto L_100c239d;
    case 0x100c23c3u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c23c3;
    case 0x100c2402u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c2402;
    case 0x100c2441u: goto L_100c2441;
    case 0x100c24aau: goto L_100c24aa;
    case 0x100c24f7u: goto L_100c24f7;
    case 0x100c250eu: goto L_100c250e;
    case 0x100c2579u: goto L_100c2579;
    case 0x100c25deu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c25de;
    case 0x100c2652u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c2652;
    case 0x100c26c2u: goto L_100c26c2;
    case 0x100c2754u: goto L_100c2754;
    case 0x100c27ceu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c27ce;
    case 0x100c27ecu: goto L_100c27ec;
    case 0x100c27f9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c27f9;
    case 0x100c2849u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c2849;
    case 0x100c288cu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c288c;
    case 0x100c28e1u: goto L_100c28e1;
    case 0x100c290du: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2a00u + edi)); goto L_100c290d;
    default: XI_TRAP(0x100c16cfu, "switch");
    }
    return 0;
L_100c16d6: ;
E_100c16d6:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (2)) >= 0)
    {
        ecx = eax + 2u;
        goto L_100c16ea;
    }
    ecx = eax + 2u;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
E_100c16e0:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-260), xi_ld32(pnx_sp0 + (-216)));
    t336 = (uint32_t)(uintptr_t)(XiAtelMess_format_braced(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ecx, ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t336;
L_100c173d: ;
E_100c173d:
    if ((uint8_t)eax == 0u) goto L_100c298c;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
L_100c1745: ;
E_100c1745:
    t342 = xi_ld32(self + (1792)) + 1u;
    xi_st32(self + (1792), (uint32_t)(t342));
    t343 = t342 + xi_ld8(XI_PTR(unsigned char *, t342) + (0)) + 1u;
    t344 = xi_ld8(XI_PTR(unsigned char *, t342) + (0));
    t345 = xi_ld8(self + (1772));
    xi_st32(self + (1792), (uint32_t)(t343));
    if ((uint8_t)t345 == 0u)
    {
        ecx = (t344 & 0xffffff00u) | t345;
    }
    else
    {
        eax = t343;
E_100c1770:
        t346 = xi_ld8(self + (1773));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t346));
        xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(eax));
        t347 = xi_ld32(self + (1796));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t347));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
        t348 = XiAtelMess_FieldSep(0u, t347, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), t346, (*out_eax), (*out_ecx), t347, in_esi, sf, t347, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t349 = t348 + xi_ld32(self + (1796));
        t350 = xi_ld32(self + (1792));
        t351 = xi_ld32(pnx_sp0 + (-196));
        xi_st32(self + (1796), (uint32_t)(t349));
        xi_st32(self + (1792), (uint32_t)(t350 + t351));
        xi_st8(self + (1772), (uint8_t)(0u));
        ecx = t350 + t351;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_mc4 = xi_ld32(pnx_sp0 + (-204));
        al_mcc = xi_ld32(pnx_sp0 + (-212));
        al_md0 = xi_ld32(pnx_sp0 + (-216));
    }
    goto L_100c1662;
L_100c16ea: ;
E_100c16ea:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_100c170b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_100c16fa:
    if (eax == 2u) goto L_100c1704;
E_100c16ff:
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_100c170e;
    }
L_100c1704: ;
E_100c1704:
    eax = 1u;
L_100c1710: ;
E_100c1710:
    t337 = xi_ld32(XI_PTR(unsigned char *, 0x100c2a80u + eax * 4u));
    switch (t337 - XI_RD)
    {
    case 0x100c1717u: goto L_100c1717;
    case 0x100c1721u: goto L_100c1721;
    case 0x100c172bu: goto L_100c172b;
    case 0x100c1735u: goto L_100c1735;
    default: XI_TRAP(0x100c1710u, "switch");
    }
    return 0;
L_100c170b: ;
E_100c170b:
    cf = eax < 3u;
    zf = eax == 3u;
L_100c170e: ;
E_100c170e:
    if (!cf && !zf) goto L_100c1745;
    goto L_100c1710;
L_100c1717: ;
E_100c1717:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t341 = (uint32_t)(uintptr_t)(XiAtelMess_XiAtelMess_MesDecode_step_ctor_c(0u, (struct XiAtelMess *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ecx, cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, pf, sf, zf, edi, in_esi, ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t341;
    goto L_100c173d;
L_100c1721: ;
E_100c1721:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t340 = (uint32_t)(uintptr_t)(XiAtelMess_XiAtelMess_MesDecode_step_ctor_b(0u, (struct XiAtelMess *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ecx, in_af, cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, pf, sf, zf, ebp, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t340;
    goto L_100c173d;
L_100c172b: ;
E_100c172b:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t339 = (uint32_t)(uintptr_t)(XiAtelMess_XiAtelMess_MesDecode_step_ctor_a(0u, (struct XiAtelMess *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ecx, in_af, cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, pf, sf, zf, ebp, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t339;
    goto L_100c173d;
L_100c1735: ;
E_100c1735:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t338 = (uint32_t)(uintptr_t)(XiAtelMess_XiAtelMess_MesDecode_step_ctor(0u, (struct XiAtelMess *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ecx, in_af, cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, pf, sf, zf, ebp, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t338;
    goto L_100c173d;
L_100c17b9: ;
E_100c17b9:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) - 0x31u > 0x86u) goto L_100c2218;
    ebp = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) - 0x31u;
    edi = eax + 1u;
E_100c17cf:
    t122 = xi_ld32(XI_PTR(unsigned char *, 0x100c2a90u + xi_ld8(XI_PTR(unsigned char *, 0x100c2b38u + ebp)) * 4u));
    switch (t122 - XI_RD)
    {
    case 0x100c166eu: goto L_100c166e;
    case 0x100c17deu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2b38u + ebp)); goto L_100c17de;
    case 0x100c182au: goto L_100c182a;
    case 0x100c1895u: goto L_100c1895;
    case 0x100c18e4u: goto L_100c18e4;
    case 0x100c195du: goto L_100c195d;
    case 0x100c1979u: goto L_100c1979;
    case 0x100c19cfu: goto L_100c19cf;
    case 0x100c1a33u: goto L_100c1a33;
    case 0x100c1a54u: goto L_100c1a54;
    case 0x100c1ac3u: goto L_100c1ac3;
    case 0x100c1b3au: goto L_100c1b3a;
    case 0x100c1c44u: goto L_100c1c44;
    case 0x100c1c77u: goto L_100c1c77;
    case 0x100c1c8eu: goto L_100c1c8e;
    case 0x100c1ca5u: goto L_100c1ca5;
    case 0x100c1cbcu: goto L_100c1cbc;
    case 0x100c1cd3u: goto L_100c1cd3;
    case 0x100c1d20u: goto L_100c1d20;
    case 0x100c1d81u: goto L_100c1d81;
    case 0x100c1dceu: goto L_100c1dce;
    case 0x100c1e36u: goto L_100c1e36;
    case 0x100c1e70u: goto L_100c1e70;
    case 0x100c1e72u: goto L_100c1e72;
    case 0x100c1eaeu: goto L_100c1eae;
    case 0x100c1eb0u: goto L_100c1eb0;
    case 0x100c1eebu: goto L_100c1eeb;
    case 0x100c1eedu: goto L_100c1eed;
    case 0x100c1f25u: goto L_100c1f25;
    case 0x100c1f27u: goto L_100c1f27;
    case 0x100c1f5fu: goto L_100c1f5f;
    case 0x100c1f61u: goto L_100c1f61;
    case 0x100c1fd0u: goto L_100c1fd0;
    case 0x100c2016u: goto L_100c2016;
    case 0x100c2059u: goto L_100c2059;
    case 0x100c207au: goto L_100c207a;
    case 0x100c209bu: goto L_100c209b;
    case 0x100c20b9u: goto L_100c20b9;
    case 0x100c211au: goto L_100c211a;
    case 0x100c2164u: goto L_100c2164;
    case 0x100c21a5u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2b38u + ebp)); goto L_100c21a5;
    case 0x100c2218u: goto L_100c2218;
    default: XI_TRAP(0x100c17d7u, "switch");
    }
    return 0;
L_100c17de: ;
E_100c17de:
    t320 = xi_ld32(self + (4));
    xi_st32(self + (1792), (uint32_t)(edi));
    t321 = (xi_ld8(XI_PTR(unsigned char *, edi) + (1)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t320 + xi_ld8(XI_PTR(unsigned char *, edi) + (1)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t321));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t321));
    *out_ebx = ebx;
    *out_eax = t321;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t322 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_wraps_GetObjectOnce((struct XiAtelMess *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t321, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t323 = (*out_ecx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t322));
    t324 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t324));
    *out_ecx = t323;
    t325 = XiAtelMess_XiAtelMess_copy_text_escaped(t324, t322, t324);
    t326 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t325));
    t327 = xi_ld32(self + (1792)) + 2u;
    xi_st32(self + (1792), (uint32_t)(t327));
    ecx = t326;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c182a: ;
E_100c182a:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)((uint8_t)ecx));
    t314 = xi_ld32(self + (1796)) + 1u;
    t315 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t314));
    xi_st32(self + (1792), (uint32_t)(t315 + 1u));
    xi_st8(XI_PTR(unsigned char *, t314) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t315) + (1))));
    t316 = xi_ld32(self + (1796)) + 1u;
    t317 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t316));
    xi_st32(self + (1792), (uint32_t)(t317 + 1u));
    xi_st8(XI_PTR(unsigned char *, t316) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t317) + (1))));
    t318 = xi_ld32(self + (1796)) + 1u;
    t319 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t318));
    xi_st32(self + (1792), (uint32_t)(t319 + 1u));
    ecx = t318;
    ebx = t315 + 1u;
    goto L_100c1662;
L_100c1895: ;
E_100c1895:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)((uint8_t)ecx));
    t310 = xi_ld32(self + (1796)) + 1u;
    t311 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t310));
    xi_st32(self + (1792), (uint32_t)(t311 + 1u));
    xi_st8(XI_PTR(unsigned char *, t310) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t311) + (1))));
    t312 = xi_ld32(self + (1796)) + 1u;
    t313 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t312));
    xi_st32(self + (1792), (uint32_t)(t313 + 1u));
    xi_st8(XI_PTR(unsigned char *, t312) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t313) + (1))));
    ebx = t313 + 1u;
    goto L_100c1676;
L_100c18e4: ;
E_100c18e4:
    t300 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3168));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t300));
    ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    eax = t300;
    ebp = 0u;
    edi = 0u;
    al_mb4 = t300;
L_100c18fa: ;
E_100c18fa:
    if (al_mb4 & 1u)
    {
E_100c1901:
        if (ebp != 0u)
        {
E_100c1905:
            t301 = xi_ld32(self + (1796));
            xi_st8(XI_PTR(unsigned char *, t301) + (0), (uint8_t)(0x20u));
            t302 = xi_ld32(self + (1796)) + 1u;
            xi_st32(self + (1796), (uint32_t)(t302));
            eax = t302;
            ecx = t301;
        }
E_100c191b:
        t303 = ebx * 0x20u + edi;
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t303));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(3u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
        t304 = battle_message_dispatch_by_kind(3u, t303, t303, t303, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t305 = (*out_ecx);
        t306 = (*out_edx);
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t304));
        t307 = xi_ld32(self + (1796));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t307));
        *out_eax = t307;
        *out_ecx = t305;
        xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-224)));
        t308 = XiAtelMess_XiAtelMess_copy_text_escaped(t307, t304, t306);
        t309 = (*out_ecx);
        xi_st32(self + (1796), (uint32_t)(t308));
        eax = t308;
        ecx = t309;
        ebp = ebp + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_mc4 = xi_ld32(pnx_sp0 + (-204));
        al_mcc = xi_ld32(pnx_sp0 + (-212));
        al_md0 = xi_ld32(pnx_sp0 + (-216));
        al_mb4 = xi_ld32(pnx_sp0 + (-188));
    }
E_100c1941:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(al_mb4 >> 1u));
    if ((int32_t)(edi + 1u) < 32)
    {
        edi = edi + 1u;
        al_mb4 = al_mb4 >> 1u;
        goto L_100c18fa;
    }
E_100c1951:
    xi_st32(self + (1792), (uint32_t)(xi_ld32(self + (1792)) + 3u));
    goto L_100c1662;
L_100c195d: ;
E_100c195d:
    t298 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t299 = xi_ld32(self + (1792));
    xi_st32(self + (12), (uint32_t)(t298));
    xi_st32(self + (1792), (uint32_t)(t299 + 3u));
    ecx = t298;
    goto L_100c1662;
L_100c1979: ;
E_100c1979:
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
L_100c1987: ;
E_100c1987:
    t292 = ~(xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0x19u) & 1u;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t292));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(eax));
    t293 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t293));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-216)));
    t294 = XiAtelMess_FieldSep(0u, t293, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), t292, (*out_eax), (*out_ecx), t293, in_esi, sf, t293, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t295 = t294 + xi_ld32(self + (1796));
    t296 = xi_ld32(self + (1792));
    t297 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(self + (1796), (uint32_t)(t295));
    xi_st32(self + (1792), (uint32_t)(t296 + t297));
    ecx = t296 + t297;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c19cf: ;
E_100c19cf:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3070)) * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3070)) * 4u));
        goto L_100c1a20;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3070)) * 4u));
E_100c19e6:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(eax));
    t281 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t281));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t282 = XiAtelMess_FieldSep(0u, t281, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), ecx, (*out_eax), (*out_ecx), t281, in_esi, sf, t281, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t283 = t282 + xi_ld32(self + (1796));
    t284 = xi_ld32(self + (1792));
    t285 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(self + (1796), (uint32_t)(t283));
    xi_st32(self + (1792), (uint32_t)(t284 + t285));
    ecx = t284 + t285;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1a20: ;
E_100c1a20:
    ecx = ~(xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0x19u) & 1u;
    al_mb0 = xi_ld32(pnx_sp0 + (-184));
    al_mac = xi_ld32(pnx_sp0 + (-180));
L_100c227e: ;
E_100c227e:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    al_md4 = ecx;
L_100c227f: ;
E_100c227f:
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(eax));
    t286 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t286));
    *out_eax = t286;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t287 = XiAtelMess_FieldSep(0u, t286, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), al_md4, (*out_eax), (*out_ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), in_esi, sf, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t288 = t287 + xi_ld32(self + (1796));
    t289 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t288));
    t290 = t289 + xi_ld32(pnx_sp0 + (-196));
    t291 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(self + (1792), (uint32_t)(t290));
    ecx = t291;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1a33: ;
E_100c1a33:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072)) * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072)) * 4u));
        goto L_100c1987;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072)) * 4u));
E_100c1a4e:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    al_md4 = ecx;
    al_mb0 = xi_ld32(pnx_sp0 + (-184));
    al_mac = xi_ld32(pnx_sp0 + (-180));
    goto L_100c227f;
L_100c1a54: ;
E_100c1a54:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_100c1a75;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_100c1a64:
    if (ecx == 2u) goto L_100c1a6e;
E_100c1a69:
    if (ecx != 3u)
    {
        cf = ecx < 3u;
        zf = ecx == 3u;
        goto L_100c1a78;
    }
L_100c1a6e: ;
E_100c1a6e:
    ecx = 1u;
L_100c1a7a: ;
E_100c1a7a:
    t278 = xi_ld32(XI_PTR(unsigned char *, 0x100c2bc0u + ecx * 4u));
    switch (t278 - XI_RD)
    {
    case 0x100c1a81u: goto L_100c1a81;
    case 0x100c1aa1u: goto L_100c1aa1;
    default: XI_TRAP(0x100c1a7au, "switch");
    }
    return 0;
L_100c1a75: ;
E_100c1a75:
    cf = ecx < 3u;
    zf = ecx == 3u;
L_100c1a78: ;
E_100c1a78:
    if (!cf && !zf)
    {
        al_mac = xi_ld32(pnx_sp0 + (-180));
        goto L_100c1aba;
    }
    goto L_100c1a7a;
L_100c1a81: ;
E_100c1a81:
    t280 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) > 1;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t280));
    ecx = t280;
    ebx = t280;
    al_mb0 = xi_ld32(pnx_sp0 + (-184));
    al_mac = t280;
    goto L_100c227e;
L_100c1aa1: ;
E_100c1aa1:
    t279 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) != 1u;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t279));
    ebx = t279;
    al_mac = t279;
L_100c1aba: ;
E_100c1aba:
    ecx = al_mac;
    al_mb0 = xi_ld32(pnx_sp0 + (-184));
    goto L_100c227e;
L_100c1ac3: ;
E_100c1ac3:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_100c1ae4;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_100c1ad3:
    if (ecx == 2u) goto L_100c1add;
E_100c1ad8:
    if (ecx != 3u)
    {
        cf = ecx < 3u;
        zf = ecx == 3u;
        goto L_100c1ae7;
    }
L_100c1add: ;
E_100c1add:
    ecx = 1u;
L_100c1ae9: ;
E_100c1ae9:
    t275 = xi_ld32(XI_PTR(unsigned char *, 0x100c2bd0u + ecx * 4u));
    switch (t275 - XI_RD)
    {
    case 0x100c1af0u: goto L_100c1af0;
    case 0x100c1b11u: goto L_100c1b11;
    default: XI_TRAP(0x100c1ae9u, "switch");
    }
    return 0;
L_100c1ae4: ;
E_100c1ae4:
    cf = ecx < 3u;
    zf = ecx == 3u;
L_100c1ae7: ;
E_100c1ae7:
    if (!cf && !zf) goto L_100c1b31;
    goto L_100c1ae9;
L_100c1af0: ;
E_100c1af0:
    t277 = 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t277));
    ecx = t277;
    al_mb0 = t277;
    al_mac = xi_ld32(pnx_sp0 + (-180));
    goto L_100c227e;
L_100c1b11: ;
E_100c1b11:
    t276 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc50u)) != 1u;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t276));
    ecx = t276;
    ebx = t276;
    al_mb0 = t276;
    al_mac = xi_ld32(pnx_sp0 + (-180));
    goto L_100c227e;
L_100c1b31: ;
E_100c1b31:
    ecx = xi_ld32(pnx_sp0 + (-184));
    al_mb0 = xi_ld32(pnx_sp0 + (-184));
    al_mac = xi_ld32(pnx_sp0 + (-180));
    goto L_100c227e;
L_100c1b3a: ;
E_100c1b3a:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) != 0u)
    {
        edx = xi_ld32(self + (4));
E_100c1b4f:
        ecx = xi_ld16(XI_PTR(unsigned char *, edx) + (3072));
    }
    else
    {
        edx = xi_ld32(self + (4));
E_100c1b44:
        ecx = xi_ld16(XI_PTR(unsigned char *, edx) + (3070));
    }
E_100c1b58:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        goto L_100c1bf5;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_100c1b67:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t248 = (XiAtelMess_MesDecode_shared_step_a(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    if (t248 != 0u) goto L_100c1bb4;
    eax = t248;
E_100c1b74:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    al_md4 = eax;
L_100c1b75: ;
E_100c1b75:
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    t269 = xi_ld32(self + (1792));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t269));
    t270 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t270));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t271 = XiAtelMess_FieldSep(0u, t270, t269, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), al_md4, (*out_eax), (*out_ecx), t270, in_esi, sf, t270, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t272 = t271 + xi_ld32(self + (1796));
    t273 = xi_ld32(self + (1792));
    t274 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(self + (1796), (uint32_t)(t272));
    xi_st32(self + (1792), (uint32_t)(t273 + t274));
    ecx = t273 + t274;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1bb4: ;
E_100c1bb4:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    t249 = xi_ld32(self + (1792));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t249));
    t250 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t250));
    *out_eax = t250;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t251 = XiAtelMess_FieldSep(0u, t250, t249, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), 1u, (*out_eax), (*out_ecx), t249, in_esi, sf, t249, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t252 = t251 + xi_ld32(self + (1796));
    t253 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t252));
    t254 = t253 + xi_ld32(pnx_sp0 + (-196));
    t255 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(self + (1792), (uint32_t)(t254));
    ecx = t255;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1bf5: ;
E_100c1bf5:
    if ((xi_ld32(XI_PTR(unsigned char *, edx) + (120)) & 0xff000000u) != 0u) goto L_100c1c39;
E_100c1bfe:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x63u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(eax));
    t256 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t256));
    *out_eax = t256;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t257 = XiAtelMess_FieldSep(0u, t256, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), 0x63u, (*out_eax), (*out_ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), in_esi, sf, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t258 = t257 + xi_ld32(self + (1796));
    t259 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t258));
    t260 = t259 + xi_ld32(pnx_sp0 + (-196));
    t261 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(self + (1792), (uint32_t)(t260));
    ecx = t261;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1c39: ;
E_100c1c39:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t262 = (XiAtelMess_MesDecode_shared_step_a(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t262;
L_100c21ca: ;
E_100c21ca:
    if (eax != 0u) goto L_100c2211;
E_100c21d1:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    t263 = xi_ld32(self + (1792));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t263));
    t264 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t264));
    *out_eax = t263;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t265 = XiAtelMess_FieldSep(0u, t264, t263, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), eax, (*out_eax), (*out_ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), in_esi, sf, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t266 = t265 + xi_ld32(self + (1796));
    t267 = xi_ld32(self + (1792));
    t268 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(self + (1796), (uint32_t)(t266));
    xi_st32(self + (1792), (uint32_t)(t267 + t268));
    ecx = t266;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1c44: ;
E_100c1c44:
    t243 = xi_ld32(self + (4)) + 0xc10u;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t243));
    t244 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t244));
    *out_eax = eax;
    *out_ecx = t243;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t245 = XiAtelMess_XiAtelMess_copy_text_escaped(t244, t243, t244);
    t246 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t245));
    t247 = xi_ld32(self + (1792)) + 2u;
    xi_st32(self + (1792), (uint32_t)(t247));
    ecx = t246;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1c77: ;
E_100c1c77:
    t237 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t237));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x1035d62cu));
    eax = t237;
    edx = xi_ld32(self + (4));
    al_md4 = t237;
    al_md8 = 0x1035d62cu;
L_100c1ce8: ;
E_100c1ce8:
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-208)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(al_md8), (uint32_t)(uintptr_t)(al_md4), (uint32_t)(uintptr_t)(al_md0), (uint32_t)(uintptr_t)(al_mcc));
    t238 = (*out_ecx);
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t239 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t239));
    *out_eax = t239;
    *out_ecx = t238;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-228)));
    t240 = XiAtelMess_XiAtelMess_copy_text_escaped(t239, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)));
    t241 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t240));
    t242 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t242));
    ecx = t241;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1c8e: ;
E_100c1c8e:
    t236 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t236));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x1035d624u));
    eax = t236;
    edx = xi_ld32(self + (4));
    al_md4 = t236;
    al_md8 = 0x1035d624u;
    goto L_100c1ce8;
L_100c1ca5: ;
E_100c1ca5:
    t235 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t235));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x10350958u));
    eax = t235;
    edx = xi_ld32(self + (4));
    al_md4 = t235;
    al_md8 = 0x10350958u;
    goto L_100c1ce8;
L_100c1cbc: ;
E_100c1cbc:
    t234 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t234));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x1035d61cu));
    eax = t234;
    edx = xi_ld32(self + (4));
    al_md4 = t234;
    al_md8 = 0x1035d61cu;
    goto L_100c1ce8;
L_100c1cd3: ;
E_100c1cd3:
    t233 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t233));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x1035d618u));
    eax = t233;
    edx = xi_ld32(self + (4));
    al_md4 = t233;
    al_md8 = 0x1035d618u;
    goto L_100c1ce8;
L_100c1d20: ;
E_100c1d20:
    t227 = xi_ld32(self + (4));
    t228 = xi_ld32(self + (1792));
    xi_st8(pnx_sp0 + (-168), (uint8_t)(0x25u));
    t229 = xi_ld32(XI_PTR(unsigned char *, t227 + xi_ld8(XI_PTR(unsigned char *, t228) + (2)) * 4u + 0xc64u));
    if ((uint32_t)((int32_t)t229 >> 0x1fu) & 1u)
    {
        eax = t229;
        ecx = 0x1fu;
        edx = (uint32_t)((int32_t)t229 >> 0x1fu);
        goto L_100c1d57;
    }
    eax = t229;
    ecx = 0x1fu;
    edx = (uint32_t)((int32_t)t229 >> 0x1fu);
L_100c1d49: ;
E_100c1d49:
    if ((int32_t)ecx <= 0) goto L_100c1d57;
E_100c1d4d:
    if (!((uint32_t)((int32_t)eax >> ((ecx - 1u & 0x1fu) < 0x20u ? ecx - 1u & 0x1fu : 0x1fu)) & 1u))
    {
        edx = (uint32_t)((int32_t)eax >> ((ecx - 1u & 0x1fu) < 0x20u ? ecx - 1u & 0x1fu : 0x1fu));
        ecx = ecx - 1u;
        goto L_100c1d49;
    }
    edx = (uint32_t)((int32_t)eax >> ((ecx - 1u & 0x1fu) < 0x20u ? ecx - 1u & 0x1fu : 0x1fu));
    ecx = ecx - 1u;
L_100c1d57: ;
E_100c1d57:
    if ((int32_t)ecx < 0)
    {
        ebp = ecx;
    }
    else
    {
        ebp = ecx;
        pf = PARITY((uint8_t)ecx);
        zf = ecx == 0u;
        sf = (int32_t)ecx < 0;
E_100c1d5d:
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-167));
L_100c1d61: ;
E_100c1d61:
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(((uint32_t)((int32_t)eax >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu)) & 1u) + 0x30u)));
        if ((int32_t)(ecx - 1u) >= 0)
        {
            edi = edi + 1u;
            pf = PARITY((uint8_t)(ecx - 1u));
            zf = ecx == 1u;
            sf = (int32_t)(ecx - 1u) < 0;
            ecx = ecx - 1u;
            goto L_100c1d61;
        }
        edx = ((uint32_t)((int32_t)eax >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu)) & 0xffffff00u) | (uint8_t)(((uint32_t)((int32_t)eax >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu)) & 1u) + 0x30u);
    }
E_100c1d73:
    xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-166))), (uint8_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
L_100c2183: ;
E_100c2183:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    t230 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t230));
    *out_eax = eax;
    *out_ecx = t230;
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-216)));
    t231 = XiAtelMess_XiAtelMess_copy_text_escaped(t230, eax, edx);
    t232 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t231));
    ecx = t232;
L_100c2199: ;
E_100c2199:
    xi_st32(self + (1792), (uint32_t)(xi_ld32(self + (1792)) + 3u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1d81: ;
E_100c1d81:
    t221 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t221));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x1035d618u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-208)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), 0x1035d618u, t221, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t222 = (*out_edx);
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t223 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t223));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    *out_ecx = t223;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-228)));
    t224 = XiAtelMess_XiAtelMess_copy_text_escaped(t223, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), t222);
    t225 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t224));
    t226 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t226));
    ecx = t225;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1dce: ;
E_100c1dce:
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    t214 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t214));
    d215 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t214, 0u) * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf64(pnx_sp0 + (-224), (double)(d215));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x1035d610u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-212)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), 0x1035d610u, cow_dlo(d215), eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t216 = (*out_edx);
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t217 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t217));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    *out_ecx = t217;
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-232)));
    t218 = XiAtelMess_XiAtelMess_copy_text_escaped(t217, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), t216);
    t219 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t218));
    t220 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t220));
    ecx = t219;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1e36: ;
E_100c1e36:
    t204 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) + 0x3c307d70u;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t204));
    *out_eax = xi_ld32(self + (4));
    *out_ecx = t204;
    t205 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-208)));
    t206 = pnx_gcall(0x101c8d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t204), (uint32_t)(uintptr_t)(al_md0), (uint32_t)(uintptr_t)(al_mcc));
    t207 = (*out_ecx);
    if (t206 == 0u)
    {
        ecx = t207;
        goto L_100c2199;
    }
    eax = t206;
    ecx = t207;
E_100c1e5c:
    t208 = xi_ld32(XI_PTR(unsigned char *, eax) + (20)) + 0x76cu;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t208));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x10352ff0u));
    edx = t208;
    al_md4 = t208;
    al_md8 = 0x10352ff0u;
L_100c1f98: ;
E_100c1f98:
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t209 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), (uint32_t)(uintptr_t)(al_md8), (uint32_t)(uintptr_t)(al_md4), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-216))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-212))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t210 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t210));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-228)));
    t211 = XiAtelMess_XiAtelMess_copy_text_escaped(t210, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), t210);
    t212 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t211));
    t213 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t213));
    ecx = t212;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c1e70: ;
E_100c1e70:
    ebx = (ebx & 0xffffff00u) | 1u;
L_100c1e72: ;
E_100c1e72:
    t200 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) + 0x3c307d70u;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t200));
    *out_eax = t200;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t201 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-208)));
    t202 = pnx_gcall(0x101c8d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t200), (uint32_t)(uintptr_t)(al_md0), (uint32_t)(uintptr_t)(al_mcc));
    t203 = (*out_ecx);
    if (t202 == 0u)
    {
        ecx = t203;
        goto L_100c2199;
    }
    eax = t202;
E_100c1e97:
    if ((uint8_t)ebx != 0u)
    {
        ecx = 0x1035d62cu;
    }
    else
    {
E_100c1ea0:
        ecx = 0x10352ff0u;
    }
E_100c1ea5:
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (16)) + 1u;
L_100c1f96: ;
E_100c1f96:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(ecx));
    al_md4 = edx;
    al_md8 = ecx;
    goto L_100c1f98;
L_100c1eae: ;
E_100c1eae:
    ebx = (ebx & 0xffffff00u) | 1u;
L_100c1eb0: ;
E_100c1eb0:
    t196 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) + 0x3c307d70u;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t196));
    *out_eax = t196;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t197 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t198 = pnx_gcall(0x101c8d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t196), (uint32_t)(uintptr_t)(al_md0), (uint32_t)(uintptr_t)(al_mcc));
    t199 = (*out_ecx);
    if (t198 == 0u)
    {
        ecx = t199;
        goto L_100c2199;
    }
    eax = t198;
E_100c1ed5:
    if ((uint8_t)ebx != 0u)
    {
        ecx = 0x1035d62cu;
    }
    else
    {
E_100c1ede:
        ecx = 0x10352ff0u;
    }
E_100c1ee3:
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    goto L_100c1f96;
L_100c1eeb: ;
E_100c1eeb:
    ebx = (ebx & 0xffffff00u) | 1u;
L_100c1eed: ;
E_100c1eed:
    t192 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) + 0x3c307d70u;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t192));
    *out_eax = t192;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t193 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t194 = pnx_gcall(0x101c8d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t192), (uint32_t)(uintptr_t)(al_md0), (uint32_t)(uintptr_t)(al_mcc));
    t195 = (*out_ecx);
    if (t194 == 0u)
    {
        ecx = t195;
        goto L_100c2199;
    }
    eax = t194;
E_100c1f12:
    if ((uint8_t)ebx != 0u)
    {
        ecx = 0x1035d62cu;
    }
    else
    {
E_100c1f1b:
        ecx = 0x10352ff0u;
    }
E_100c1f20:
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    goto L_100c1f96;
L_100c1f25: ;
E_100c1f25:
    ebx = (ebx & 0xffffff00u) | 1u;
L_100c1f27: ;
E_100c1f27:
    t188 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) + 0x3c307d70u;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t188));
    *out_eax = t188;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t189 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t190 = pnx_gcall(0x101c8d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t188), (uint32_t)(uintptr_t)(al_md0), (uint32_t)(uintptr_t)(al_mcc));
    t191 = (*out_ecx);
    if (t190 == 0u)
    {
        ecx = t191;
        goto L_100c2199;
    }
    eax = t190;
E_100c1f4c:
    if ((uint8_t)ebx != 0u)
    {
        ecx = 0x1035d62cu;
    }
    else
    {
E_100c1f55:
        ecx = 0x10352ff0u;
    }
E_100c1f5a:
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    goto L_100c1f96;
L_100c1f5f: ;
E_100c1f5f:
    ebx = (ebx & 0xffffff00u) | 1u;
L_100c1f61: ;
E_100c1f61:
    t184 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) + 0x3c307d70u;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t184));
    *out_eax = t184;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t185 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t186 = pnx_gcall(0x101c8d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t184), (uint32_t)(uintptr_t)(al_md0), (uint32_t)(uintptr_t)(al_mcc));
    t187 = (*out_ecx);
    if (t186 == 0u)
    {
        ecx = t187;
        goto L_100c2199;
    }
    eax = t186;
E_100c1f86:
    if ((uint8_t)ebx != 0u)
    {
        ecx = 0x1035d62cu;
    }
    else
    {
E_100c1f8f:
        ecx = 0x10352ff0u;
    }
E_100c1f94:
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_100c1f96;
L_100c1fd0: ;
E_100c1fd0:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(1u));
    t174 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u)) + 0x3c307d70u;
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t174));
    *out_edi = edi;
    *out_eax = t174;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    *out_edx = xi_ld32(self + (4));
    t175 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t176 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-216)));
    t177 = YkGetTimeString(t174, 1u, ebp, ebx, ecx, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t178 = (*out_ecx);
    t179 = (*out_edx);
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t177));
    t180 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t180));
    *out_eax = t180;
    *out_ecx = t178;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-224)));
    t181 = XiAtelMess_XiAtelMess_copy_text_escaped(t180, t177, t179);
    t182 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t181));
    t183 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t183));
    ecx = t182;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c2016: ;
E_100c2016:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(1u));
    t164 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t164));
    *out_edx = xi_ld32(self + (4));
    t165 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t166 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-216)));
    t167 = format_game_date_time_string(XI_CAST(unsigned char *, t165), t164, 1u, 1u, t164, ebp, ebx, edi, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t168 = (*out_ecx);
    t169 = (*out_edx);
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t167));
    t170 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t170));
    *out_eax = t170;
    *out_ecx = t168;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-228)));
    t171 = XiAtelMess_XiAtelMess_copy_text_escaped(t170, t167, t169);
    t172 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t171));
    t173 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t173));
    ecx = t172;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c2059: ;
E_100c2059:
    t155 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t155));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t155));
    *out_eax = t155;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = xi_ld32(self + (4));
    t156 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-216)));
    t157 = XiAtelMess_XiAtelMess_MesDecode_inner_step_c(t155);
    t158 = (*out_ecx);
    t159 = (*out_edx);
    eax = t157;
    ecx = t158;
    edx = t159;
L_100c2132: ;
E_100c2132:
    if (eax == 0u) goto L_100c298c;
E_100c213a:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    t160 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t160));
    *out_eax = t160;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t161 = XiAtelMess_XiAtelMess_copy_text_escaped(t160, eax, edx);
    t162 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t161));
    t163 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t163));
    ecx = t162;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c207a: ;
E_100c207a:
    t150 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t150));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t150));
    *out_eax = t150;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = xi_ld32(self + (4));
    t151 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t152 = XiAtelMess_XiAtelMess_MesDecode_inner_step_b(t150, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t153 = (*out_ecx);
    t154 = (*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
    goto L_100c2132;
L_100c209b: ;
E_100c209b:
    t145 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t145));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t145));
    *out_eax = t145;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = xi_ld32(self + (4));
    t146 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t147 = XiAtelMess_XiAtelMess_MesDecode_inner_step_a(t145, ecx, t145, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t148 = (*out_ecx);
    t149 = (*out_edx);
    eax = t147;
    ecx = t148;
    edx = t149;
    goto L_100c2132;
L_100c20b9: ;
E_100c20b9:
    t134 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t134));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t134));
    *out_ebx = ebx;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    *out_edx = xi_ld32(self + (4));
    t135 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t136 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-212)));
    t137 = format_number_with_separators(t134, 0u, 1u, in_df, ebp, edi, 0u, (uint32_t *)(uintptr_t)(out_ecx));
    t138 = (*out_ecx);
    t139 = (*out_edx);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x5fu));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-220)));
    t140 = pnx_gcall(0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), 0x80u, 0xau, 0x5fu, 1u, (uint32_t)(uintptr_t)(t137));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t141 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t141));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-244)));
    t142 = XiAtelMess_XiAtelMess_copy_text_escaped(t141, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), t141);
    t143 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t142));
    t144 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t144));
    ecx = t143;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c211a: ;
E_100c211a:
    t128 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t128));
    *out_eax = t128;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    *out_edx = xi_ld32(self + (4));
    t129 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t130 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-216)));
    t131 = pnx_gcall(0x100bd9b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t128));
    t132 = (*out_ecx);
    t133 = (*out_edx);
    eax = t131;
    ecx = t132;
    edx = t133;
    goto L_100c2132;
L_100c2164: ;
E_100c2164:
    t124 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t124));
    *out_eax = t124;
    *out_edx = xi_ld32(self + (4));
    t125 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t126 = XiAtelMess_XiAtelMess_MesDecode_inner_step(t124, edx, (uint32_t *)(uintptr_t)(out_edx));
    t127 = (*out_edx);
    if (t126 == 0u) goto L_100c298c;
    eax = t126;
    edx = t127;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c2183;
L_100c21a5: ;
E_100c21a5:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) != 0u)
    {
E_100c21ba:
        eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072));
        ecx = xi_ld32(self + (4));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
E_100c21ae:
        eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3070));
        edx = xi_ld32(self + (4));
    }
E_100c21c4:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t123 = (XiAtelMess_MesDecode_shared_step(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t123;
    goto L_100c21ca;
L_100c2211: ;
E_100c2211:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(1u));
    al_md4 = 1u;
    goto L_100c1b75;
L_100c2218: ;
E_100c2218:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)((uint8_t)ecx));
    t332 = xi_ld32(self + (1796)) + 1u;
    t333 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t332));
    xi_st32(self + (1792), (uint32_t)(t333 + 1u));
    xi_st8(XI_PTR(unsigned char *, t332) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t333) + (1))));
    t334 = xi_ld32(self + (1796)) + 1u;
    t335 = xi_ld32(self + (1792));
    xi_st32(self + (1796), (uint32_t)(t334));
    xi_st32(self + (1792), (uint32_t)(t335 + 1u));
    xi_st8(XI_PTR(unsigned char *, t334) + (0), (uint8_t)(0u));
    ecx = t335 + 1u;
    ebx = t332;
    goto L_100c1662;
L_100c2266: ;
E_100c2266:
    t121 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc64u));
    xi_st32(self + (1792), (uint32_t)(eax + 2u));
    eax = eax + 2u;
    ecx = t121;
    al_mb0 = xi_ld32(pnx_sp0 + (-184));
    al_mac = xi_ld32(pnx_sp0 + (-180));
    goto L_100c227e;
L_100c22b8: ;
E_100c22b8:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)((uint8_t)ecx));
    goto L_100c1698;
L_100c22c5: ;
E_100c22c5:
    t118 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t119 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    XI_GLOBAL(uint16_t, 0x104899b0u) = (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t118) * 0x100u + ((edx & 0xffff0000u) | t119)));
;
    t120 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t120));
    ecx = ((ecx & 0xffff0000u) | t118) * 0x100u + ((edx & 0xffff0000u) | t119);
    goto L_100c1662;
L_100c22ef: ;
E_100c22ef:
    t106 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t107 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    XI_GLOBAL(uint16_t, 0x104899b2u) = (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t106) * 0x100u + ((edx & 0xffff0000u) | t107)));
;
    t108 = xi_ld32(self + (1792)) + 3u;
    xi_st32(self + (1792), (uint32_t)(t108));
    t109 = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104899b2u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t109));
    t110 = (((ecx & 0xffff0000u) | t106) * 0x100u + ((edx & 0xffff0000u) | t107) & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104899b0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t110));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(1u));
    t111 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2150u))) + (48));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t112 = (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, t111), 1u, t110, t109), 0u);
    t113 = (*out_ecx);
    t114 = (t112 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104899b2u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t114));
    t115 = (t113 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104899b0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(1u));
    t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2154u))) + (48));
    (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, t116), 1u, t115, t114), 0u);
    t117 = (*out_ecx);
    ecx = t117;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c2357: ;
E_100c2357:
    t96 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t96));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t96));
    *out_eax = t96;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    t97 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    t98 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t99 = battle_message_dispatch_by_kind(2u, t96, t98, t98, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t99));
    t102 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t102));
    *out_eax = t102;
    *out_ecx = t100;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-224)));
    t103 = XiAtelMess_XiAtelMess_copy_text_escaped(t102, t99, t101);
    t104 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t103));
    t105 = xi_ld32(self + (1792)) + 2u;
    xi_st32(self + (1792), (uint32_t)(t105));
    ecx = t104;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c239d: ;
E_100c239d:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
L_100c23ab: ;
E_100c23ab:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
    {
E_100c247f:
        eax = eax + 0x7cu;
    }
    else
    {
E_100c23b9:
        eax = eax + 0x214u;
    }
L_100c2482: ;
E_100c2482:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    t92 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t92));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-216)));
    t93 = XiAtelMess_XiAtelMess_copy_text_escaped(t92, eax, t92);
    t94 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t93));
    t95 = xi_ld32(self + (1792)) + 1u;
    xi_st32(self + (1792), (uint32_t)(t95));
    ecx = t94;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c23c3: ;
E_100c23c3:
    t84 = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t84));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = t84;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t85 = (XiAtelMess_fn_100bd8f0(t84, t84, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t86 = (*out_ecx);
    t87 = (*out_edx);
    if (t85 == 0u)
    {
        ecx = t86;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_mc4 = xi_ld32(pnx_sp0 + (-204));
        al_mcc = xi_ld32(pnx_sp0 + (-212));
        al_md0 = xi_ld32(pnx_sp0 + (-216));
        goto L_100c28d5;
    }
    eax = t85;
    edx = t87;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
L_100c23d8: ;
E_100c23d8:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    t88 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t88));
    ecx = t88;
    al_md4 = eax;
    al_md8 = t88;
L_100c23e0: ;
E_100c23e0:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t89 = XiAtelMess_XiAtelMess_copy_text_escaped(al_md8, al_md4, edx);
    t90 = (*out_ecx);
    eax = t89;
    ecx = t90;
L_100c23e8: ;
E_100c23e8:
    xi_st32(self + (1796), (uint32_t)(eax));
    t91 = xi_ld32(self + (1792)) + 2u;
    xi_st32(self + (1792), (uint32_t)(t91));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c2402: ;
E_100c2402:
    t76 = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t76));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t76;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t77 = (XiAtelMess_fn_100bd910(t76, t76, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t78 = (*out_ecx);
    t79 = (*out_edx);
    if (t77 == 0u)
    {
        ecx = t78;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_mc4 = xi_ld32(pnx_sp0 + (-204));
        al_mcc = xi_ld32(pnx_sp0 + (-212));
        al_md0 = xi_ld32(pnx_sp0 + (-216));
        goto L_100c28d5;
    }
    eax = t77;
    ecx = t78;
    edx = t79;
E_100c2417:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    t80 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t80));
    *out_eax = t80;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t81 = XiAtelMess_XiAtelMess_copy_text_escaped(t80, eax, edx);
    t82 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t81));
    t83 = xi_ld32(self + (1792)) + 2u;
    xi_st32(self + (1792), (uint32_t)(t83));
    ecx = t82;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c2441: ;
E_100c2441:
    if (xi_ld8(self + (8)) == 0u)
    {
E_100c245d:
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3086)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3086));
    }
    else
    {
E_100c2448:
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3084)) * 4u));
        ecx = xi_ld32(self + (4));
    }
E_100c2470:
    if (eax != 0u) goto L_100c23ab;
E_100c2478:
    eax = 0x103d3c84u;
    goto L_100c2482;
L_100c24aa: ;
E_100c24aa:
    t70 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t70));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-208)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), 0x10352ff0u, t70, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t71 = (*out_ecx);
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t72 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t72));
    *out_eax = t72;
    *out_ecx = t71;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-228)));
    t73 = XiAtelMess_XiAtelMess_copy_text_escaped(t72, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)));
    t74 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t73));
    t75 = xi_ld32(self + (1792)) + 2u;
    xi_st32(self + (1792), (uint32_t)(t75));
    ecx = t74;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c24f7: ;
E_100c24f7:
    eax = xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 0x100u + 0xd04u;
    edx = xi_ld32(self + (4));
    goto L_100c23d8;
L_100c250e: ;
E_100c250e:
    t67 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if (t67 == 0u) goto L_100c254d;
    eax = t67;
E_100c251a:
    if (eax != 1u) goto L_100c28d5;
E_100c2521:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072)) != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072));
        goto L_100c28d5;
    }
    eax = xi_ld32(self + (4));
    ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072));
    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
E_100c253c:
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-216)));
    (XiAtelMess_MesDecode_reset_global_helper_a(), 0u);
    t68 = (*out_ecx);
    xi_st32(self + (1792), (uint32_t)(xi_ld32(self + (1792)) + 2u));
    ecx = t68;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c254d: ;
E_100c254d:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072)) != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072));
        goto L_100c28d5;
    }
    eax = xi_ld32(self + (4));
    ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3072));
    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
E_100c2568:
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    (XiAtelMess_MesDecode_reset_global_helper(), 0u);
    t69 = (*out_ecx);
    xi_st32(self + (1792), (uint32_t)(xi_ld32(self + (1792)) + 2u));
    ecx = t69;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c2579: ;
E_100c2579:
    t55 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc50u));
    t56 = xi_divs(t55, 0xe10u);
    t57 = xi_mods(t55, 0xe10u);
    t58 = xi_divs(t55, 0x3cu);
    t59 = xi_mods(t55, 0x3cu);
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t59));
    q60 = (int64_t)cow_muls(0x88888889u, t57);
    t61 = (uint32_t)((int32_t)(t57 + cow_qhi(q60)) >> 5u);
    t62 = t61 + (t61 >> 0x1fu);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x1035d600u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), 0x1035d600u, t56, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t63 = (*out_ecx);
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t64 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t64));
    *out_eax = t64;
    *out_ecx = t63;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-236)));
    t65 = XiAtelMess_XiAtelMess_copy_text_escaped(t64, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)));
    t66 = (*out_ecx);
    eax = t65;
    ecx = t66;
    goto L_100c23e8;
L_100c25de: ;
E_100c25de:
    if ((uint8_t)ecx == 0x16u)
    {
E_100c25fe:
        t45 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc50u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t45));
        ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = t45;
        edx = xi_ld32(self + (4));
        al_mb8 = t45;
    }
    else
    {
E_100c25e3:
        if ((uint8_t)ecx != 0x1au)
        {
E_100c2614:
            eax = xi_ld32(pnx_sp0 + (-192));
            al_mb8 = xi_ld32(pnx_sp0 + (-192));
        }
        else
        {
E_100c25e8:
            t44 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc64u));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(t44));
            ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            eax = t44;
            edx = xi_ld32(self + (4));
            al_mb8 = t44;
        }
    }
E_100c2618:
    if ((uint16_t)eax >= 0x100u)
    {
E_100c2634:
        xi_st32(pnx_sp0 + (-220), (uint32_t)(eax - 0x100u));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(7u));
        *out_eax = eax - 0x100u;
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-216)));
        t49 = battle_message_dispatch_by_kind(7u, eax - 0x100u, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t50 = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t50));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t49));
        t51 = xi_ld32(self + (1796));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t51));
        eax = t49;
        ecx = t50;
        edx = t51;
        al_md4 = t50;
        al_md8 = t49;
        al_mdc = t51;
    }
    else
    {
E_100c261e:
        xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
        *out_ebx = ebx;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t46 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_wraps_GetObjectOnce_a((struct XiAtelMess *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t47 = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t47));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t46));
        t48 = xi_ld32(self + (1796));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t48));
        eax = t46;
        ecx = t47;
        edx = t48;
        al_md4 = t47;
        al_md8 = t46;
        al_mdc = t48;
    }
L_100c2699: ;
E_100c2699:
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-192)));
    t52 = XiAtelMess_XiAtelMess_convert_text_by_language(XI_CAST(struct XiAtelMess *, ecx), al_mdc, al_md8, al_md4, (*out_edx), al_md4, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t52));
    t54 = xi_ld32(self + (1792));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (1792), (uint32_t)(t54 + 2u));
    ecx = t53;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c2652: ;
E_100c2652:
    if (edi == 0x10u) goto L_100c266c;
    edi = edi - 0x10u;
E_100c2657:
    if (edi != 1u) goto L_100c2681;
E_100c265a:
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc64u));
    edx = xi_ld32(self + (4));
L_100c267c: ;
E_100c267c:
    xi_st16(pnx_sp0 + (-192), (uint16_t)((uint16_t)eax));
L_100c2681: ;
E_100c2681:
    t39 = xi_ld32(pnx_sp0 + (-192));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t39));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-216)));
    t40 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_wraps_GetSingleton(t39, eax, (uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_ecx)), 0u));
    t41 = (*out_ecx);
    t42 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t40));
    t43 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t43));
    eax = t43;
    ecx = t41;
    edx = t42;
    al_md4 = t42;
    al_md8 = t40;
    al_mdc = t43;
    goto L_100c2699;
L_100c266c: ;
E_100c266c:
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc50u));
    edx = xi_ld32(self + (4));
    goto L_100c267c;
L_100c26c2: ;
E_100c26c2:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_100c26dc;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_100c26d2:
    if (ecx == 2u) goto L_100c2721;
E_100c26d7:
    if (ecx == 3u) goto L_100c2721;
L_100c26dc: ;
E_100c26dc:
    if ((int32_t)ecx < 2) goto L_100c2721;
E_100c26e1:
    if ((int32_t)ecx > 3) goto L_100c2721;
E_100c26e6:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    t30 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t30));
    *out_ebx = ebx;
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    t31 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-208)));
    t32 = format_number_with_separators(t30, 0u, 0u, in_df, ebp, edi, 0u, (uint32_t *)(uintptr_t)(out_ecx));
    t33 = (*out_ecx);
    eax = t32;
    ecx = t33;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
L_100c2706: ;
E_100c2706:
    t34 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t34));
    if ((uint8_t)t34 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t34;
        edx = edx + 1u;
        goto L_100c2706;
    }
    ecx = (ecx & 0xffffff00u) | t34;
E_100c2710:
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t35 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t35));
    eax = t35;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    al_md4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    al_md8 = t35;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c23e0;
L_100c2721: ;
E_100c2721:
    t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), 0x10352ff0u, t36, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t37 = (*out_ecx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t38 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t38));
    eax = t38;
    ecx = t37;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    al_md4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    al_md8 = t38;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c23e0;
L_100c2754: ;
E_100c2754:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3070)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3070)) * 4u));
        ecx = xi_ld32(self + (4));
        edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3070));
E_100c2772:
        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (24)) + (double)(XI_GLOBAL(float, 0x10330274u)));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(ecx));
        xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)d14));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-216)));
        t15 = (enDirCli(cow_f2bits((double)(float)d14), 0u, cow_f2bits((double)(float)d14), pnx_st, pnx_top, 0u), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        d18 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t16;
        *out_edx = t17;
        d19 = xi_fr(pnx_fcw, d18 * (double)(XI_GLOBAL(float, 0x10330270u)));
        xi_fpush(pnx_st, pnx_top, d19);
        xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-220)));
        t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if ((int32_t)(t20 & 0x80000007u) >= 0)
        {
            eax = t20 & 0x80000007u;
            ecx = t21;
            edx = t22;
        }
        else
        {
            eax = t20 & 0x80000007u;
            ecx = t21;
            edx = t22;
E_100c2796:
            eax = (eax - 1u | 0xfffffff8u) + 1u;
        }
E_100c279b:
        xi_st32(pnx_sp0 + (-224), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(0xfu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-220)));
        t23 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xfu, (uint32_t)(uintptr_t)(eax));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_mc4 = xi_ld32(pnx_sp0 + (-204));
        al_mcc = xi_ld32(pnx_sp0 + (-212));
        al_md0 = xi_ld32(pnx_sp0 + (-216));
    }
    else
    {
        ecx = xi_ld32(self + (4));
        edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (3070));
E_100c276b:
        eax = 0x103d3c84u;
    }
E_100c27a6:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    t26 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t26));
    *out_eax = t26;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-216)));
    t27 = XiAtelMess_XiAtelMess_copy_text_escaped(t26, eax, edx);
    t28 = (*out_ecx);
    xi_st32(self + (1796), (uint32_t)(t27));
    t29 = xi_ld32(self + (1792)) + 1u;
    xi_st32(self + (1792), (uint32_t)(t29));
    ecx = t28;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c27ce: ;
E_100c27ce:
    t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4), (uint8_t)((uint8_t)t13));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (1792))) + (0))));
    goto L_100c1676;
L_100c27ec: ;
E_100c27ec:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)((uint8_t)ecx));
    goto L_100c1676;
L_100c27f9: ;
E_100c27f9:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t8 = (YkMyroom_fn_100a0080(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    if ((uint16_t)t8 == 0u)
    {
        ecx = t9;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_mc4 = xi_ld32(pnx_sp0 + (-204));
        al_mcc = xi_ld32(pnx_sp0 + (-212));
        al_md0 = xi_ld32(pnx_sp0 + (-216));
        goto L_100c28d5;
    }
    eax = t8;
E_100c2807:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u))) + (160)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u))) + (160));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_mc4 = xi_ld32(pnx_sp0 + (-204));
        al_mcc = xi_ld32(pnx_sp0 + (-212));
        al_md0 = xi_ld32(pnx_sp0 + (-216));
        goto L_100c28d5;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u))) + (160));
E_100c281f:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(ecx));
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x1035d518u + xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (1792))) + (1)) * 4u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t10));
    t11 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (1792))) + (1));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(ecx), 0u);
    t12 = (*out_ecx);
    xi_st32(self + (1792), (uint32_t)(xi_ld32(self + (1792)) + 2u));
    ecx = t12;
    ebx = t11;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c1662;
L_100c2849: ;
E_100c2849:
    ecx = 0u;
L_100c284b: ;
E_100c284b:
    t5 = xi_ld8(XI_PTR(unsigned char *, 0x1035d5f8u + ecx));
    xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t5;
        goto L_100c284b;
    }
E_100c285d:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x40u));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    eax = t6;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    edx = xi_ld32(self + (4));
    al_mdc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
L_100c28cd: ;
E_100c28cd:
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    sound_play_message_effect(al_mdc, 0x40u, 0x7fu);
    t7 = (*out_ecx);
    ecx = t7;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
L_100c28d5: ;
E_100c28d5:
    xi_st32(self + (1792), (uint32_t)(xi_ld32(self + (1792)) + 2u));
    goto L_100c1662;
L_100c288c: ;
E_100c288c:
    ecx = 0u;
L_100c288e: ;
E_100c288e:
    t3 = xi_ld8(XI_PTR(unsigned char *, 0x1035d5f8u + ecx));
    xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t3;
        goto L_100c288e;
    }
E_100c28a0:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x40u));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    eax = xi_ld32(self + (4));
    ecx = t4;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    al_mdc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    goto L_100c28cd;
L_100c28e1: ;
E_100c28e1:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)((uint8_t)ecx));
    t352 = xi_ld32(self + (1796)) + 1u;
    xi_st32(self + (1796), (uint32_t)(t352));
    xi_st8(XI_PTR(unsigned char *, t352) + (0), (uint8_t)(0u));
    t353 = xi_ld32(self + (1792)) + 1u;
    xi_st32(self + (1792), (uint32_t)(t353));
    ecx = t352;
    goto L_100c1662;
L_100c290d: ;
E_100c290d:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_100c292e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_100c291d:
    if (eax == 2u) goto L_100c2927;
E_100c2922:
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_100c2931;
    }
L_100c2927: ;
E_100c2927:
    eax = 1u;
L_100c2933: ;
E_100c2933:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100c2be0u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100c293au: goto L_100c293a;
    case 0x100c2948u: goto L_100c2948;
    case 0x100c2956u: goto L_100c2956;
    case 0x100c2964u: goto L_100c2964;
    default: XI_TRAP(0x100c2933u, "switch");
    }
    return 0;
L_100c292e: ;
E_100c292e:
    cf = eax < 3u;
    zf = eax == 3u;
L_100c2931: ;
E_100c2931:
    if (!cf && !zf) goto L_100c2970;
    goto L_100c2933;
L_100c293a: ;
E_100c293a:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    XiAtelMess_XiAtelMess_MesDecode_step_ctor_c(0u, (struct XiAtelMess *)(uintptr_t)(uintptr_t)(self), 0x103d3c84u, cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, pf, sf, zf, edi, in_esi, 0x103d3c84u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
L_100c2970: ;
E_100c2970:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (1796))) + (0), (uint8_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    *out_ebx = al_mc4;
    *out_esi = al_mcc;
    *out_edi = al_md0;
    *out_ebp = loc_4;
    return 1u;
L_100c2948: ;
E_100c2948:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x103d3c84u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    XiAtelMess_XiAtelMess_MesDecode_step_ctor_b(0u, (struct XiAtelMess *)(uintptr_t)(uintptr_t)(self), 0x103d3c84u, in_af, cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, pf, sf, zf, ebp, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c2970;
L_100c2956: ;
E_100c2956:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x103d3c84u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    XiAtelMess_XiAtelMess_MesDecode_step_ctor_a(0u, (struct XiAtelMess *)(uintptr_t)(uintptr_t)(self), 0x103d3c84u, in_af, cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, pf, sf, zf, ebp, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c2970;
L_100c2964: ;
E_100c2964:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    XiAtelMess_XiAtelMess_MesDecode_step_ctor(0u, (struct XiAtelMess *)(uintptr_t)(uintptr_t)(self), 0x103d3c84u, in_af, cf, in_df, ebp, ebx, edi, edx, in_esi, in_of, pf, sf, zf, ebp, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mc4 = xi_ld32(pnx_sp0 + (-204));
    al_mcc = xi_ld32(pnx_sp0 + (-212));
    al_md0 = xi_ld32(pnx_sp0 + (-216));
    goto L_100c2970;
L_100c298c: ;
E_100c298c:
    *out_ebx = xi_ld32(pnx_sp0 + (-204));
    *out_esi = xi_ld32(pnx_sp0 + (-212));
    *out_edi = xi_ld32(pnx_sp0 + (-216));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 0u;
    return eax;
}
